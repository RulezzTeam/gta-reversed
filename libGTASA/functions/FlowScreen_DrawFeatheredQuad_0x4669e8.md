# Function: `DrawFeatheredQuad`

> **Qualified Name:** `FlowScreen::DrawFeatheredQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4669e8` |
| **Signature** | `void DrawFeatheredQuad(FlowScreen * this, CVector2D * coords, CRGBA * colors)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x4669e8` .. `0x466b5b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4322
DWARF DIE: 2de3c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawFeatheredQuad(FlowScreen * this, CVector2D * coords, CRGBA * colors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4669e8
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void DrawFeatheredQuad(FlowScreen * this, CVector2D * coords, CRGBA * colors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: DrawQuad @ 0x328a80 | MenuScreen
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 * TYPE: CRGBA * | CRGBA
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
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: uint | uint
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4322
   DWARF DIE: 2de3c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawFeatheredQuad(FlowScreen * this, CVector2D * coords, CRGBA *
   colors) */

void __thiscall FlowScreen::DrawFeatheredQuad(FlowScreen *this,CVector2D *coords,CRGBA *colors)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector2D local_60;
  CVector2D CStack_58;
  CVector2D CStack_50;
  CVector2D CStack_48;
  
                    /* Unresolved local var: CVector2D[4] tempCoords@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float halfPixelX@[???]
                       Unresolved local var: float halfPixelY@[???] */
  uVar1 = OS_ScreenGetWidth();
  fVar8 = (640.0 / (float)uVar1) * 0.25;
  uVar1 = OS_ScreenGetHeight();
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  (colors->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(uint)((ulong)(colors->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha *
                       0x155555556 >> 0x21);
  fVar7 = (480.0 / (float)uVar1) * 0.25;
  coords->x = coords->x - fVar8;
  coords->y = coords->y - fVar7;
  colors[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(uint)((ulong)colors[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha *
                       0x155555556 >> 0x21);
  coords[1].x = coords[1].x - fVar8;
  coords[1].y = coords[1].y - fVar7;
  colors[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(uint)((ulong)colors[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha *
                       0x155555556 >> 0x21);
  coords[2].x = coords[2].x - fVar8;
  coords[2].y = coords[2].y - fVar7;
  colors[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(uint)((ulong)colors[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha *
                       0x155555556 >> 0x21);
  CStack_58 = coords[1];
  local_60 = *coords;
  coords[3].x = coords[3].x - fVar8;
  coords[3].y = coords[3].y - fVar7;
  CStack_48 = coords[3];
  CStack_50 = coords[2];
  MenuScreen::DrawQuad(&this->super_MenuScreen,&local_60,colors);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???] */
  fVar2 = coords[1].x;
  fVar3 = coords[1].y;
  fVar4 = coords[2].x;
  fVar5 = coords[2].y;
  fVar6 = coords[3].x;
  fVar9 = coords[3].y;
  fVar8 = fVar8 + fVar8;
  fVar7 = fVar7 + fVar7;
  coords->x = fVar8 + coords->x;
  coords->y = fVar7 + coords->y;
  coords[1].x = fVar8 + fVar2;
  coords[1].y = fVar7 + fVar3;
  coords[2].x = fVar8 + fVar4;
  coords[2].y = fVar7 + fVar5;
  coords[3].x = fVar8 + fVar6;
  coords[3].y = fVar7 + fVar9;
  MenuScreen::DrawQuad(&this->super_MenuScreen,coords,colors);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4669e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x466a0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2 | `0x466a18` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x466a18` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4 | `0x466a20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x44200000, 4), (register, 0x5020, 4)` | Floating-point division |
| 5 | `0x466a24` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 6 | `0x466a28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 7 | `0x466a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x466a2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x466a2c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x466a2c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x466a2c` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x466a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x466a2c` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x466a44` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x155555556, 8)` | Integer multiplication |
| 15 | `0x466a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 16 | `0x466a4c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x466a4c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x1000042c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x466a4c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x466a4c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x466a4c` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x466a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x466a4c` | **INT_RIGHT** | `(unique, 0x1000042c, 8)` | `(register, 0x4040, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x466a4c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x466a50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 25 | `0x466a50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x466a50` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x466a50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x466a54` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x466a54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 30 | `0x466a58` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43f00000, 4), (register, 0x5000, 4)` | Floating-point division |
| 31 | `0x466a5c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 32 | `0x466a60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 33 | `0x466a64` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 34 | `0x466a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x466a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 36 | `0x466a68` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x466a68` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x466a6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x466a6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x466a6c` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x466a6c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x466a6c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x466a6c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x466a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x466a6c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x466a7c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x155555556, 8)` | Integer multiplication |
| 47 | `0x466a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 48 | `0x466a84` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x466a84` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x10000434, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x466a84` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x466a84` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x466a84` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x466a84` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x466a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000464, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x466a84` | **INT_RIGHT** | `(unique, 0x10000434, 8)` | `(register, 0x4040, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x466a84` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x466a88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 58 | `0x466a88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x466a88` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x466a88` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x466a88` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x466a88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x466a8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 64 | `0x466a90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 65 | `0x466a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x466a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 67 | `0x466a94` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x466a94` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x466a94` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x466a94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x466a98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x466a98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x466a98` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x466a98` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x466a98` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x466a98` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x466a98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x466a98` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x466a9c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x155555556, 8)` | Integer multiplication |
| 80 | `0x466aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 81 | `0x466aa4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x466aa4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x1000043c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x466aa4` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x466aa4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x466aa4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x466aa4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x466aa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000474, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x466aa4` | **INT_RIGHT** | `(unique, 0x1000043c, 8)` | `(register, 0x4040, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x466aa4` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x466aa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 91 | `0x466aa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x466aa8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x466aa8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x466aa8` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x466aa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x466aac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 97 | `0x466ab0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 98 | `0x466ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x466ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 100 | `0x466ab4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x466ab4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x466ab4` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x466ab4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x466ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x466ab8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x466ab8` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x466ab8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x466ab8` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x466ab8` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x466ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x466ab8` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x466abc` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x155555556, 8)` | Integer multiplication |
| 113 | `0x466ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 114 | `0x466ac4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x466ac4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x10000444, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x466ac4` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x466ac4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x466ac4` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x466ac4` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x466ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000484, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x466ac4` | **INT_RIGHT** | `(unique, 0x10000444, 8)` | `(register, 0x4040, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x466ac4` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x466ac8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 124 | `0x466ac8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x466ac8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x466ac8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x466ac8` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x466ac8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x466acc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 130 | `0x466acc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 131 | `0x466acc` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x466ad0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 133 | `0x466ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 134 | `0x466ad4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x466ad4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x466ad8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 137 | `0x466adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x466adc` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x466adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x466ae0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 141 | `0x466ae0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 142 | `0x466ae0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x466ae0` | **PTRADD** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x466ae8` | **CALL** | `` | `(ram, 0x328a80, 8), (unique, 0x1000048c, 8), (register, 0x8, 8), (reg...` | Direct function call |
| 145 | `0x466ae8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5040, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x466ae8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5048, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x466ae8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x466ae8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5008, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x466ae8` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x466aec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 151 | `0x466aec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x466aec` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x466aec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x466af0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 155 | `0x466af0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x466af0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x466af0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x466af0` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x466af0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x466af4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 161 | `0x466af4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 162 | `0x466af4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x466af4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x466af4` | **PTRADD** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x466af4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000024c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x466af8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 167 | `0x466af8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 168 | `0x466af8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x466af8` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x466af8` | **PTRADD** | `(unique, 0x1000026c, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x466af8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x466afc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point addition |
| 173 | `0x466b00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 174 | `0x466b04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 175 | `0x466b08` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 176 | `0x466b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 177 | `0x466b10` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 178 | `0x466b14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 179 | `0x466b18` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 180 | `0x466b1c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 181 | `0x466b20` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 182 | `0x466b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 183 | `0x466b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 184 | `0x466b30` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x466b30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x466b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (register, 0x5060, 4)` | Store value to memory address |
| 187 | `0x466b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 188 | `0x466b34` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x466b34` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x466b34` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x466b34` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000029c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x466b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 193 | `0x466b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 194 | `0x466b38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x466b38` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x466b38` | **PTRADD** | `(unique, 0x100002bc, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x466b38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x466b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 199 | `0x466b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 200 | `0x466b3c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x466b3c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x466b3c` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x466b3c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x466b40` | **CALL** | `` | `(ram, 0x328a80, 8), (unique, 0x10000494, 8), (register, 0x4008, 8), (...` | Direct function call |
| 205 | `0x466b40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x466b40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x466b40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x466b40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x466b40` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x466b58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| LOAD | Load value from memory address |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 290 | 310 | 20 |
| fVar8 | (register, 0x5120, 4) | ? | — | 54 | 290 | 236 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 315 | 335 | 20 |
| fVar7 | (register, 0x5100, 4) | ? | — | 104 | 315 | 211 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 279 | 310 | 31 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 273 | 330 | 57 |
| coords | (register, 0x4008, 8) | ? | — | 360 | 954 | 594 |
| colors | (register, 0x4010, 8) | ? | — | 241 | 914 | 673 |
| fVar9 | (register, 0x5200, 4) | ? | — | 285 | 335 | 50 |
| local_60 | (register, 0x5040, 8) | ? | — | 411 | 832 | 421 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 832 | 833 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 833 | 833 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1008 | 1009 | 1 |
| CStack_48 | (register, 0x5008, 8) | ? | — | 404 | 844 | 440 |
| CStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 844 | 845 | 1 |
| CStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 845 | 845 | 0 |
| CStack_50 | (register, 0x5000, 8) | ? | — | 405 | 840 | 435 |
| CStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 840 | 841 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 841 | 841 | 0 |
| CStack_58 | (register, 0x5048, 8) | ? | — | 410 | 836 | 426 |
| CStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 836 | 837 | 1 |
| CStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 837 | 837 | 0 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 267 | 305 | 38 |
| fVar3 | (register, 0x5080, 4) | ? | — | 261 | 325 | 64 |
| fVar2 | (register, 0x5060, 4) | ? | — | 255 | 300 | 45 |
| uVar1 | (register, 0x4000, 4) | ? | — | 30 | 38 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 60 | 93 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| coords | CVector2D * | 1 |
| colors | CRGBA * | 1 |
| this | FlowScreen * | 1 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 109

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4669e8 | — |
| stmt_0 | StmtNode | assignment | 0x4669e8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x466a0c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x466a18 | 2 |
| expr_5 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x466a18 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x466a20 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x44200000, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x466a24 | 5 |
| expr_11 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x466a28 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x466a2c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x466a2c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x466a2c | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x466a2c | 10 |
| expr_21 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x466a2c | 11 |
| expr_23 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x466a2c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044c, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x466a2c | 13 |
| expr_27 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000036c, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x466a44 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x155555556, 8) | — | — |
| stmt_30 | StmtNode | store | 0x466a4c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x466a4c | 16 |
| expr_33 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x466a4c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x1000042c, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x466a4c | 18 |
| expr_37 | ExprNode | (unique, 0x10000074, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x466a4c | 19 |
| expr_39 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x466a4c | 20 |
| expr_41 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x466a4c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x466a4c | 22 |
| expr_45 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4040, 8), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x466a4c | 23 |
| expr_47 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000037c, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x466a50 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_50 | StmtNode | load | 0x466a50 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x466a50 | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x466a50 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x466a54 | 28 |
| expr_57 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x466a54 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x466a58 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x43f00000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x466a5c | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x466a60 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x466a64 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_68 | StmtNode | store | 0x466a68 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | store | 0x466a68 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x466a68 | 36 |
| expr_73 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x466a68 | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x466a6c | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x466a6c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x466a6c | 40 |
| expr_81 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x466a6c | 41 |
| expr_83 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x466a6c | 42 |
| expr_85 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x466a6c | 43 |
| expr_87 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x466a6c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045c, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x466a6c | 45 |
| expr_91 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000038c, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x466a7c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x155555556, 8) | — | — |
| stmt_94 | StmtNode | store | 0x466a84 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x466a84 | 48 |
| expr_97 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x466a84 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x10000434, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x466a84 | 50 |
| expr_101 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x466a84 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x466a84 | 52 |
| expr_105 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x466a84 | 53 |
| expr_107 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x466a84 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000464, 8), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x466a84 | 55 |
| expr_111 | ExprNode | (unique, 0x10000434, 8) (register, 0x4040, 8), (const, 0x21, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x466a84 | 56 |
| expr_113 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000039c, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | load | 0x466a88 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_116 | StmtNode | load | 0x466a88 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x466a88 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x466a88 | 60 |
| expr_121 | ExprNode | (unique, 0x100000dc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x466a88 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x466a88 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x466a8c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x466a90 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_130 | StmtNode | store | 0x466a94 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | store | 0x466a94 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x466a94 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x466a94 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x466a94 | 69 |
| expr_139 | ExprNode | (unique, 0x10000104, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x466a94 | 70 |
| expr_141 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x466a98 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x466a98 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x466a98 | 73 |
| expr_147 | ExprNode | (unique, 0x10000114, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x466a98 | 74 |
| expr_149 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x466a98 | 75 |
| expr_151 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x466a98 | 76 |
| expr_153 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x466a98 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046c, 8), (const, 0x3, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x466a98 | 78 |
| expr_157 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100003ac, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x466a9c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x155555556, 8) | — | — |
| stmt_160 | StmtNode | store | 0x466aa4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x466aa4 | 81 |
| expr_163 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x466aa4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (unique, 0x1000043c, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x466aa4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x466aa4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x466aa4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x466aa4 | 86 |
| expr_173 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x466aa4 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000474, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x466aa4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4040, 8), (const, 0x21, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x466aa4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100003bc, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x466aa8 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_182 | StmtNode | load | 0x466aa8 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x466aa8 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x466aa8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x466aa8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000154, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x466aa8 | 95 |
| expr_191 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x466aac | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x466ab0 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_196 | StmtNode | store | 0x466ab4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | store | 0x466ab4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x466ab4 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x466ab4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x466ab4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x466ab4 | 103 |
| expr_207 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x466ab8 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x466ab8 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x466ab8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000184, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x466ab8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x466ab8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x466ab8 | 109 |
| expr_219 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x466ab8 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000047c, 8), (const, 0x3, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x466ab8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100003cc, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x466abc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x155555556, 8) | — | — |
| stmt_226 | StmtNode | store | 0x466ac4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x466ac4 | 114 |
| expr_229 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x466ac4 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (unique, 0x10000444, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x466ac4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x466ac4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x466ac4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x466ac4 | 119 |
| expr_239 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x466ac4 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000484, 8), (const, 0x3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x466ac4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000444, 8) (register, 0x4040, 8), (const, 0x21, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x466ac4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000484, 8) (unique, 0x100003dc, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | load | 0x466ac8 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_248 | StmtNode | load | 0x466ac8 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x466ac8 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x466ac8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x466ac8 | 127 |
| expr_255 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x466ac8 | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x466acc | 129 |
| expr_259 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_260 | StmtNode | load | 0x466acc | 130 |
| expr_261 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x466acc | 131 |
| expr_263 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x466ad0 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_266 | StmtNode | store | 0x466ad4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x466ad4 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x466ad4 | 135 |
| expr_271 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x466ad8 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_274 | StmtNode | store | 0x466adc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x466adc | 138 |
| expr_277 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x466adc | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x466ae0 | 140 |
| expr_281 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_282 | StmtNode | load | 0x466ae0 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x466ae0 | 142 |
| expr_285 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x466ae0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x466ae8 | 144 |
| expr_289 | ExprNode | None (ram, 0x328a80, 8), (unique, 0x1000048c, 8), (register, 0x8, 8), (regist... | — | — |
| stmt_290 | StmtNode | assignment | 0x466ae8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5040, 8), (const, 0xf1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x466ae8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5048, 8), (const, 0xf1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x466ae8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5000, 8), (const, 0xf1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x466ae8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x5008, 8), (const, 0xf1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x466ae8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | load | 0x466aec | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_302 | StmtNode | load | 0x466aec | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x466aec | 152 |
| expr_305 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x466aec | 153 |
| expr_307 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x466af0 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_310 | StmtNode | load | 0x466af0 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x466af0 | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x466af0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000224, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x466af0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x466af0 | 159 |
| expr_319 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000022c, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | load | 0x466af4 | 160 |
| expr_321 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_322 | StmtNode | load | 0x466af4 | 161 |
| expr_323 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x466af4 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x466af4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000244, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x466af4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x466af4 | 165 |
| expr_331 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000024c, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | load | 0x466af8 | 166 |
| expr_333 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_334 | StmtNode | load | 0x466af8 | 167 |
| expr_335 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x466af8 | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x466af8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000264, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x466af8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x466af8 | 171 |
| expr_343 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x466afc | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x466b00 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x466b04 | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x466b08 | 175 |
| expr_351 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x466b0c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x466b10 | 177 |
| expr_355 | ExprNode | (register, 0x50e0, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x466b14 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x466b18 | 179 |
| expr_359 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x466b1c | 180 |
| expr_361 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x466b20 | 181 |
| expr_363 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_364 | StmtNode | store | 0x466b30 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | store | 0x466b30 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x466b30 | 184 |
| expr_369 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x466b30 | 185 |
| expr_371 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | store | 0x466b34 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (register, 0x5060, 4) | — | — |
| stmt_374 | StmtNode | store | 0x466b34 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x466b34 | 188 |
| expr_377 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x466b34 | 189 |
| expr_379 | ExprNode | (unique, 0x10000294, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x466b34 | 190 |
| expr_381 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x466b34 | 191 |
| expr_383 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000029c, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | store | 0x466b38 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x50a0, 4) | — | — |
| stmt_386 | StmtNode | store | 0x466b38 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x466b38 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x466b38 | 195 |
| expr_391 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x466b38 | 196 |
| expr_393 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x466b38 | 197 |
| expr_395 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | store | 0x466b3c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | store | 0x466b3c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x466b3c | 200 |
| expr_401 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x466b3c | 201 |
| expr_403 | ExprNode | (unique, 0x100002d4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x466b3c | 202 |
| expr_405 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x466b3c | 203 |
| expr_407 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | call | 0x466b40 | 204 |
| expr_409 | ExprNode | None (ram, 0x328a80, 8), (unique, 0x10000494, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_410 | StmtNode | assignment | 0x466b40 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x168, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x466b40 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x168, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x466b40 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x168, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x466b40 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x168, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x466b40 | 209 |
| expr_419 | ExprNode | (unique, 0x10000494, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | return | 0x466b58 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4669e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x466a0c | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 2 | 0x466a18 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x466a18 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 4 | 0x466a20 | (register, 0x5000, 4) = float_div((const, 0x44200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x44200000, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x466a24 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 6 | 0x466a28 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 7 | 0x466a2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x466a2c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x466a2c | (unique, 0x10000064, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x466a2c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 11 | 0x466a2c | (unique, 0x1000036c, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 12 | 0x466a2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044c, 8), (const, 0x3, 8) | inferred |
| 13 | 0x466a2c | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 4)) | (unique, 0x1000044c, 8) | (unique, 0x1000036c, 8), (const, 0x0, 4) | inferred |
| 14 | 0x466a44 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x155555556, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x155555556, 8) | inferred |
| 15 | 0x466a4c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 16 | 0x466a4c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 17 | 0x466a4c | (register, 0x4040, 4) = subpiece((unique, 0x1000042c, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x1000042c, 8), (const, 0x0, 4) | inferred |
| 18 | 0x466a4c | (unique, 0x10000074, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x466a4c | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 20 | 0x466a4c | (unique, 0x1000037c, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 21 | 0x466a4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8), (const, 0x3, 8) | inferred |
| 22 | 0x466a4c | (unique, 0x1000042c, 8) = int_right((register, 0x4040, 8), (const, 0x21, 4)) | (unique, 0x1000042c, 8) | (register, 0x4040, 8), (const, 0x21, 4) | inferred |
| 23 | 0x466a4c | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 4)) | (unique, 0x10000454, 8) | (unique, 0x1000037c, 8), (const, 0x0, 4) | inferred |
| 24 | 0x466a50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 25 | 0x466a50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x466a50 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x466a50 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 28 | 0x466a54 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 29 | 0x466a54 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 30 | 0x466a58 | (register, 0x5000, 4) = float_div((const, 0x43f00000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43f00000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x466a5c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 32 | 0x466a60 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 33 | 0x466a64 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 34 | 0x466a68 | *((unique, 0x10000094, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5000, 4) | exact |
| 35 | 0x466a68 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 36 | 0x466a68 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x466a68 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 38 | 0x466a6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x466a6c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x466a6c | (unique, 0x100000a4, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000a4, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 41 | 0x466a6c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x466a6c | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 43 | 0x466a6c | (unique, 0x1000038c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x466a6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045c, 8), (const, 0x3, 8) | inferred |
| 45 | 0x466a6c | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 4)) | (unique, 0x1000045c, 8) | (unique, 0x1000038c, 8), (const, 0x0, 4) | inferred |
| 46 | 0x466a7c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x155555556, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x155555556, 8) | inferred |
| 47 | 0x466a84 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 48 | 0x466a84 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 49 | 0x466a84 | (register, 0x4040, 4) = subpiece((unique, 0x10000434, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x10000434, 8), (const, 0x0, 4) | inferred |
| 50 | 0x466a84 | (unique, 0x100000bc, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000bc, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x466a84 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 52 | 0x466a84 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x466a84 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 54 | 0x466a84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000464, 8), (const, 0x3, 8) | inferred |
| 55 | 0x466a84 | (unique, 0x10000434, 8) = int_right((register, 0x4040, 8), (const, 0x21, 4)) | (unique, 0x10000434, 8) | (register, 0x4040, 8), (const, 0x21, 4) | inferred |
| 56 | 0x466a84 | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 4)) | (unique, 0x10000464, 8) | (unique, 0x1000039c, 8), (const, 0x0, 4) | inferred |
| 57 | 0x466a88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 58 | 0x466a88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x466a88 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x466a88 | (unique, 0x100000dc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x466a88 | (unique, 0x100000e4, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x466a88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 63 | 0x466a8c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 64 | 0x466a90 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 65 | 0x466a94 | *((unique, 0x100000fc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x5000, 4) | exact |
| 66 | 0x466a94 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 67 | 0x466a94 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 68 | 0x466a94 | (unique, 0x100000fc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x466a94 | (unique, 0x10000104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 70 | 0x466a94 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 71 | 0x466a98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x466a98 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x466a98 | (unique, 0x10000114, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000114, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 74 | 0x466a98 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 75 | 0x466a98 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 76 | 0x466a98 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x466a98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046c, 8), (const, 0x3, 8) | inferred |
| 78 | 0x466a98 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 4)) | (unique, 0x1000046c, 8) | (unique, 0x100003ac, 8), (const, 0x0, 4) | inferred |
| 79 | 0x466a9c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x155555556, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x155555556, 8) | inferred |
| 80 | 0x466aa4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 81 | 0x466aa4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 82 | 0x466aa4 | (register, 0x4040, 4) = subpiece((unique, 0x1000043c, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x1000043c, 8), (const, 0x0, 4) | inferred |
| 83 | 0x466aa4 | (unique, 0x1000012c, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000012c, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 84 | 0x466aa4 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 85 | 0x466aa4 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 86 | 0x466aa4 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 87 | 0x466aa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000474, 8), (const, 0x3, 8) | inferred |
| 88 | 0x466aa4 | (unique, 0x1000043c, 8) = int_right((register, 0x4040, 8), (const, 0x21, 4)) | (unique, 0x1000043c, 8) | (register, 0x4040, 8), (const, 0x21, 4) | inferred |
| 89 | 0x466aa4 | (unique, 0x10000474, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 4)) | (unique, 0x10000474, 8) | (unique, 0x100003bc, 8), (const, 0x0, 4) | inferred |
| 90 | 0x466aa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 91 | 0x466aa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x466aa8 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 93 | 0x466aa8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x466aa8 | (unique, 0x10000154, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000154, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 95 | 0x466aa8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | inferred |
| 96 | 0x466aac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 97 | 0x466ab0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 98 | 0x466ab4 | *((unique, 0x1000016c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5000, 4) | exact |
| 99 | 0x466ab4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 100 | 0x466ab4 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 101 | 0x466ab4 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x466ab4 | (unique, 0x10000174, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 103 | 0x466ab4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | inferred |
| 104 | 0x466ab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x466ab8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x466ab8 | (unique, 0x10000184, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000184, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 107 | 0x466ab8 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 108 | 0x466ab8 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x466ab8 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 110 | 0x466ab8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047c, 8), (const, 0x3, 8) | inferred |
| 111 | 0x466ab8 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 4)) | (unique, 0x1000047c, 8) | (unique, 0x100003cc, 8), (const, 0x0, 4) | inferred |
| 112 | 0x466abc | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x155555556, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x155555556, 8) | inferred |
| 113 | 0x466ac4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 114 | 0x466ac4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 115 | 0x466ac4 | (register, 0x4040, 4) = subpiece((unique, 0x10000444, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x10000444, 8), (const, 0x0, 4) | inferred |
| 116 | 0x466ac4 | (unique, 0x1000019c, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000019c, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 117 | 0x466ac4 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x466ac4 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 119 | 0x466ac4 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 120 | 0x466ac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000484, 8), (const, 0x3, 8) | inferred |
| 121 | 0x466ac4 | (unique, 0x10000444, 8) = int_right((register, 0x4040, 8), (const, 0x21, 4)) | (unique, 0x10000444, 8) | (register, 0x4040, 8), (const, 0x21, 4) | inferred |
| 122 | 0x466ac4 | (unique, 0x10000484, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 4)) | (unique, 0x10000484, 8) | (unique, 0x100003dc, 8), (const, 0x0, 4) | inferred |
| 123 | 0x466ac8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 124 | 0x466ac8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x466ac8 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 126 | 0x466ac8 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x466ac8 | (unique, 0x100001c4, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 128 | 0x466ac8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 129 | 0x466acc | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 130 | 0x466acc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 131 | 0x466acc | (unique, 0x10000034, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 132 | 0x466ad0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 133 | 0x466ad4 | *((unique, 0x100001e4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (register, 0x5000, 4) | exact |
| 134 | 0x466ad4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 135 | 0x466ad4 | (unique, 0x100001e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x466ad8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 137 | 0x466adc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 138 | 0x466adc | (unique, 0x100001ec, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 139 | 0x466adc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 140 | 0x466ae0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 141 | 0x466ae0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 142 | 0x466ae0 | (unique, 0xc400, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 143 | 0x466ae0 | (unique, 0x10000024, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 144 | 0x466ae8 | (ram, 0x328a80, 8)((unique, 0x1000048c, 8), (register, 0x8, 8), (register, 0x4010, 8)) |  | (ram, 0x328a80, 8), (unique, 0x1000048c, 8), (register, 0x8, 8), (r... | inferred |
| 145 | 0x466ae8 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5040, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5040, 8), (const, 0xf1, 4) | inferred |
| 146 | 0x466ae8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5048, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5048, 8), (const, 0xf1, 4) | inferred |
| 147 | 0x466ae8 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x5000, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5000, 8), (const, 0xf1, 4) | inferred |
| 148 | 0x466ae8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x5008, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5008, 8), (const, 0xf1, 4) | inferred |
| 149 | 0x466ae8 | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x466aec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 151 | 0x466aec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x466aec | (unique, 0x1000020c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x466aec | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 154 | 0x466af0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 155 | 0x466af0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x466af0 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 157 | 0x466af0 | (unique, 0x10000224, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 158 | 0x466af0 | (unique, 0x1000022c, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000022c, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 159 | 0x466af0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022c, 8), (const, 0x4, 8) | inferred |
| 160 | 0x466af4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 161 | 0x466af4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 162 | 0x466af4 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 163 | 0x466af4 | (unique, 0x10000244, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 164 | 0x466af4 | (unique, 0x1000024c, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 165 | 0x466af4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000024c, 8), (const, 0x4, 8) | inferred |
| 166 | 0x466af8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 167 | 0x466af8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 168 | 0x466af8 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 169 | 0x466af8 | (unique, 0x10000264, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 170 | 0x466af8 | (unique, 0x1000026c, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000026c, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 171 | 0x466af8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | inferred |
| 172 | 0x466afc | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 173 | 0x466b00 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x466b04 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 175 | 0x466b08 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 176 | 0x466b0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 177 | 0x466b10 | (register, 0x50e0, 4) = float_add((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x50e0, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 178 | 0x466b14 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 179 | 0x466b18 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 180 | 0x466b1c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 181 | 0x466b20 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 182 | 0x466b30 | *((unique, 0x1000027c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5020, 4) | exact |
| 183 | 0x466b30 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 184 | 0x466b30 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x466b30 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 186 | 0x466b34 | *((unique, 0x10000294, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (register, 0x5060, 4) | exact |
| 187 | 0x466b34 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 188 | 0x466b34 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 189 | 0x466b34 | (unique, 0x10000294, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 190 | 0x466b34 | (unique, 0x1000029c, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000029c, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 191 | 0x466b34 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000029c, 8), (const, 0x4, 8) | inferred |
| 192 | 0x466b38 | *((unique, 0x100002b4, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x50a0, 4) | exact |
| 193 | 0x466b38 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 194 | 0x466b38 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 195 | 0x466b38 | (unique, 0x100002b4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 196 | 0x466b38 | (unique, 0x100002bc, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100002bc, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 197 | 0x466b38 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | inferred |
| 198 | 0x466b3c | *((unique, 0x100002d4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (register, 0x5000, 4) | exact |
| 199 | 0x466b3c | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 200 | 0x466b3c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 201 | 0x466b3c | (unique, 0x100002d4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 202 | 0x466b3c | (unique, 0x100002dc, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100002dc, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 203 | 0x466b3c | (unique, 0x282500, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | inferred |
| 204 | 0x466b40 | (ram, 0x328a80, 8)((unique, 0x10000494, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x328a80, 8), (unique, 0x10000494, 8), (register, 0x4008, 8),... | inferred |
| 205 | 0x466b40 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x168, 4) | inferred |
| 206 | 0x466b40 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x168, 4) | inferred |
| 207 | 0x466b40 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x168, 4) | inferred |
| 208 | 0x466b40 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x168, 4) | inferred |
| 209 | 0x466b40 | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 210 | 0x466b58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4669e8\n0x466b58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4669e8 | 0x466b58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4669e8\n0x466b5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4669e8 | 0x466b5b | 93 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | coords | CVector2D * |
| parameter | colors | CRGBA * |
| parameter | this | FlowScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328a80, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x328a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawFeatheredQuad["DrawFeatheredQuad"]
    DrawFeatheredQuad_caller["DrawFeatheredQuad"]
    DrawFeatheredQuad_caller --> DrawFeatheredQuad
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    DrawFeatheredQuad -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    DrawFeatheredQuad -->|"call"| OS_ScreenGetHeight_callee
    DrawQuad_callee["DrawQuad"]
    DrawFeatheredQuad -->|"call"| DrawQuad_callee
    DrawQuad_callee["DrawQuad"]
    DrawFeatheredQuad -->|"call"| DrawQuad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFeatheredQuad` | `FlowScreen` | `0x330610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x466a0c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x466a28` | No | Yes | OS_ScreenGetHeight |
| `DrawQuad` | `MenuScreen` | `0x328a80` | `0x466ae8` | No | Yes | DrawQuad |
| `DrawQuad` | `MenuScreen` | `0x328a80` | `0x466b40` | No | Yes | DrawQuad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493b8` | — | — | DATA | No | Yes |
| `0x33061c` | FlowScreen::DrawFeatheredQuad | FlowScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eea0` | — | — | INDIRECTION | No | Yes |
| `0x8a8f20` | — | — | DATA | No | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
