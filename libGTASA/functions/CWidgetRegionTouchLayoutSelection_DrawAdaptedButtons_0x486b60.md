# Function: `DrawAdaptedButtons`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::DrawAdaptedButtons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486b60` |
| **Signature** | `void DrawAdaptedButtons(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x486b60` .. `0x486d57` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.cpp:193
DWARF DIE: 415e6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawAdaptedButtons(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x486b60
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void DrawAdaptedButtons(CWidgetRegionTouchLayoutSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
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
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.cpp:193
   DWARF DIE: 415e6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawAdaptedButtons(CWidgetRegionTouchLayoutSelection * this) */

void __thiscall
CWidgetRegionTouchLayoutSelection::DrawAdaptedButtons(CWidgetRegionTouchLayoutSelection *this)

{
  UInt8 alpha;
  float fVar1;
  float fVar2;
  float fVar3;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_70;
  float local_6c;
  float local_68;
  float fStack_64;
  CRect local_60;
  CRGBA aCStack_28 [2];
  
                    /* Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fButtonScale@[???]
                       Unresolved local var: float fPadding@[???]
                       Unresolved local var: CRect RectAttack@[???]
                       Unresolved local var: CRect RectRunningMan@[???]
                       Unresolved local var: CRect RectRunningManBack@[???] */
                    /* Begin: inline float Height(CRect * this) */
  local_60.top = (this->mAdvancedSelection).bottom;
  fVar1 = (float)NEON_ucvtf((uint)(this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.
                                  super_RwRGBA_Base.field_0.field_0.alpha);
  fVar2 = ABS((this->mAdvancedSelection).top - local_60.top);
  fVar3 = fVar2 * 0.2125;
  local_60.top = local_60.top + fVar2 * 0.275;
  local_60.right = (this->mAdvancedSelection).right - fVar2 * 0.04 * 2.0;
  local_60.bottom = local_60.top - fVar3;
  local_60.top = fVar3 + local_60.top;
  local_60.left = local_60.right + fVar3 * -4.0;
  local_60.right = local_60.right - fVar3 * 2.0;
  alpha = (UInt8)(int)((fVar1 / 255.0) * 255.0);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteAttack,&local_60,(CRGBA *)&local_70.field_0);
  CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteAttack,&local_60,(CRGBA *)&local_70.field_0);
                    /* Begin: inline float Height(CRect * this) */
  local_6c = (this->mAdvancedSelection).bottom;
  local_68 = (this->mAdvancedSelection).right - fVar2 * 0.04;
  local_70 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_68 + fVar3 * -1.5 * 2.0);
  local_6c = local_6c + ABS((this->mAdvancedSelection).top - local_6c) * 0.75;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  fStack_64 = local_6c - fVar3 * 1.5;
  local_6c = fVar3 * 1.5 + local_6c;
  CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteRunningMan,(CRect *)&local_70.field_0,(CRGBA *)&local_80.field_0);
  CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteRunningMan,(CRect *)&local_70.field_0,(CRGBA *)&local_80.field_0);
                    /* Begin: inline float Height(CRect * this) */
  local_78 = (this->mAdvancedSelection).right;
  fStack_7c = (this->mAdvancedSelection).top;
  fStack_74 = ABS(fStack_7c - (this->mAdvancedSelection).bottom) * 0.75;
  local_80 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_78 - fStack_74);
  fStack_74 = fStack_7c - fStack_74;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,(UInt8)(int)((fVar1 / 255.0) * 100.0));
  CSprite2d::Draw(&this->mSpriteRunningManBack,(CRect *)&local_80.field_0,aCStack_28);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x486b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x486b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x486b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x486b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x486b80` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x486b80` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x486b80` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x486b80` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x486b80` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001a9, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x486b80` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x486b80` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x486b80` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x486b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000249, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x486b80` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x486b88` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x486b88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x486b88` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x486b88` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x486b88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x486b88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x486b90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x486b90` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x486b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x486bac` | **CALLOTHER** | `(unique, 0x10000251, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x486bac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| 26 | `0x486bb0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 27 | `0x486bb4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 28 | `0x486bb8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 29 | `0x486bc0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3e59999a, 4)` | Floating-point multiplication |
| 30 | `0x486bc4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 31 | `0x486bc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e8ccccd, 4)` | Floating-point multiplication |
| 32 | `0x486bc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x486bcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 34 | `0x486bd4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 35 | `0x486bd4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 36 | `0x486bd8` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 37 | `0x486bdc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 38 | `0x486be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 39 | `0x486be4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 40 | `0x486be4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x486be8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 42 | `0x486be8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 43 | `0x486bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x486c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x486c0c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000025d, 8), (const, 0xff, 1), (const...` | Direct function call |
| 46 | `0x486c0c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x486c0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5080, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x486c0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x486c0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x486c0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5060, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x486c0c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x486c0c` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 53 | `0x486c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x486c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x486c1c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 56 | `0x486c1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x486c1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x486c1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x486c1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x486c1c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x486c1c` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 62 | `0x486c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x486c34` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000027d, 8), (const, 0xff, 1), (const...` | Direct function call |
| 64 | `0x486c34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x486c34` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x486c34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x486c34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x486c34` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x486c34` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 70 | `0x486c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x486c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x486c44` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 73 | `0x486c44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x486c44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x486c44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x486c44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x486c44` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x486c44` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 79 | `0x486c48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 80 | `0x486c48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x486c48` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x486c48` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x486c48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x486c48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x486c4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x486c4c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x486c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x486c54` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 89 | `0x486c58` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 90 | `0x486c5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 91 | `0x486c64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 92 | `0x486c64` | **FLOAT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x486c64` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| 94 | `0x486c6c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 95 | `0x486c70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 96 | `0x486c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 97 | `0x486c74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x486c7c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 99 | `0x486c80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 100 | `0x486ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x486ca4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100002a1, 8), (const, 0xff, 1), (const...` | Direct function call |
| 102 | `0x486ca4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5060, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x486ca4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x486ca4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x486ca4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x486ca4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x486ca4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x486ca4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x486ca4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x486ca4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x486ca4` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 112 | `0x486ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x486cb4` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100002b1, 8), (u...` | Direct function call |
| 114 | `0x486cb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x486cb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x486cb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x486cb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x486cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x486cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x486cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x486cb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x486cb4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x486cb4` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 124 | `0x486cb4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x486cb4` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 126 | `0x486ccc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100002d1, 8), (const, 0xff, 1), (const...` | Direct function call |
| 127 | `0x486ccc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x486ccc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x486ccc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x486ccc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x486ccc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x486ccc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x486ccc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x486ccc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x486ccc` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x486ccc` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 137 | `0x486cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x486cdc` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100002e1, 8), (u...` | Direct function call |
| 139 | `0x486cdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x486cdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x486cdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x486cdc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x486cdc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x486cdc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x486cdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x486cdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x486cdc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x486cdc` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 149 | `0x486cdc` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x486cdc` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 151 | `0x486ce0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 152 | `0x486ce0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x486ce0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x486ce0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x486ce0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x486ce0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000171, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x486ce4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x486ce4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x486ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x486cf0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x486cf4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 162 | `0x486cf8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 163 | `0x486cfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 164 | `0x486d00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 165 | `0x486d04` | **FLOAT_SUB** | `(unique, 0x100002f9, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 166 | `0x486d04` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| 167 | `0x486d08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 168 | `0x486d0c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 169 | `0x486d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x486d28` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 171 | `0x486d28` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5080, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5040, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5020, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x486d28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x486d30` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x486d38` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000305, 8), (r...` | Direct function call |
| 186 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x486d38` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x486d38` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 200 | `0x486d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x5000, 4) | ? | — | 135 | 1402 | 1267 |
| local_60 | (register, 0x5000, 4) | ? | — | 115 | 135 | 20 |
| local_60 | (register, 0x5020, 4) | ? | — | 45 | 115 | 70 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1402 | 1403 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1403 | 1404 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1404 | 1405 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1405 | 1406 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1406 | 1407 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1407 | 1408 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1408 | 1409 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1409 | 1410 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1410 | 1411 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1411 | 1411 | 0 |
| fVar3 | (register, 0x5140, 4) | ? | — | 104 | 286 | 182 |
| fVar2 | (register, 0x5000, 4) | ? | — | 94 | 114 | 20 |
| fStack_64 | (register, 0x5060, 4) | ? | — | 295 | 1386 | 1091 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1386 | 1387 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1387 | 1388 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1388 | 1389 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1389 | 1390 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1390 | 1391 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1391 | 1391 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 89 | 1586 | 1497 |
| alpha | (register, 0x4020, 1) | ? | — | 177 | 623 | 446 |
| local_80 | (register, 0x5080, 4) | ? | — | 1320 | 1608 | 288 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1320 | 1321 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1321 | 1321 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1532 | 1563 | 31 |
| fStack_7c | (register, 0x5040, 4) | ? | — | 379 | 1330 | 951 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1330 | 1331 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1331 | 1331 | 0 |
| local_6c | (register, 0x5000, 4) | ? | — | 300 | 1366 | 1066 |
| local_6c | (register, 0x5020, 4) | ? | — | 292 | 300 | 8 |
| local_6c | (register, 0x5080, 4) | ? | — | 244 | 292 | 48 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1366 | 1367 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1367 | 1368 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1368 | 1369 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1369 | 1370 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1370 | 1371 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1371 | 1371 | 0 |
| local_68 | (register, 0x5040, 4) | ? | — | 259 | 1376 | 1117 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1376 | 1377 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1377 | 1378 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1378 | 1379 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1379 | 1380 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1380 | 1381 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1381 | 1381 | 0 |
| fStack_74 | (register, 0x5020, 4) | ? | — | 417 | 1350 | 933 |
| fStack_74 | (register, 0x5020, 4) | ? | — | 407 | 417 | 10 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1350 | 1351 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1351 | 1351 | 0 |
| local_78 | (register, 0x5060, 4) | ? | — | 367 | 1340 | 973 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1340 | 1341 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1341 | 1341 | 0 |
| local_70 | (register, 0x5060, 4) | ? | — | 1356 | 1595 | 239 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1356 | 1357 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1357 | 1358 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1358 | 1359 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1359 | 1360 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1360 | 1361 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1361 | 1361 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 143

## Decompiler AST

Nodes: 404 | Edges: 403

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x486b60 | — |
| stmt_0 | StmtNode | assignment | 0x486b60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x486b60 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x486b60 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x486b60 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x486b60 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | load | 0x486b80 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x486b80 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x486b80 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x486b80 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x486b80 | 9 |
| expr_19 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001a9, 8), (const, 0x55, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x486b80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x486b80 | 11 |
| expr_23 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x486b80 | 12 |
| expr_25 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x486b80 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000249, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x486b80 | 14 |
| expr_29 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000231, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x486b88 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x486b88 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x486b88 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x486b88 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x486b88 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x486b88 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c1, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x486b90 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x486b90 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x486b90 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | call | 0x486bac | 24 |
| expr_49 | ExprNode | (unique, 0x10000251, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x486bac | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x10000251, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x486bb0 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x486bb4 | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x486bb8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x486bc0 | 29 |
| expr_59 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3e59999a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x486bc4 | 30 |
| expr_61 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x486bc8 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e8ccccd, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x486bc8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x486bcc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x437f0000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x486bd4 | 34 |
| expr_69 | ExprNode | (unique, 0x190f00, 4) (register, 0x5160, 4), (const, 0x40000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x486bd4 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x486bd8 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x486bdc | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x486be0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x486be4 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0xc0800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x486be4 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x486be8 | 41 |
| expr_83 | ExprNode | (unique, 0x190f00, 4) (register, 0x5140, 4), (const, 0x40000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x486be8 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x486bec | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x486c00 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_90 | StmtNode | call | 0x486c0c | 45 |
| expr_91 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000025d, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x486c0c | 46 |
| expr_93 | ExprNode | (register, 0x4020, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x486c0c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5080, 4), (const, 0xb1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x486c0c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0xb1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x486c0c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xb1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x486c0c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5060, 4), (const, 0xb1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x486c0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000255, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x486c0c | 52 |
| expr_105 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x486c10 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x486c14 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_110 | StmtNode | call | 0x486c1c | 55 |
| expr_111 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_112 | StmtNode | assignment | 0x486c1c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x486c1c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x486c1c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x486c1c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x486c1c | 60 |
| expr_121 | ExprNode | (unique, 0x10000265, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x486c1c | 61 |
| expr_123 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x486c20 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_126 | StmtNode | call | 0x486c34 | 63 |
| expr_127 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000027d, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x486c34 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x486c34 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x486c34 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x486c34 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x486c34 | 68 |
| expr_137 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x486c34 | 69 |
| expr_139 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x486c38 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x486c3c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_144 | StmtNode | call | 0x486c44 | 72 |
| expr_145 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_146 | StmtNode | assignment | 0x486c44 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x486c44 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x486c44 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x486c44 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x486c44 | 77 |
| expr_155 | ExprNode | (unique, 0x10000285, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x486c44 | 78 |
| expr_157 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8) | — | — |
| stmt_158 | StmtNode | load | 0x486c48 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_160 | StmtNode | load | 0x486c48 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x486c48 | 81 |
| expr_163 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x486c48 | 82 |
| expr_165 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x486c48 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x486c48 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x486c4c | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x486c4c | 86 |
| expr_173 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x486c4c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x486c54 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x486c58 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5160, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x486c5c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x486c64 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x40000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x486c64 | 92 |
| expr_185 | ExprNode | (unique, 0x10000295, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x486c64 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (unique, 0x10000295, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x486c6c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x486c70 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x486c74 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x486c74 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x486c7c | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x486c80 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x486ca0 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_202 | StmtNode | call | 0x486ca4 | 101 |
| expr_203 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100002a1, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x486ca4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5060, 4), (const, 0x14a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x486ca4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x14a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x486ca4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x14a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x486ca4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5060, 4), (const, 0x14a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x486ca4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x14a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x486ca4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x486ca4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x14a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x486ca4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x14a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x486ca4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000299, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x486ca4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x486ca8 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_226 | StmtNode | call | 0x486cb4 | 113 |
| expr_227 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100002b1, 8), (uniq... | — | — |
| stmt_228 | StmtNode | assignment | 0x486cb4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x155, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x486cb4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x155, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x486cb4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x155, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x486cb4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x155, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x486cb4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x155, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x486cb4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x155, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x486cb4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x155, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x486cb4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x155, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x486cb4 | 122 |
| expr_245 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x486cb4 | 123 |
| expr_247 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x486cb4 | 124 |
| expr_249 | ExprNode | (unique, 0x100002b9, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x486cb4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_252 | StmtNode | call | 0x486ccc | 126 |
| expr_253 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100002d1, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x486ccc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x162, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x486ccc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x162, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x486ccc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x162, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x486ccc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x162, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x486ccc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x162, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x486ccc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x162, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x486ccc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x162, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x486ccc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x162, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x486ccc | 135 |
| expr_271 | ExprNode | (unique, 0x100002c9, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x486ccc | 136 |
| expr_273 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x486cd0 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_276 | StmtNode | call | 0x486cdc | 138 |
| expr_277 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100002e1, 8), (uniq... | — | — |
| stmt_278 | StmtNode | assignment | 0x486cdc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x16d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x486cdc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x16d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x486cdc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x16d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x486cdc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x486cdc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x16d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x486cdc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x486cdc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x486cdc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x16d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x486cdc | 147 |
| expr_295 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x486cdc | 148 |
| expr_297 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x486cdc | 149 |
| expr_299 | ExprNode | (unique, 0x100002e9, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x486cdc | 150 |
| expr_301 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_302 | StmtNode | load | 0x486ce0 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_304 | StmtNode | load | 0x486ce0 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x486ce0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x486ce0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x486ce0 | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x486ce0 | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000171, 8), (const, 0xc, 8) | — | — |
| stmt_314 | StmtNode | load | 0x486ce4 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x486ce4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x486ce4 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x486cf0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x486cf4 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x486cf8 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x486cfc | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x42c80000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x486d00 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x486d04 | 165 |
| expr_331 | ExprNode | (unique, 0x100002f9, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x486d04 | 166 |
| expr_333 | ExprNode | (register, 0x5080, 4) (unique, 0x100002f9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x486d08 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x486d0c | 168 |
| expr_337 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x486d1c | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_340 | StmtNode | call | 0x486d28 | 170 |
| expr_341 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_342 | StmtNode | assignment | 0x486d28 | 171 |
| expr_343 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x486d28 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5080, 4), (const, 0x1c1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x486d28 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5040, 4), (const, 0x1c1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x486d28 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (const, 0x1c1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x486d28 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5020, 4), (const, 0x1c1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x486d28 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x486d28 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x486d28 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x486d28 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x486d28 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x486d28 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x486d28 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x486d28 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1c1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x486d30 | 184 |
| expr_369 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x486d38 | 185 |
| expr_371 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000305, 8), (regi... | — | — |
| stmt_372 | StmtNode | assignment | 0x486d38 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1c6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x486d38 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1c6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x486d38 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x486d38 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1c6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x486d38 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x486d38 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x486d38 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x486d38 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x486d38 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x486d38 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x486d38 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x486d38 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1c6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x486d38 | 198 |
| expr_397 | ExprNode | (unique, 0x100002fd, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x486d38 | 199 |
| expr_399 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_400 | StmtNode | return | 0x486d54 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x486b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x486b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x486b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x486b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x486b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x486b80 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x486b80 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 7 | 0x486b80 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x486b80 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 9 | 0x486b80 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x55, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001a9, 8), (const, 0x55, 8) | inferred |
| 10 | 0x486b80 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 11 | 0x486b80 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 12 | 0x486b80 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 13 | 0x486b80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000249, 8), (const, 0x3, 8) | inferred |
| 14 | 0x486b80 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 4)) | (unique, 0x10000249, 8) | (unique, 0x10000231, 8), (const, 0x0, 4) | inferred |
| 15 | 0x486b88 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x486b88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x486b88 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 18 | 0x486b88 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 19 | 0x486b88 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x486b88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c1, 8), (const, 0xc, 8) | inferred |
| 21 | 0x486b90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x486b90 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 23 | 0x486b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (const, 0x4, 8) | inferred |
| 24 | 0x486bac | (unique, 0x10000251, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000251, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x486bac | (register, 0x5000, 4) = cast((unique, 0x10000251, 4)) | (register, 0x5000, 4) | (unique, 0x10000251, 4) | inferred |
| 26 | 0x486bb0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x486bb4 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 28 | 0x486bb8 | (register, 0x5000, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 29 | 0x486bc0 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3e59999a, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3e59999a, 4) | inferred |
| 30 | 0x486bc4 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 31 | 0x486bc8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e8ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e8ccccd, 4) | inferred |
| 32 | 0x486bc8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x486bcc | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x437f0000, 4) | inferred |
| 34 | 0x486bd4 | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (const, 0x40000000, 4) | inferred |
| 35 | 0x486bd4 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 36 | 0x486bd8 | (register, 0x40a0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40a0, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x486bdc | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 38 | 0x486be0 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x486be4 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0xc0800000, 4) | inferred |
| 40 | 0x486be4 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x486be8 | (unique, 0x190f00, 4) = float_mult((register, 0x5140, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5140, 4), (const, 0x40000000, 4) | inferred |
| 42 | 0x486be8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 43 | 0x486bec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 44 | 0x486c00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 45 | 0x486c0c | (ram, 0x327980, 8)((unique, 0x1000025d, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000025d, 8), (const, 0xff, 1), (con... | inferred |
| 46 | 0x486c0c | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 47 | 0x486c0c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5080, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5080, 4), (const, 0xb1, 4) | inferred |
| 48 | 0x486c0c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0xb1, 4) | inferred |
| 49 | 0x486c0c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xb1, 4) | inferred |
| 50 | 0x486c0c | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5060, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5060, 4), (const, 0xb1, 4) | inferred |
| 51 | 0x486c0c | (unique, 0x10000255, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000255, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 52 | 0x486c0c | (unique, 0x1000025d, 8) = cast((unique, 0x10000255, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8) | inferred |
| 53 | 0x486c10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 54 | 0x486c14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 55 | 0x486c1c | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000026d, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 56 | 0x486c1c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc2, 4) | inferred |
| 57 | 0x486c1c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc2, 4) | inferred |
| 58 | 0x486c1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc2, 4) | inferred |
| 59 | 0x486c1c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc2, 4) | inferred |
| 60 | 0x486c1c | (unique, 0x10000265, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000265, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 61 | 0x486c1c | (unique, 0x1000026d, 8) = cast((unique, 0x10000265, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8) | inferred |
| 62 | 0x486c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 63 | 0x486c34 | (ram, 0x327980, 8)((unique, 0x1000027d, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000027d, 8), (const, 0xff, 1), (con... | inferred |
| 64 | 0x486c34 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd5, 4) | inferred |
| 65 | 0x486c34 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd5, 4) | inferred |
| 66 | 0x486c34 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4) | inferred |
| 67 | 0x486c34 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd5, 4) | inferred |
| 68 | 0x486c34 | (unique, 0x10000275, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 69 | 0x486c34 | (unique, 0x1000027d, 8) = cast((unique, 0x10000275, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8) | inferred |
| 70 | 0x486c38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 71 | 0x486c3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 72 | 0x486c44 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000028d, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 73 | 0x486c44 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4) | inferred |
| 74 | 0x486c44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe6, 4) | inferred |
| 75 | 0x486c44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4) | inferred |
| 76 | 0x486c44 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe6, 4) | inferred |
| 77 | 0x486c44 | (unique, 0x10000285, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000285, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 78 | 0x486c44 | (unique, 0x1000028d, 8) = cast((unique, 0x10000285, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8) | inferred |
| 79 | 0x486c48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 80 | 0x486c48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x486c48 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 82 | 0x486c48 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 83 | 0x486c48 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 84 | 0x486c48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 85 | 0x486c4c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x486c4c | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 87 | 0x486c4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000139, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8), (const, 0xc, 8) | inferred |
| 88 | 0x486c54 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (const, 0xbfc00000, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (const, 0xbfc00000, 4) | inferred |
| 89 | 0x486c58 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 90 | 0x486c5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 91 | 0x486c64 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40000000, 4) | inferred |
| 92 | 0x486c64 | (unique, 0x10000295, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (unique, 0x10000295, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x486c64 | (register, 0x5060, 4) = cast((unique, 0x10000295, 4)) | (register, 0x5060, 4) | (unique, 0x10000295, 4) | inferred |
| 94 | 0x486c6c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 95 | 0x486c70 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x3fc00000, 4) | inferred |
| 96 | 0x486c74 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 97 | 0x486c74 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x486c7c | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x486c80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x486ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 101 | 0x486ca4 | (ram, 0x327980, 8)((unique, 0x100002a1, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100002a1, 8), (const, 0xff, 1), (con... | inferred |
| 102 | 0x486ca4 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5060, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5060, 4), (const, 0x14a, 4) | inferred |
| 103 | 0x486ca4 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x14a, 4) | inferred |
| 104 | 0x486ca4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x14a, 4) | inferred |
| 105 | 0x486ca4 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5060, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (const, 0x14a, 4) | inferred |
| 106 | 0x486ca4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x14a, 4) | inferred |
| 107 | 0x486ca4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4) | inferred |
| 108 | 0x486ca4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x14a, 4) | inferred |
| 109 | 0x486ca4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x14a, 4) | inferred |
| 110 | 0x486ca4 | (unique, 0x10000299, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000299, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 111 | 0x486ca4 | (unique, 0x100002a1, 8) = cast((unique, 0x10000299, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8) | inferred |
| 112 | 0x486ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 113 | 0x486cb4 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x100002b1, 8), (unique, 0x100002c1, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100002b1, 8), ... | inferred |
| 114 | 0x486cb4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x155, 4) | inferred |
| 115 | 0x486cb4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x155, 4) | inferred |
| 116 | 0x486cb4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x155, 4) | inferred |
| 117 | 0x486cb4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x155, 4) | inferred |
| 118 | 0x486cb4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x155, 4) | inferred |
| 119 | 0x486cb4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x155, 4) | inferred |
| 120 | 0x486cb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x155, 4) | inferred |
| 121 | 0x486cb4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x155, 4) | inferred |
| 122 | 0x486cb4 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002a9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 123 | 0x486cb4 | (unique, 0x100002b1, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8) | inferred |
| 124 | 0x486cb4 | (unique, 0x100002b9, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100002b9, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 125 | 0x486cb4 | (unique, 0x100002c1, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8) | inferred |
| 126 | 0x486ccc | (ram, 0x327980, 8)((unique, 0x100002d1, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100002d1, 8), (const, 0xff, 1), (con... | inferred |
| 127 | 0x486ccc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x162, 4) | inferred |
| 128 | 0x486ccc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x162, 4) | inferred |
| 129 | 0x486ccc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x162, 4) | inferred |
| 130 | 0x486ccc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x162, 4) | inferred |
| 131 | 0x486ccc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x162, 4) | inferred |
| 132 | 0x486ccc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x162, 4) | inferred |
| 133 | 0x486ccc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x162, 4) | inferred |
| 134 | 0x486ccc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x162, 4) | inferred |
| 135 | 0x486ccc | (unique, 0x100002c9, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100002c9, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 136 | 0x486ccc | (unique, 0x100002d1, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8) | inferred |
| 137 | 0x486cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 138 | 0x486cdc | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x100002e1, 8), (unique, 0x100002f1, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100002e1, 8), ... | inferred |
| 139 | 0x486cdc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x16d, 4) | inferred |
| 140 | 0x486cdc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16d, 4) | inferred |
| 141 | 0x486cdc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16d, 4) | inferred |
| 142 | 0x486cdc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4) | inferred |
| 143 | 0x486cdc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x16d, 4) | inferred |
| 144 | 0x486cdc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4) | inferred |
| 145 | 0x486cdc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4) | inferred |
| 146 | 0x486cdc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x16d, 4) | inferred |
| 147 | 0x486cdc | (unique, 0x100002d9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 148 | 0x486cdc | (unique, 0x100002e1, 8) = cast((unique, 0x100002d9, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8) | inferred |
| 149 | 0x486cdc | (unique, 0x100002e9, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100002e9, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 150 | 0x486cdc | (unique, 0x100002f1, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8) | inferred |
| 151 | 0x486ce0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 152 | 0x486ce0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x486ce0 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 154 | 0x486ce0 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 155 | 0x486ce0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 156 | 0x486ce0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000171, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000171, 8), (const, 0xc, 8) | inferred |
| 157 | 0x486ce4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x486ce4 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 159 | 0x486ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x4, 8) | inferred |
| 160 | 0x486cf0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 161 | 0x486cf4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x486cf8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 163 | 0x486cfc | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x42c80000, 4) | inferred |
| 164 | 0x486d00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 165 | 0x486d04 | (unique, 0x100002f9, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x100002f9, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x486d04 | (register, 0x5080, 4) = cast((unique, 0x100002f9, 4)) | (register, 0x5080, 4) | (unique, 0x100002f9, 4) | inferred |
| 167 | 0x486d08 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x486d0c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 169 | 0x486d1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 170 | 0x486d28 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 171 | 0x486d28 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 172 | 0x486d28 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5080, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5080, 4), (const, 0x1c1, 4) | inferred |
| 173 | 0x486d28 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5040, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5040, 4), (const, 0x1c1, 4) | inferred |
| 174 | 0x486d28 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x1c1, 4) | inferred |
| 175 | 0x486d28 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5020, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5020, 4), (const, 0x1c1, 4) | inferred |
| 176 | 0x486d28 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4) | inferred |
| 177 | 0x486d28 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4) | inferred |
| 178 | 0x486d28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4) | inferred |
| 179 | 0x486d28 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4) | inferred |
| 180 | 0x486d28 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4) | inferred |
| 181 | 0x486d28 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4) | inferred |
| 182 | 0x486d28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4) | inferred |
| 183 | 0x486d28 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c1, 4) | inferred |
| 184 | 0x486d30 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 185 | 0x486d38 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000305, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000305, 8), ... | inferred |
| 186 | 0x486d38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c6, 4) | inferred |
| 187 | 0x486d38 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c6, 4) | inferred |
| 188 | 0x486d38 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4) | inferred |
| 189 | 0x486d38 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c6, 4) | inferred |
| 190 | 0x486d38 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4) | inferred |
| 191 | 0x486d38 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4) | inferred |
| 192 | 0x486d38 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4) | inferred |
| 193 | 0x486d38 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4) | inferred |
| 194 | 0x486d38 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4) | inferred |
| 195 | 0x486d38 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4) | inferred |
| 196 | 0x486d38 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4) | inferred |
| 197 | 0x486d38 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c6, 4) | inferred |
| 198 | 0x486d38 | (unique, 0x100002fd, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100002fd, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 199 | 0x486d38 | (unique, 0x10000305, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8) | inferred |
| 200 | 0x486d54 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486b60\n0x486d54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486b60 | 0x486d54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486b60\n0x486d57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x486b60 | 0x486d57 | 126 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAdaptedButtons["DrawAdaptedButtons"]
    Draw_caller["Draw"]
    Draw_caller --> DrawAdaptedButtons
    None_callee[""]
    DrawAdaptedButtons -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DrawAdaptedButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawAdaptedButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawAdaptedButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawAdaptedButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawAdaptedButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawAdaptedButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawAdaptedButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawAdaptedButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawAdaptedButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawAdaptedButtons -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x486bac` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486c0c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486c1c` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486c34` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486c44` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486ca4` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486cb4` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486ccc` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486cdc` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486d28` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486d38` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870098` | — | — | INDIRECTION | No | Yes |
| `0x8ad970` | — | — | DATA | No | Yes |
| `0x486858` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetRegionTouchLayoutSelection`

```mermaid
classDiagram
    class CWidgetRegionTouchLayoutSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionTouchLayoutSelection()
        CWidgetRegionTouchLayoutSelection()
        BuildRects()
        virtual Draw()
        DrawClassicButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92acf0`
