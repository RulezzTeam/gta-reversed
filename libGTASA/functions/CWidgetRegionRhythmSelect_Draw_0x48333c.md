# Function: `Draw`

> **Qualified Name:** `CWidgetRegionRhythmSelect::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48333c` |
| **Signature** | `void Draw(CWidgetRegionRhythmSelect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionRhythmSelect` |
| **Class** | `CWidgetRegionRhythmSelect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x48333c` .. `0x483437` |

## Function Metadata

**Comment:**

WidgetRegionRhythmSelect.cpp:289
DWARF DIE: 3f5bad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionRhythmSelect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48333c
 * Qualified namespace: CWidgetRegionRhythmSelect
 * Class / struct (namespace): CWidgetRegionRhythmSelect
 * Signature: void Draw(CWidgetRegionRhythmSelect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x31ec70 | CWidgetButton
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRotated @ 0x326830 | CSprite2d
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
 * TYPE: CWidgetRegionRhythmSelect * | CWidgetRegionRhythmSelect
 * TYPE: float | float
 * TYPE: OSPointerState | OSPointerState
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetRegionRhythmSelect": ignoring overlapping field "nCurrDir" */
/* WidgetRegionRhythmSelect.cpp:289
   DWARF DIE: 3f5bad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionRhythmSelect * this) */

void __thiscall CWidgetRegionRhythmSelect::Draw(CWidgetRegionRhythmSelect *this)

{
  OSPointerState OVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CRGBA aCStack_38 [2];
  CRect local_30;
  
  if (this->bRhythm != false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CRect r@[???] */
    (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0
    .alpha = 0xff;
    CWidgetButton::Draw(&this->super_CWidgetButton);
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
    fVar2 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.left;
    fVar4 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
    fVar3 = ABS((this->super_CWidgetButton).super_CWidget.m_RectScreen.top - fVar4);
                    /* Begin: inline float Width(CRect * this) */
    local_30.bottom = fVar3 * 0.08;
    local_30.left = local_30.bottom + fVar2;
    local_30.bottom = local_30.bottom + fVar4;
    local_30.right = local_30.left + fVar3 * 0.85;
    local_30.top = local_30.bottom +
                   ABS((this->super_CWidgetButton).super_CWidget.m_RectScreen.right - fVar2) * 0.85;
    CSprite2d::Draw(&this->mSpriteNext,&local_30,&this->SpriteNextColor);
    if ((this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha != '\0') {
      CSprite2d::Draw(&this->mSpritePrev,&local_30,&this->SpritePrevColor);
    }
    OVar1 = LIB_PointerGetButton(0,0);
    if (OVar1 == OSPS_ButtonDown) {
      fVar2 = this->fRadians;
      CRGBA::CRGBA(aCStack_38,0xff,0xff,0xff,0x80);
      CSprite2d::DrawRotated(&this->mSpriteCurrent,&local_30,fVar2,aCStack_38);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x483354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x483358` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x483358` | **CBRANCH** | `` | `(ram, 0x483424, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x483364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 5 | `0x483364` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x483364` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x483364` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000010d, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x483364` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x483364` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x483364` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x483364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x483364` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x483368` | **CALL** | `` | `(ram, 0x31ec70, 8), (unique, 0x10000235, 8)` | Direct function call |
| 14 | `0x483368` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x48336c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 16 | `0x48336c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x48336c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48336c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48336c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48336c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48336c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48336c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000011d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48336c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000012d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48336c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000185, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x483370` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x483370` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x483370` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x483370` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x483370` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x483370` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x483370` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000013d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x483370` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000014d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x483370` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x483370` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x483384` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 36 | `0x483388` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 37 | `0x48338c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x483390` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 39 | `0x483394` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 40 | `0x483398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 41 | `0x48339c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 42 | `0x4833a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4833a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 44 | `0x4833a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x4833ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 46 | `0x4833ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x4833b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4833b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4833c0` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 50 | `0x4833c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4833c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4833c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4833c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5060, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4833c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x4833c4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4833c4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4833c4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4833c4` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4833c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4833c4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4833c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x4833c8` | **CBRANCH** | `` | `(ram, 0x4833dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4833cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4833d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4833d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4833d8` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 67 | `0x4833d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4833d8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4833d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4833d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4833dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4833dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4833dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4833dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4833e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 76 | `0x4833e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4833e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4833e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4833e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4833e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 81 | `0x4833ec` | **CBRANCH** | `` | `(ram, 0x483424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4833f0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x4833f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4833f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x483408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x48340c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 87 | `0x48340c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48340c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48340c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48340c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x483410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x483414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x483420` | **CALL** | `` | `(ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 94 | `0x483420` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x483420` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x483420` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x483420` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x483434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (register, 0x5000, 4) | ? | — | 96 | 738 | 642 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 738 | 744 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 739 | 744 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 740 | 744 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 740 | 741 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 741 | 742 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 742 | 742 | 0 |
| this | (register, 0x4000, 8) | ? | — | 804 | 866 | 62 |
| fVar2 | (register, 0x5000, 4) | ? | — | 34 | 96 | 62 |
| fVar2 | (register, 0x5100, 4) | ? | — | 188 | 238 | 50 |
| OVar1 | (register, 0x4000, 4) | ? | — | 174 | 180 | 6 |
| fVar4 | (register, 0x5060, 4) | ? | — | 52 | 101 | 49 |
| fVar3 | (register, 0x5020, 4) | ? | — | 76 | 115 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionRhythmSelect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x4833dc | INDIRECT@0x4833e4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48333c | — |
| block_1 | BlockNode | B1 | 0x48335c | — |
| block_2 | BlockNode | B2 | 0x4833cc | — |
| block_3 | BlockNode | B3 | 0x4833dc | — |
| block_4 | BlockNode | B4 | 0x4833f0 | — |
| block_5 | BlockNode | B5 | 0x483424 | — |
| stmt_0 | StmtNode | load | 0x483354 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x483354 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x483358 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x483358 | 3 |
| expr_7 | ExprNode | None (ram, 0x483424, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x483364 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x483364 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x483364 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x483364 | 7 |
| expr_15 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000010d, 8), (const, 0x55, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x483364 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x483364 | 9 |
| expr_19 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x483364 | 10 |
| expr_21 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x483364 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022d, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x483364 | 12 |
| expr_25 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000215, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x483368 | 13 |
| expr_27 | ExprNode | None (ram, 0x31ec70, 8), (unique, 0x10000235, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x483368 | 14 |
| expr_29 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x48336c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_32 | StmtNode | load | 0x48336c | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48336c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48336c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48336c | 19 |
| expr_39 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48336c | 20 |
| expr_41 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48336c | 21 |
| expr_43 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48336c | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000011d, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48336c | 23 |
| expr_47 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000012d, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48336c | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000185, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x483370 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x483370 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x483370 | 27 |
| expr_55 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x483370 | 28 |
| expr_57 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x483370 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x483370 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x483370 | 31 |
| expr_63 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000013d, 8), (const, 0x2c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x483370 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000014d, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x483370 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x483370 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a5, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x483384 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x483388 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48338c | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x483390 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x3da3d70a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x483394 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x483398 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48339c | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4833a0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4833a8 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4833a8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4833ac | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4833ac | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4833b0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4833b4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4833c0 | 49 |
| expr_99 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_100 | StmtNode | assignment | 0x4833c0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4833c0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x8c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4833c0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4833c0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5060, 4), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | load | 0x4833c4 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4833c4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4833c4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4833c4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4833c4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4833c4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023d, 8), (const, 0x3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4833c4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001ed, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4833c8 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x4833c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x4833dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4833cc | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4833d0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4833d4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4833d8 | 66 |
| expr_133 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_134 | StmtNode | assignment | 0x4833d8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4833d8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xa8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4833d8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4833d8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4833dc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x4833dc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x4833dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x4833dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | call | 0x4833e4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4833e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xae, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4833e4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xae, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4833e4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xae, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4833e4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4833e8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4833ec | 81 |
| expr_163 | ExprNode | None (ram, 0x483424, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4833f0 | 82 |
| expr_165 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4833f0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4833f4 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x483408 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_172 | StmtNode | call | 0x48340c | 86 |
| expr_173 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_174 | StmtNode | assignment | 0x48340c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xda, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48340c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xda, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48340c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48340c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xda, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x483410 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x483414 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x483420 | 93 |
| expr_187 | ExprNode | None (ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_188 | StmtNode | assignment | 0x483420 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xee, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x483420 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xee, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x483420 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xee, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x483420 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xee, 4) | — | — |
| stmt_196 | StmtNode | return | 0x483434 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483354 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x483354 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 2 | 0x483358 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x483358 | if ((unique, 0x31500, 1)) goto (ram, 0x483424, 1) |  | (ram, 0x483424, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x483364 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 5 | 0x483364 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x483364 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x483364 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x55, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000010d, 8), (const, 0x55, 8) | inferred |
| 8 | 0x483364 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x483364 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x483364 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 11 | 0x483364 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022d, 8), (const, 0x3, 8) | inferred |
| 12 | 0x483364 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 4)) | (unique, 0x1000022d, 8) | (unique, 0x10000215, 8), (const, 0x0, 4) | inferred |
| 13 | 0x483368 | (ram, 0x31ec70, 8)((unique, 0x10000235, 8)) |  | (ram, 0x31ec70, 8), (unique, 0x10000235, 8) | inferred |
| 14 | 0x483368 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x48336c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 16 | 0x48336c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x48336c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x48336c | (unique, 0x1000006d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x48336c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x48336c | (unique, 0x1000011d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x48336c | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 22 | 0x48336c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000011d, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x48336c | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x2c, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000012d, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x48336c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000185, 8), (const, 0x4, 8) | inferred |
| 25 | 0x483370 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x483370 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x483370 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x483370 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x483370 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 30 | 0x483370 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 31 | 0x483370 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x2c, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000013d, 8), (const, 0x2c, 8) | inferred |
| 32 | 0x483370 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x2c, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000014d, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x483370 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 34 | 0x483370 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a5, 8), (const, 0xc, 8) | inferred |
| 35 | 0x483384 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x483388 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x48338c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x483390 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x3da3d70a, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x3da3d70a, 4) | inferred |
| 39 | 0x483394 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 40 | 0x483398 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x48339c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x4833a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 43 | 0x4833a8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f59999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f59999a, 4) | inferred |
| 44 | 0x4833a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x4833ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f59999a, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f59999a, 4) | inferred |
| 46 | 0x4833ac | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x4833b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 48 | 0x4833b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 49 | 0x4833c0 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 50 | 0x4833c0 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x8c, 4) | inferred |
| 51 | 0x4833c0 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x8c, 4) | inferred |
| 52 | 0x4833c0 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x8c, 4) | inferred |
| 53 | 0x4833c0 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5060, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5060, 4), (const, 0x8c, 4) | inferred |
| 54 | 0x4833c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x4833c4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 56 | 0x4833c4 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4833c4 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4833c4 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4833c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023d, 8), (const, 0x3, 8) | inferred |
| 60 | 0x4833c4 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (unique, 0x100001ed, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4833c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 62 | 0x4833c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4833dc, 1) |  | (ram, 0x4833dc, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x4833cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 64 | 0x4833d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 65 | 0x4833d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 66 | 0x4833d8 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 67 | 0x4833d8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4) | inferred |
| 68 | 0x4833d8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xa8, 4) | inferred |
| 69 | 0x4833d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4) | inferred |
| 70 | 0x4833d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | inferred |
| 71 | 0x4833dc | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 72 | 0x4833dc | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 73 | 0x4833dc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 74 | 0x4833dc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 75 | 0x4833e4 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4) | inferred |
| 76 | 0x4833e4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xae, 4) | inferred |
| 77 | 0x4833e4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xae, 4) | inferred |
| 78 | 0x4833e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xae, 4) | inferred |
| 79 | 0x4833e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xae, 4) | inferred |
| 80 | 0x4833e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 81 | 0x4833ec | if ((register, 0x108, 1)) goto (ram, 0x483424, 1) |  | (ram, 0x483424, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4833f0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x4833f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 84 | 0x4833f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 85 | 0x483408 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 86 | 0x48340c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 87 | 0x48340c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xda, 4) | inferred |
| 88 | 0x48340c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xda, 4) | inferred |
| 89 | 0x48340c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | inferred |
| 90 | 0x48340c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xda, 4) | inferred |
| 91 | 0x483410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 92 | 0x483414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 93 | 0x483420 | (ram, 0x326830, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8)) |  | (ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 94 | 0x483420 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xee, 4) | inferred |
| 95 | 0x483420 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xee, 4) | inferred |
| 96 | 0x483420 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xee, 4) | inferred |
| 97 | 0x483420 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xee, 4) | inferred |
| 98 | 0x483434 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48333c\n0x483358"]
    BB1["Block 1\n0x48335c\n0x4833c8"]
    BB2["Block 2\n0x4833cc\n0x4833d8"]
    BB3["Block 3\n0x4833dc\n0x4833ec"]
    BB4["Block 4\n0x4833f0\n0x483420"]
    BB5["Block 5\n0x483424\n0x483434"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48333c | 0x483358 | 0 | 2 |
| 1 | 0x48335c | 0x4833c8 | 1 | 2 |
| 2 | 0x4833cc | 0x4833d8 | 1 | 1 |
| 3 | 0x4833dc | 0x4833ec | 2 | 2 |
| 4 | 0x4833f0 | 0x483420 | 1 | 1 |
| 5 | 0x483424 | 0x483434 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48333c\n0x48335b"]
    BB1["Block 1\n0x48335c\n0x4833cb"]
    BB2["Block 2\n0x4833cc\n0x4833db"]
    BB3["Block 3\n0x4833dc\n0x4833ef"]
    BB4["Block 4\n0x4833f0\n0x483423"]
    BB5["Block 5\n0x483424\n0x483437"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48333c | 0x48335b | 8 |
| 1 | 0x48335c | 0x4833cb | 28 |
| 2 | 0x4833cc | 0x4833db | 4 |
| 3 | 0x4833dc | 0x4833ef | 5 |
| 4 | 0x4833f0 | 0x483423 | 13 |
| 5 | 0x483424 | 0x483437 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionRhythmSelect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec70, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x326830, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Draw -->|"call"| LIB_PointerGetButton_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRotated_callee["DrawRotated"]
    Draw -->|"call"| DrawRotated_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CWidgetButton` | `0x31ec70` | `0x483368` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4833c0` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4833d8` | No | Yes | Draw |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x4833e4` | No | Yes | LIB_PointerGetButton |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48340c` | No | Yes | CRGBA |
| `DrawRotated` | `CSprite2d` | `0x326830` | `0x483420` | No | Yes | DrawRotated |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff10` | — | — | INDIRECTION | No | Yes |
| `0x8ad300` | — | — | DATA | No | Yes |
| `0x92a638` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionRhythmSelect`

```mermaid
classDiagram
    class CWidgetRegionRhythmSelect {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionRhythmSelect()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetRegionRhythmSelect()
        virtual ~CWidgetRegionRhythmSelect()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a600`
