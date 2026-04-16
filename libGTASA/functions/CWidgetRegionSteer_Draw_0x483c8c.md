# Function: `Draw`

> **Qualified Name:** `CWidgetRegionSteer::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483c8c` |
| **Signature** | `void Draw(CWidgetRegionSteer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteer` |
| **Class** | `CWidgetRegionSteer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x483c8c` .. `0x483d83` |

## Function Metadata

**Comment:**

WidgetRegionSteer.cpp:64
DWARF DIE: 403e91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionSteer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483c8c
 * Qualified namespace: CWidgetRegionSteer
 * Class / struct (namespace): CWidgetRegionSteer
 * Signature: void Draw(CWidgetRegionSteer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CRGBA * | CRGBA
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 */

/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */
/* WidgetRegionSteer.cpp:64
   DWARF DIE: 403e91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionSteer * this) */

void __thiscall CWidgetRegionSteer::Draw(CWidgetRegionSteer *this)

{
  CRGBA *rgba;
  uint uVar1;
  float fVar2;
  CRect local_40;
  
  uVar1 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0x14])(this,0);
  if (((uVar1 & 1) != 0) &&
     ((this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.alpha != '\0')) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fBackgroundScale@[???]
                       Unresolved local var: float fIndicatorScale@[???] */
    local_40.right = (this->m_vecTouchAnchorInternal).x;
    local_40.top = (this->m_vecTouchAnchorInternal).y;
    rgba = &(this->super_CWidgetRegion).super_CWidget.m_Color;
    fVar2 = *(float *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 *
            (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
            ((float)RsGlobal.screenWidth / 640.0);
    local_40.left = local_40.right - fVar2;
    local_40.bottom = local_40.top - fVar2;
    local_40.right = local_40.right + fVar2;
    local_40.top = local_40.top + fVar2;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CSprite2d::Draw(&(this->super_CWidgetRegion).super_CWidget.m_Sprite,&local_40,rgba);
    local_40.right = (this->m_vecIndicatorOrigin).x;
    local_40.top = (this->m_vecIndicatorOrigin).y;
    fVar2 = (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
            ((float)RsGlobal.screenWidth / 640.0) * 0.15;
    local_40.left = local_40.right - fVar2;
    local_40.bottom = local_40.top - fVar2;
    local_40.right = local_40.right + fVar2;
    local_40.top = local_40.top + fVar2;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CSprite2d::Draw(&this->m_SpriteIndicator,&local_40,rgba);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483c8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x483c8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x483ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 3 | `0x483ca8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x483ca8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x483ca8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x483cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x483cb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x483cb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x483cb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x483cb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x483cb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x483cb8` | **CBRANCH** | `` | `(ram, 0x483d6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x483cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x483cbc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x483cbc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x483cbc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000004d, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x483cbc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x483cbc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x483cbc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x483cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x483cbc` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x483cc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x483cc0` | **CBRANCH** | `` | `(ram, 0x483d6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x483cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x483cc8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x483cc8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x483cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x483cd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 29 | `0x483cd8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x483cd8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x483cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x483cd8` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x483ce0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 34 | `0x483ce0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x483ce0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x483ce0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x483ce0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x483ce0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x483ce4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x483ce4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x483ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x483ce8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x483ce8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x483ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x483cec` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 46 | `0x483cf0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 47 | `0x483cf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 48 | `0x483cf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 49 | `0x483cfc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 50 | `0x483d00` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 51 | `0x483d04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 52 | `0x483d08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 53 | `0x483d1c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 54 | `0x483d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x483d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x483d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5060, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x483d1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5040, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x483d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x483d24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x483d24` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x483d24` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x483d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x483d30` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 64 | `0x483d34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 65 | `0x483d34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x483d34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x483d34` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x483d34` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x483d34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x483d38` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 71 | `0x483d3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x483d40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 73 | `0x483d44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x483d48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 75 | `0x483d4c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 76 | `0x483d50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 77 | `0x483d54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 78 | `0x483d68` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 79 | `0x483d68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x483d68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x483d68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5060, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x483d68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5040, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x483d68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x483d6c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x483d80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x483d80` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 112 | 132 | 20 |
| fVar2 | (register, 0x5000, 4) | ? | — | 195 | 222 | 27 |
| uVar1 | (register, 0x4000, 4) | ? | — | 32 | 34 | 2 |
| rgba | (unique, 0x23700, 8) | ? | — | 148 | 536 | 388 |
| this | (register, 0x4000, 8) | ? | — | 32 | 552 | 520 |
| local_40 | (register, 0x5000, 4) | ? | — | 222 | 459 | 237 |
| local_40 | (register, 0x5000, 4) | ? | — | 132 | 458 | 326 |
| local_40 | (register, 0x5080, 4) | ? | — | 78 | 132 | 54 |
| local_40 | (register, 0x5080, 4) | ? | — | 180 | 222 | 42 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 458 | 458 | 0 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 459 | 459 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteer * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 40

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483c8c | — |
| block_1 | BlockNode | B1 | 0x483cbc | — |
| block_2 | BlockNode | B2 | 0x483cc4 | — |
| block_3 | BlockNode | B3 | 0x483d6c | — |
| stmt_0 | StmtNode | assignment | 0x483c8c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x483c8c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x483ca8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x483ca8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x483ca8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x483ca8 | 5 |
| expr_11 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x483cb0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x483cb0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x483cb4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x483cb4 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x483cb8 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x483cb8 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x483cb8 | 12 |
| expr_25 | ExprNode | None (ram, 0x483d6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x483cbc | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x483cbc | 14 |
| expr_29 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x483cbc | 15 |
| expr_31 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x483cbc | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000004d, 8), (const, 0x55, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x483cbc | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x483cbc | 18 |
| expr_37 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x483cbc | 19 |
| expr_39 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x483cbc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dd, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x483cbc | 21 |
| expr_43 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000008d, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x483cc0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x483cc0 | 23 |
| expr_47 | ExprNode | None (ram, 0x483d6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x483cc8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x483cc8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x483cc8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x483cc8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | load | 0x483cd8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x483cd8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x483cd8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x483cd8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0xa4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x483cd8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x483ce0 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_68 | StmtNode | load | 0x483ce0 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x483ce0 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x483ce0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x483ce0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x483ce0 | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fd, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x483ce4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x483ce4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x483ce4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x55, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x483ce8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x483ce8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x483ce8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014d, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x483cec | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x483cf0 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x44200000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x483cf4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x483cf8 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x483cfc | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x483d00 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x483d04 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x483d08 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x483d1c | 53 |
| expr_107 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x483d1c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0x94, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x483d1c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x483d1c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5060, 4), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x483d1c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5040, 4), (const, 0x94, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x483d1c | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_118 | StmtNode | load | 0x483d24 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x483d24 | 60 |
| expr_121 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x483d24 | 61 |
| expr_123 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x483d24 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x483d30 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_128 | StmtNode | load | 0x483d34 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_130 | StmtNode | load | 0x483d34 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x483d34 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x483d34 | 67 |
| expr_135 | ExprNode | (unique, 0x10000195, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x483d34 | 68 |
| expr_137 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x483d34 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019d, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x483d38 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x483d3c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x483d40 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x483d44 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x483d48 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x483d4c | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x483d50 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x483d54 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | call | 0x483d68 | 78 |
| expr_157 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x483d68 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0xee, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x483d68 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0xee, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x483d68 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5060, 4), (const, 0xee, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x483d68 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5040, 4), (const, 0xee, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x483d68 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xee, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x483d6c | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_170 | StmtNode | return | 0x483d80 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x483d80 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483c8c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x483c8c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x483ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 3 | 0x483ca8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x483ca8 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 5 | 0x483ca8 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 6 | 0x483cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x483cb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 8 | 0x483cb4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x483cb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x20, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x20, 4) | inferred |
| 10 | 0x483cb8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x483cb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x483cb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x483d6c, 1) |  | (ram, 0x483d6c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x483cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x483cbc | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x483cbc | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x483cbc | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x55, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000004d, 8), (const, 0x55, 8) | inferred |
| 17 | 0x483cbc | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x483cbc | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x483cbc | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x483cbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dd, 8), (const, 0x3, 8) | inferred |
| 21 | 0x483cbc | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 4)) | (unique, 0x100001dd, 8) | (unique, 0x1000008d, 8), (const, 0x0, 4) | inferred |
| 22 | 0x483cc0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x483cc0 | if ((unique, 0x31500, 1)) goto (ram, 0x483d6c, 1) |  | (ram, 0x483d6c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x483cc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x483cc8 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x483cc8 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x483cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x20, 8) | inferred |
| 28 | 0x483cd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 29 | 0x483cd8 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x483cd8 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 31 | 0x483cd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0xa4, 8) | inferred |
| 32 | 0x483cd8 | (unique, 0x100001e5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e5, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x483ce0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 34 | 0x483ce0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x483ce0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 36 | 0x483ce0 | (unique, 0x100000f5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x483ce0 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 38 | 0x483ce0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fd, 8), (const, 0x4, 8) | inferred |
| 39 | 0x483ce4 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x483ce4 | (unique, 0x10000125, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 41 | 0x483ce4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x55, 8) | inferred |
| 42 | 0x483ce8 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x483ce8 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 44 | 0x483ce8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014d, 8), (const, 0x10, 8) | inferred |
| 45 | 0x483cec | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 46 | 0x483cf0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x44200000, 4) | inferred |
| 47 | 0x483cf4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x483cf8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x483cfc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x483d00 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x483d04 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x483d08 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x483d1c | (ram, 0x32d540, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 54 | 0x483d1c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0x94, 4) | inferred |
| 55 | 0x483d1c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x94, 4) | inferred |
| 56 | 0x483d1c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5060, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5060, 4), (const, 0x94, 4) | inferred |
| 57 | 0x483d1c | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5040, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5040, 4), (const, 0x94, 4) | inferred |
| 58 | 0x483d1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 59 | 0x483d24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x483d24 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x483d24 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 62 | 0x483d24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x20, 8) | inferred |
| 63 | 0x483d30 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 64 | 0x483d34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 65 | 0x483d34 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x483d34 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 67 | 0x483d34 | (unique, 0x10000195, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x483d34 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 69 | 0x483d34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019d, 8), (const, 0x4, 8) | inferred |
| 70 | 0x483d38 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 71 | 0x483d3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x483d40 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 73 | 0x483d44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 74 | 0x483d48 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x483d4c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x483d50 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x483d54 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x483d68 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 79 | 0x483d68 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0xee, 4) | inferred |
| 80 | 0x483d68 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0xee, 4) | inferred |
| 81 | 0x483d68 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5060, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5060, 4), (const, 0xee, 4) | inferred |
| 82 | 0x483d68 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5040, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5040, 4), (const, 0xee, 4) | inferred |
| 83 | 0x483d68 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xee, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xee, 4) | inferred |
| 84 | 0x483d6c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 85 | 0x483d80 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x483d80 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x483c8c\n0x483cb8"]
    BB1["Block 1\n0x483cbc\n0x483cc0"]
    BB2["Block 2\n0x483cc4\n0x483d68"]
    BB3["Block 3\n0x483d6c\n0x483d80"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483c8c | 0x483cb8 | 0 | 2 |
| 1 | 0x483cbc | 0x483cc0 | 1 | 2 |
| 2 | 0x483cc4 | 0x483d68 | 1 | 1 |
| 3 | 0x483d6c | 0x483d80 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x483c8c\n0x483cbb"]
    BB1["Block 1\n0x483cbc\n0x483cc3"]
    BB2["Block 2\n0x483cc4\n0x483d6b"]
    BB3["Block 3\n0x483d6c\n0x483d83"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483c8c | 0x483cbb | 12 |
| 1 | 0x483cbc | 0x483cc3 | 2 |
| 2 | 0x483cc4 | 0x483d6b | 42 |
| 3 | 0x483d6c | 0x483d83 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    None_callee[""]
    Draw --->|"indirect"| None_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x483cb4` | Yes | No |  |
| `Draw` | `CSprite2d` | `0x32d540` | `0x483d1c` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x32d540` | `0x483d68` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff90` | — | — | INDIRECTION | No | Yes |
| `0x8ad4f8` | — | — | DATA | No | Yes |
| `0x92a888` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionSteer`

```mermaid
classDiagram
    class CWidgetRegionSteer {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteer()
        CWidgetRegionSteer()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a850`
