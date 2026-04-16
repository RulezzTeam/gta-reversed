# Function: `DrawClassicButtons`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::DrawClassicButtons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486900` |
| **Signature** | `void DrawClassicButtons(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x486900` .. `0x486b5f` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.cpp:158
DWARF DIE: 415cd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawClassicButtons(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x486900
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void DrawClassicButtons(CWidgetRegionTouchLayoutSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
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

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.cpp:158
   DWARF DIE: 415cd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawClassicButtons(CWidgetRegionTouchLayoutSelection * this) */

void __thiscall
CWidgetRegionTouchLayoutSelection::DrawClassicButtons(CWidgetRegionTouchLayoutSelection *this)

{
  UInt8 alpha;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  CRect local_60;
  CRGBA aCStack_28 [2];
  
                    /* Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fButtonScale@[???]
                       Unresolved local var: float fPadding@[???]
                       Unresolved local var: CRect RectCrouch@[???]
                       Unresolved local var: CRect RectAttack@[???]
                       Unresolved local var: CRect RectSprint@[???] */
                    /* Begin: inline float Height(CRect * this) */
  local_60.top = (this->mClassicSelection).bottom;
  fVar1 = (float)NEON_ucvtf((uint)(this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.
                                  super_RwRGBA_Base.field_0.field_0.alpha);
  fVar2 = ABS((this->mClassicSelection).top - local_60.top);
  fVar3 = fVar2 * 0.2125;
  fVar4 = fVar2 * 0.04;
  local_60.top = local_60.top + fVar2 * 0.275;
  local_60.right = (this->mClassicSelection).right - fVar4;
  fVar2 = fVar3 + fVar3;
  local_60.bottom = local_60.top - fVar3;
  local_60.top = fVar3 + local_60.top;
  local_60.left = local_60.right - fVar2;
  alpha = (UInt8)(int)((fVar1 / 255.0) * 255.0);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteCrouch,&local_60,(CRGBA *)&local_70.field_0);
  CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteCrouch,&local_60,(CRGBA *)&local_70.field_0);
  fStack_6c = (this->mClassicSelection).bottom;
  local_68 = (this->mClassicSelection).right - fVar4 * 2.0;
                    /* Begin: inline float Height(CRect * this) */
  fStack_6c = fStack_6c + ABS((this->mClassicSelection).top - fStack_6c) * 0.275;
  local_70 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_68 + fVar3 * -4.0);
  local_68 = local_68 - fVar2;
  fStack_64 = fStack_6c - fVar3;
  fStack_6c = fVar3 + fStack_6c;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteAttack,(CRect *)&local_70.field_0,(CRGBA *)&local_80.field_0);
  CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteAttack,(CRect *)&local_70.field_0,(CRGBA *)&local_80.field_0);
  fStack_7c = (this->mClassicSelection).bottom;
  local_78 = (this->mClassicSelection).right - fVar4;
                    /* Begin: inline float Height(CRect * this) */
  fStack_7c = fStack_7c + ABS((this->mClassicSelection).top - fStack_7c) * 0.75;
  local_80 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_78 - fVar2);
  fStack_74 = fStack_7c - fVar3;
  fStack_7c = fVar3 + fStack_7c;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteSprintRim,(CRect *)&local_80.field_0,aCStack_28);
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteSprintRim,(CRect *)&local_80.field_0,aCStack_28);
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteSprint,(CRect *)&local_80.field_0,aCStack_28);
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteSprint,(CRect *)&local_80.field_0,aCStack_28);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486900` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x486900` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x486900` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x486900` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x486900` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x486900` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x486900` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x486900` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x486920` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x486920` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x486920` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x486920` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x486920` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x1000025f, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x486920` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x486920` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x486920` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x486920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ff, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x486920` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x486928` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x486928` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x486928` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x486928` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x486928` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x486928` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48692c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x48692c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48692c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48694c` | **CALLOTHER** | `(unique, 0x10000307, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x48694c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| 29 | `0x486950` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 30 | `0x486954` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 31 | `0x486958` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 32 | `0x48695c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (const, 0x3e59999a, 4)` | Floating-point multiplication |
| 33 | `0x486960` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 34 | `0x486964` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 35 | `0x486968` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e8ccccd, 4)` | Floating-point multiplication |
| 36 | `0x486968` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x48696c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 38 | `0x486970` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 39 | `0x486974` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x486978` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 41 | `0x48697c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 42 | `0x486980` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 43 | `0x486984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x486998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4869a4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000313, 8), (const, 0xff, 1), (const...` | Direct function call |
| 46 | `0x4869a4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x4869a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5080, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4869a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4869a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4869a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5060, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4869a4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x4869a4` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 53 | `0x4869a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4869ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4869b4` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 56 | `0x4869b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4869b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4869b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4869b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4869b4` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4869b4` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 62 | `0x4869b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4869cc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000333, 8), (const, 0xff, 1), (const...` | Direct function call |
| 64 | `0x4869cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4869cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4869cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4869cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4869cc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x4869cc` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8)` | Type cast without changing bit representation |
| 70 | `0x4869d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4869d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4869dc` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 73 | `0x4869dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4869dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4869dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4869dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4869dc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x4869dc` | **CAST** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 79 | `0x4869e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 80 | `0x4869e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x4869e0` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4869e0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4869e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000197, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4869e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4869e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x4869e4` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4869e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4869f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 89 | `0x4869f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 90 | `0x4869f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 91 | `0x4869f8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 92 | `0x486a00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e8ccccd, 4)` | Floating-point multiplication |
| 93 | `0x486a00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x486a04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 95 | `0x486a04` | **FLOAT_ADD** | `(unique, 0x1000034b, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x486a04` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| 97 | `0x486a08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 98 | `0x486a0c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 99 | `0x486a10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 100 | `0x486a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x486a30` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000357, 8), (const, 0xff, 1), (const...` | Direct function call |
| 102 | `0x486a30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5060, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x486a30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x486a30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x486a30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5040, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x486a30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x486a30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x486a30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x486a30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x486a30` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x486a30` | **CAST** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8)` | Type cast without changing bit representation |
| 112 | `0x486a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x486a40` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000367, 8), (u...` | Direct function call |
| 114 | `0x486a40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x486a40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x486a40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x486a40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x486a40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x486a40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x486a40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x486a40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x486a40` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x486a40` | **CAST** | `(unique, 0x10000367, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 124 | `0x486a40` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x486a40` | **CAST** | `(unique, 0x10000377, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 126 | `0x486a58` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000387, 8), (const, 0xff, 1), (const...` | Direct function call |
| 127 | `0x486a58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x486a58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x486a58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x486a58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x486a58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x486a58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x486a58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x486a58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x486a58` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x486a58` | **CAST** | `(unique, 0x10000387, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 137 | `0x486a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x486a68` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000397, 8), (u...` | Direct function call |
| 139 | `0x486a68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x486a68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x486a68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x486a68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x486a68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x486a68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x486a68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x486a68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x486a68` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x486a68` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0x1000038f, 8)` | Type cast without changing bit representation |
| 149 | `0x486a68` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x486a68` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 151 | `0x486a6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 152 | `0x486a6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x486a6c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x486a6c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x486a6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x486a6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x486a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x486a70` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x486a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x486a78` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x486a7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 162 | `0x486a80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 163 | `0x486a84` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 164 | `0x486a88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 165 | `0x486a88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x486a8c` | **FLOAT_SUB** | `(unique, 0x100003af, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 167 | `0x486a8c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| 168 | `0x486a90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 169 | `0x486a94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 170 | `0x486ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x486ab4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 172 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5080, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5040, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x486ab4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x486abc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x486ac4` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003bb, 8), (r...` | Direct function call |
| 186 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x486ac4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x486ac4` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x486ac4` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8)` | Type cast without changing bit representation |
| 200 | `0x486ac8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x486adc` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 202 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x486adc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x486ae4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x486aec` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003cb, 8), (r...` | Direct function call |
| 216 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x486aec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x486aec` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x486aec` | **CAST** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| 230 | `0x486af0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x486b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x486b08` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 233 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x486b08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x486b10` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x486b18` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003db, 8), (r...` | Direct function call |
| 247 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x486b18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x486b18` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x486b18` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8)` | Type cast without changing bit representation |
| 261 | `0x486b1c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x486b30` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 263 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x486b30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x486b38` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x486b40` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003eb, 8), (r...` | Direct function call |
| 277 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x486b40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x486b40` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x486b40` | **CAST** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8)` | Type cast without changing bit representation |
| 291 | `0x486b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 1999 | 2035 | 36 |
| fStack_7c | (register, 0x5020, 4) | ? | — | 403 | 1671 | 1268 |
| fStack_7c | (register, 0x5020, 4) | ? | — | 392 | 403 | 11 |
| fStack_7c | (register, 0x5040, 4) | ? | — | 365 | 392 | 27 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1671 | 1672 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1672 | 1673 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1673 | 1674 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1674 | 1675 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1675 | 1676 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1676 | 1677 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1677 | 1678 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1678 | 1678 | 0 |
| fStack_74 | (register, 0x5040, 4) | ? | — | 398 | 1703 | 1305 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1703 | 1704 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1704 | 1705 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1705 | 1706 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1706 | 1707 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1707 | 1708 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1708 | 1709 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1709 | 1710 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1710 | 1710 | 0 |
| fStack_6c | (register, 0x5020, 4) | ? | — | 285 | 1731 | 1446 |
| fStack_6c | (register, 0x5020, 4) | ? | — | 272 | 285 | 13 |
| fStack_6c | (register, 0x5040, 4) | ? | — | 243 | 272 | 29 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1731 | 1732 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1732 | 1733 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1733 | 1734 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1734 | 1735 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1735 | 1736 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1736 | 1737 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1737 | 1738 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1738 | 1739 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1739 | 1740 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1740 | 1741 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1741 | 1742 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1742 | 1742 | 0 |
| fStack_64 | (register, 0x5040, 4) | ? | — | 280 | 1763 | 1483 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1763 | 1764 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1764 | 1765 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1765 | 1766 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1766 | 1767 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1767 | 1768 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1768 | 1769 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1769 | 1770 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1770 | 1771 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1771 | 1772 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1772 | 1773 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1773 | 1774 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1774 | 1774 | 0 |
| alpha | (register, 0x4020, 1) | ? | — | 176 | 744 | 568 |
| fVar1 | (register, 0x5000, 4) | ? | — | 89 | 2060 | 1971 |
| fVar2 | (register, 0x5060, 4) | ? | — | 94 | 114 | 20 |
| fVar2 | (register, 0x5120, 4) | ? | — | 121 | 393 | 272 |
| fVar3 | (register, 0x5100, 4) | ? | — | 99 | 403 | 304 |
| fVar4 | (register, 0x5140, 4) | ? | — | 104 | 376 | 272 |
| local_78 | (register, 0x5000, 4) | ? | — | 376 | 1687 | 1311 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1687 | 1688 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1688 | 1689 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1689 | 1690 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1690 | 1691 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1691 | 1692 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1692 | 1693 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1693 | 1694 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1694 | 1694 | 0 |
| local_70 | (register, 0x5060, 4) | ? | — | 1715 | 2069 | 354 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1715 | 1716 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1716 | 1717 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1717 | 1718 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1718 | 1719 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1719 | 1720 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1720 | 1721 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1721 | 1722 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1722 | 1723 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1723 | 1724 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1724 | 1725 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1725 | 1726 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1726 | 1726 | 0 |
| local_80 | (register, 0x5080, 4) | ? | — | 1655 | 2082 | 427 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1655 | 1656 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1656 | 1657 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1657 | 1658 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1658 | 1659 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1659 | 1660 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1660 | 1661 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1661 | 1662 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1662 | 1662 | 0 |
| local_68 | (register, 0x5000, 4) | ? | — | 275 | 1747 | 1472 |
| local_68 | (register, 0x5000, 4) | ? | — | 255 | 275 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1747 | 1748 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1748 | 1749 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1749 | 1750 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1750 | 1751 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1751 | 1752 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1752 | 1753 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1753 | 1754 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1754 | 1755 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1755 | 1756 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1756 | 1757 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1757 | 1758 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1758 | 1758 | 0 |
| local_60 | (register, 0x5020, 4) | ? | — | 133 | 1791 | 1658 |
| local_60 | (register, 0x5020, 4) | ? | — | 115 | 133 | 18 |
| local_60 | (register, 0x5020, 4) | ? | — | 45 | 115 | 70 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1791 | 1792 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1792 | 1793 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1793 | 1794 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1794 | 1795 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1795 | 1796 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1796 | 1797 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1797 | 1798 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1798 | 1799 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1799 | 1800 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1800 | 1801 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1801 | 1802 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1802 | 1803 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1803 | 1804 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1804 | 1805 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1805 | 1806 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1806 | 1806 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Def-Use Graph

Nodes: 119 | Edges: 270

## Decompiler AST

Nodes: 586 | Edges: 585

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x486900 | — |
| stmt_0 | StmtNode | assignment | 0x486900 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x486900 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x486900 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x486900 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x486900 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x486900 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x486900 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x486900 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_16 | StmtNode | load | 0x486920 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x486920 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x486920 | 10 |
| expr_21 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x486920 | 11 |
| expr_23 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x486920 | 12 |
| expr_25 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1000025f, 8), (const, 0x55, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x486920 | 13 |
| expr_27 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x486920 | 14 |
| expr_29 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x486920 | 15 |
| expr_31 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x486920 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ff, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x486920 | 17 |
| expr_35 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002e7, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x486928 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x486928 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x486928 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x486928 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x486928 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x486928 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013f, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | load | 0x48692c | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48692c | 25 |
| expr_51 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48692c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | call | 0x48694c | 27 |
| expr_55 | ExprNode | (unique, 0x10000307, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48694c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x10000307, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x486950 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x486954 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x486958 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48695c | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (const, 0x3e59999a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x486960 | 33 |
| expr_67 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x486964 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x486968 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3e8ccccd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x486968 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48696c | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5140, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x486970 | 38 |
| expr_77 | ExprNode | (register, 0x5120, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x486974 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x486978 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48697c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x486980 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x486984 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x486998 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4869a4 | 45 |
| expr_91 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000313, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x4869a4 | 46 |
| expr_93 | ExprNode | (register, 0x4020, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4869a4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5080, 4), (const, 0xb0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4869a4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0xb0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4869a4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xb0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4869a4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5060, 4), (const, 0xb0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4869a4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4869a4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4869a8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4869ac | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4869b4 | 55 |
| expr_111 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_112 | StmtNode | assignment | 0x4869b4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4869b4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4869b4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4869b4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4869b4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4869b4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4869b8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_126 | StmtNode | call | 0x4869cc | 63 |
| expr_127 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000333, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x4869cc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4869cc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4869cc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4869cc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4869cc | 68 |
| expr_137 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4869cc | 69 |
| expr_139 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4869d0 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4869d4 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_144 | StmtNode | call | 0x4869dc | 72 |
| expr_145 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_146 | StmtNode | assignment | 0x4869dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4869dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4869dc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4869dc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4869dc | 77 |
| expr_155 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4869dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4869e0 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4869e0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4869e0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4869e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4869e0 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000197, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4869e0 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4869e4 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4869e4 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4869e4 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4869f0 | 88 |
| expr_177 | ExprNode | (unique, 0x190f00, 4) (register, 0x5140, 4), (const, 0x40000000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4869f0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4869f4 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4869f8 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x486a00 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e8ccccd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x486a00 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x486a04 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0xc0800000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x486a04 | 95 |
| expr_191 | ExprNode | (unique, 0x1000034b, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x486a04 | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (unique, 0x1000034b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x486a08 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x486a0c | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x486a10 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x486a2c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_202 | StmtNode | call | 0x486a30 | 101 |
| expr_203 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000357, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x486a30 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5060, 4), (const, 0x13c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x486a30 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x13c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x486a30 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x13c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x486a30 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5040, 4), (const, 0x13c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x486a30 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x486a30 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x13c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x486a30 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x13c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x486a30 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x13c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x486a30 | 110 |
| expr_221 | ExprNode | (unique, 0x1000034f, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x486a30 | 111 |
| expr_223 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000034f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x486a34 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_226 | StmtNode | call | 0x486a40 | 113 |
| expr_227 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000367, 8), (uniq... | — | — |
| stmt_228 | StmtNode | assignment | 0x486a40 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x147, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x486a40 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x147, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x486a40 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x147, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x486a40 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x147, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x486a40 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x147, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x486a40 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x147, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x486a40 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x147, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x486a40 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x147, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x486a40 | 122 |
| expr_245 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x486a40 | 123 |
| expr_247 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x486a40 | 124 |
| expr_249 | ExprNode | (unique, 0x1000036f, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x486a40 | 125 |
| expr_251 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000036f, 8) | — | — |
| stmt_252 | StmtNode | call | 0x486a58 | 126 |
| expr_253 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000387, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x486a58 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x154, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x486a58 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x154, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x486a58 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x154, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x486a58 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x154, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x486a58 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x154, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x486a58 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x154, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x486a58 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x154, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x486a58 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x154, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x486a58 | 135 |
| expr_271 | ExprNode | (unique, 0x1000037f, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x486a58 | 136 |
| expr_273 | ExprNode | (unique, 0x10000387, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x486a5c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_276 | StmtNode | call | 0x486a68 | 138 |
| expr_277 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000397, 8), (uniq... | — | — |
| stmt_278 | StmtNode | assignment | 0x486a68 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x15f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x486a68 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x15f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x486a68 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x486a68 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x486a68 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x486a68 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x486a68 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x486a68 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x15f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x486a68 | 147 |
| expr_295 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x486a68 | 148 |
| expr_297 | ExprNode | (unique, 0x10000397, 8) (unique, 0x1000038f, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x486a68 | 149 |
| expr_299 | ExprNode | (unique, 0x1000039f, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x486a68 | 150 |
| expr_301 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000039f, 8) | — | — |
| stmt_302 | StmtNode | load | 0x486a6c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_304 | StmtNode | load | 0x486a6c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x486a6c | 153 |
| expr_307 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x486a6c | 154 |
| expr_309 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x486a6c | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001df, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x486a6c | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x486a70 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x486a70 | 158 |
| expr_317 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x486a70 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ff, 8), (const, 0xc, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x486a78 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x486a7c | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x486a80 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x486a84 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x486a88 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x486a88 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x486a8c | 166 |
| expr_333 | ExprNode | (unique, 0x100003af, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x486a8c | 167 |
| expr_335 | ExprNode | (register, 0x5080, 4) (unique, 0x100003af, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x486a90 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x486a94 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x486ab0 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_342 | StmtNode | call | 0x486ab4 | 171 |
| expr_343 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_344 | StmtNode | assignment | 0x486ab4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5080, 4), (const, 0x1b2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x486ab4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x1b2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x486ab4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x1b2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x486ab4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5040, 4), (const, 0x1b2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x486ab4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1b2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x486ab4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1b2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x486ab4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1b2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x486ab4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1b2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x486ab4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x486ab4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x486ab4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x486ab4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1b2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x486abc | 184 |
| expr_369 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x486ac4 | 185 |
| expr_371 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003bb, 8), (regi... | — | — |
| stmt_372 | StmtNode | assignment | 0x486ac4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1b7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x486ac4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1b7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x486ac4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1b7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x486ac4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1b7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x486ac4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x486ac4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x486ac4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x486ac4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1b7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x486ac4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x486ac4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x486ac4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x486ac4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1b7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x486ac4 | 198 |
| expr_397 | ExprNode | (unique, 0x100003b3, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x486ac4 | 199 |
| expr_399 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x486ac8 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_402 | StmtNode | call | 0x486adc | 201 |
| expr_403 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_404 | StmtNode | assignment | 0x486adc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x486adc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x486adc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x486adc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1c4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x486adc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x486adc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x486adc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x486adc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x486adc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x486adc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1c4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x486adc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x486adc | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1c4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x486ae4 | 214 |
| expr_429 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_430 | StmtNode | call | 0x486aec | 215 |
| expr_431 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003cb, 8), (regi... | — | — |
| stmt_432 | StmtNode | assignment | 0x486aec | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x486aec | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x486aec | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x486aec | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1c9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x486aec | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x486aec | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x486aec | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x486aec | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x486aec | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x486aec | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1c9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x486aec | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x486aec | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x486aec | 228 |
| expr_457 | ExprNode | (unique, 0x100003c3, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x486aec | 229 |
| expr_459 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x486af0 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x486b04 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_464 | StmtNode | call | 0x486b08 | 232 |
| expr_465 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_466 | StmtNode | assignment | 0x486b08 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x486b08 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x486b08 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x486b08 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1dd, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x486b08 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1dd, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x486b08 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1dd, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x486b08 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1dd, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x486b08 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1dd, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x486b08 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1dd, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x486b08 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1dd, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x486b08 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1dd, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x486b08 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1dd, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x486b10 | 245 |
| expr_491 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_492 | StmtNode | call | 0x486b18 | 246 |
| expr_493 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003db, 8), (regi... | — | — |
| stmt_494 | StmtNode | assignment | 0x486b18 | 247 |
| expr_495 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1e2, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x486b18 | 248 |
| expr_497 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1e2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x486900 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x486900 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x486900 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x486900 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x486900 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x486900 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 6 | 0x486900 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 7 | 0x486900 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 8 | 0x486920 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x486920 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 10 | 0x486920 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x486920 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x486920 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x55, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1000025f, 8), (const, 0x55, 8) | inferred |
| 13 | 0x486920 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 14 | 0x486920 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 15 | 0x486920 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 16 | 0x486920 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ff, 8), (const, 0x3, 8) | inferred |
| 17 | 0x486920 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 4)) | (unique, 0x100002ff, 8) | (unique, 0x100002e7, 8), (const, 0x0, 4) | inferred |
| 18 | 0x486928 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x486928 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x486928 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 21 | 0x486928 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 22 | 0x486928 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 23 | 0x486928 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013f, 8), (const, 0xc, 8) | inferred |
| 24 | 0x48692c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x48692c | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 26 | 0x48692c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 27 | 0x48694c | (unique, 0x10000307, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000307, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x48694c | (register, 0x5000, 4) = cast((unique, 0x10000307, 4)) | (register, 0x5000, 4) | (unique, 0x10000307, 4) | inferred |
| 29 | 0x486950 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x486954 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 31 | 0x486958 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 32 | 0x48695c | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (const, 0x3e59999a, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (const, 0x3e59999a, 4) | inferred |
| 33 | 0x486960 | (register, 0x5140, 4) = float_mult((register, 0x5060, 4), (const, 0x3d23d70a, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (const, 0x3d23d70a, 4) | inferred |
| 34 | 0x486964 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 35 | 0x486968 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3e8ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3e8ccccd, 4) | inferred |
| 36 | 0x486968 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x48696c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 38 | 0x486970 | (register, 0x5120, 4) = float_add((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 39 | 0x486974 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x486978 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 41 | 0x48697c | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x486980 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 43 | 0x486984 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 44 | 0x486998 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 45 | 0x4869a4 | (ram, 0x327980, 8)((unique, 0x10000313, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000313, 8), (const, 0xff, 1), (con... | inferred |
| 46 | 0x4869a4 | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 47 | 0x4869a4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5080, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5080, 4), (const, 0xb0, 4) | inferred |
| 48 | 0x4869a4 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0xb0, 4) | inferred |
| 49 | 0x4869a4 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xb0, 4) | inferred |
| 50 | 0x4869a4 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5060, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5060, 4), (const, 0xb0, 4) | inferred |
| 51 | 0x4869a4 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000030b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 52 | 0x4869a4 | (unique, 0x10000313, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8) | inferred |
| 53 | 0x4869a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 54 | 0x4869ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 55 | 0x4869b4 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000323, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 56 | 0x4869b4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4) | inferred |
| 57 | 0x4869b4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4) | inferred |
| 58 | 0x4869b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4) | inferred |
| 59 | 0x4869b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc1, 4) | inferred |
| 60 | 0x4869b4 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000031b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4869b4 | (unique, 0x10000323, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8) | inferred |
| 62 | 0x4869b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 63 | 0x4869cc | (ram, 0x327980, 8)((unique, 0x10000333, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000333, 8), (const, 0xff, 1), (con... | inferred |
| 64 | 0x4869cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4) | inferred |
| 65 | 0x4869cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4) | inferred |
| 66 | 0x4869cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4) | inferred |
| 67 | 0x4869cc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd4, 4) | inferred |
| 68 | 0x4869cc | (unique, 0x1000032b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000032b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 69 | 0x4869cc | (unique, 0x10000333, 8) = cast((unique, 0x1000032b, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8) | inferred |
| 70 | 0x4869d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 71 | 0x4869d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 72 | 0x4869dc | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000343, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 73 | 0x4869dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe5, 4) | inferred |
| 74 | 0x4869dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4) | inferred |
| 75 | 0x4869dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4) | inferred |
| 76 | 0x4869dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe5, 4) | inferred |
| 77 | 0x4869dc | (unique, 0x1000033b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000033b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 78 | 0x4869dc | (unique, 0x10000343, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8) | inferred |
| 79 | 0x4869e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 80 | 0x4869e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x4869e0 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 82 | 0x4869e0 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 83 | 0x4869e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000197, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4869e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 85 | 0x4869e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x4869e4 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 87 | 0x4869e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8), (const, 0xc, 8) | inferred |
| 88 | 0x4869f0 | (unique, 0x190f00, 4) = float_mult((register, 0x5140, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5140, 4), (const, 0x40000000, 4) | inferred |
| 89 | 0x4869f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 90 | 0x4869f4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x4869f8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 92 | 0x486a00 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e8ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e8ccccd, 4) | inferred |
| 93 | 0x486a00 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x486a04 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0xc0800000, 4) | inferred |
| 95 | 0x486a04 | (unique, 0x1000034b, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (unique, 0x1000034b, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x486a04 | (register, 0x5060, 4) = cast((unique, 0x1000034b, 4)) | (register, 0x5060, 4) | (unique, 0x1000034b, 4) | inferred |
| 97 | 0x486a08 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 98 | 0x486a0c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 99 | 0x486a10 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x486a2c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 101 | 0x486a30 | (ram, 0x327980, 8)((unique, 0x10000357, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000357, 8), (const, 0xff, 1), (con... | inferred |
| 102 | 0x486a30 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5060, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5060, 4), (const, 0x13c, 4) | inferred |
| 103 | 0x486a30 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x13c, 4) | inferred |
| 104 | 0x486a30 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x13c, 4) | inferred |
| 105 | 0x486a30 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5040, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5040, 4), (const, 0x13c, 4) | inferred |
| 106 | 0x486a30 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4) | inferred |
| 107 | 0x486a30 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x13c, 4) | inferred |
| 108 | 0x486a30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x13c, 4) | inferred |
| 109 | 0x486a30 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x13c, 4) | inferred |
| 110 | 0x486a30 | (unique, 0x1000034f, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000034f, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 111 | 0x486a30 | (unique, 0x10000357, 8) = cast((unique, 0x1000034f, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8) | inferred |
| 112 | 0x486a34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 113 | 0x486a40 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000367, 8), (unique, 0x10000377, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000367, 8), ... | inferred |
| 114 | 0x486a40 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x147, 4) | inferred |
| 115 | 0x486a40 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x147, 4) | inferred |
| 116 | 0x486a40 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x147, 4) | inferred |
| 117 | 0x486a40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x147, 4) | inferred |
| 118 | 0x486a40 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x147, 4) | inferred |
| 119 | 0x486a40 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x147, 4) | inferred |
| 120 | 0x486a40 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x147, 4) | inferred |
| 121 | 0x486a40 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x147, 4) | inferred |
| 122 | 0x486a40 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000035f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 123 | 0x486a40 | (unique, 0x10000367, 8) = cast((unique, 0x1000035f, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000035f, 8) | inferred |
| 124 | 0x486a40 | (unique, 0x1000036f, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000036f, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 125 | 0x486a40 | (unique, 0x10000377, 8) = cast((unique, 0x1000036f, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000036f, 8) | inferred |
| 126 | 0x486a58 | (ram, 0x327980, 8)((unique, 0x10000387, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000387, 8), (const, 0xff, 1), (con... | inferred |
| 127 | 0x486a58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x154, 4) | inferred |
| 128 | 0x486a58 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x154, 4) | inferred |
| 129 | 0x486a58 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x154, 4) | inferred |
| 130 | 0x486a58 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x154, 4) | inferred |
| 131 | 0x486a58 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x154, 4) | inferred |
| 132 | 0x486a58 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x154, 4) | inferred |
| 133 | 0x486a58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x154, 4) | inferred |
| 134 | 0x486a58 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x154, 4) | inferred |
| 135 | 0x486a58 | (unique, 0x1000037f, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000037f, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 136 | 0x486a58 | (unique, 0x10000387, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000037f, 8) | inferred |
| 137 | 0x486a5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 138 | 0x486a68 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000397, 8), (unique, 0x100003a7, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000397, 8), ... | inferred |
| 139 | 0x486a68 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x15f, 4) | inferred |
| 140 | 0x486a68 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x15f, 4) | inferred |
| 141 | 0x486a68 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15f, 4) | inferred |
| 142 | 0x486a68 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4) | inferred |
| 143 | 0x486a68 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4) | inferred |
| 144 | 0x486a68 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4) | inferred |
| 145 | 0x486a68 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4) | inferred |
| 146 | 0x486a68 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x15f, 4) | inferred |
| 147 | 0x486a68 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000038f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 148 | 0x486a68 | (unique, 0x10000397, 8) = cast((unique, 0x1000038f, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000038f, 8) | inferred |
| 149 | 0x486a68 | (unique, 0x1000039f, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000039f, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 150 | 0x486a68 | (unique, 0x100003a7, 8) = cast((unique, 0x1000039f, 8)) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8) | inferred |
| 151 | 0x486a6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 152 | 0x486a6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x486a6c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 154 | 0x486a6c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 155 | 0x486a6c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001df, 8), (const, 0x4, 8) | inferred |
| 156 | 0x486a6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 157 | 0x486a70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x486a70 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 159 | 0x486a70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0xc, 8) | inferred |
| 160 | 0x486a78 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 161 | 0x486a7c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 162 | 0x486a80 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 163 | 0x486a84 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 164 | 0x486a88 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 165 | 0x486a88 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x486a8c | (unique, 0x100003af, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x100003af, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 167 | 0x486a8c | (register, 0x5080, 4) = cast((unique, 0x100003af, 4)) | (register, 0x5080, 4) | (unique, 0x100003af, 4) | inferred |
| 168 | 0x486a90 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 169 | 0x486a94 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x486ab0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 171 | 0x486ab4 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 172 | 0x486ab4 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5080, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5080, 4), (const, 0x1b2, 4) | inferred |
| 173 | 0x486ab4 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x1b2, 4) | inferred |
| 174 | 0x486ab4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x1b2, 4) | inferred |
| 175 | 0x486ab4 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5040, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5040, 4), (const, 0x1b2, 4) | inferred |
| 176 | 0x486ab4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b2, 4) | inferred |
| 177 | 0x486ab4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b2, 4) | inferred |
| 178 | 0x486ab4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b2, 4) | inferred |
| 179 | 0x486ab4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b2, 4) | inferred |
| 180 | 0x486ab4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4) | inferred |
| 181 | 0x486ab4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4) | inferred |
| 182 | 0x486ab4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b2, 4) | inferred |
| 183 | 0x486ab4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b2, 4) | inferred |
| 184 | 0x486abc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 185 | 0x486ac4 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x100003bb, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003bb, 8), ... | inferred |
| 186 | 0x486ac4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1b7, 4) | inferred |
| 187 | 0x486ac4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1b7, 4) | inferred |
| 188 | 0x486ac4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1b7, 4) | inferred |
| 189 | 0x486ac4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1b7, 4) | inferred |
| 190 | 0x486ac4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4) | inferred |
| 191 | 0x486ac4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4) | inferred |
| 192 | 0x486ac4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4) | inferred |
| 193 | 0x486ac4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b7, 4) | inferred |
| 194 | 0x486ac4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4) | inferred |
| 195 | 0x486ac4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4) | inferred |
| 196 | 0x486ac4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4) | inferred |
| 197 | 0x486ac4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b7, 4) | inferred |
| 198 | 0x486ac4 | (unique, 0x100003b3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100003b3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 199 | 0x486ac4 | (unique, 0x100003bb, 8) = cast((unique, 0x100003b3, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8) | inferred |
| 200 | 0x486ac8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 201 | 0x486adc | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 202 | 0x486adc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4) | inferred |
| 203 | 0x486adc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4) | inferred |
| 204 | 0x486adc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4) | inferred |
| 205 | 0x486adc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c4, 4) | inferred |
| 206 | 0x486adc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c4, 4) | inferred |
| 207 | 0x486adc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c4, 4) | inferred |
| 208 | 0x486adc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c4, 4) | inferred |
| 209 | 0x486adc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c4, 4) | inferred |
| 210 | 0x486adc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c4, 4) | inferred |
| 211 | 0x486adc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c4, 4) | inferred |
| 212 | 0x486adc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4) | inferred |
| 213 | 0x486adc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c4, 4) | inferred |
| 214 | 0x486ae4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 215 | 0x486aec | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x100003cb, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003cb, 8), ... | inferred |
| 216 | 0x486aec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4) | inferred |
| 217 | 0x486aec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4) | inferred |
| 218 | 0x486aec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4) | inferred |
| 219 | 0x486aec | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c9, 4) | inferred |
| 220 | 0x486aec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c9, 4) | inferred |
| 221 | 0x486aec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c9, 4) | inferred |
| 222 | 0x486aec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4) | inferred |
| 223 | 0x486aec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c9, 4) | inferred |
| 224 | 0x486aec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c9, 4) | inferred |
| 225 | 0x486aec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c9, 4) | inferred |
| 226 | 0x486aec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4) | inferred |
| 227 | 0x486aec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4) | inferred |
| 228 | 0x486aec | (unique, 0x100003c3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100003c3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 229 | 0x486aec | (unique, 0x100003cb, 8) = cast((unique, 0x100003c3, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8) | inferred |
| 230 | 0x486af0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 231 | 0x486b04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 232 | 0x486b08 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 233 | 0x486b08 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4) | inferred |
| 234 | 0x486b08 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4) | inferred |
| 235 | 0x486b08 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4) | inferred |
| 236 | 0x486b08 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1dd, 4) | inferred |
| 237 | 0x486b08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1dd, 4) | inferred |
| 238 | 0x486b08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1dd, 4) | inferred |
| 239 | 0x486b08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1dd, 4) | inferred |
| 240 | 0x486b08 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1dd, 4) | inferred |
| 241 | 0x486b08 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1dd, 4) | inferred |
| 242 | 0x486b08 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1dd, 4) | inferred |
| 243 | 0x486b08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1dd, 4) | inferred |
| 244 | 0x486b08 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1dd, 4) | inferred |
| 245 | 0x486b10 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 246 | 0x486b18 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x100003db, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003db, 8), ... | inferred |
| 247 | 0x486b18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e2, 4) | inferred |
| 248 | 0x486b18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e2, 4) | inferred |
| 249 | 0x486b18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4) | inferred |
| 250 | 0x486b18 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1e2, 4) | inferred |
| 251 | 0x486b18 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1e2, 4) | inferred |
| 252 | 0x486b18 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e2, 4) | inferred |
| 253 | 0x486b18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4) | inferred |
| 254 | 0x486b18 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4) | inferred |
| 255 | 0x486b18 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4) | inferred |
| 256 | 0x486b18 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4) | inferred |
| 257 | 0x486b18 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4) | inferred |
| 258 | 0x486b18 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1e2, 4) | inferred |
| 259 | 0x486b18 | (unique, 0x100003d3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100003d3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 260 | 0x486b18 | (unique, 0x100003db, 8) = cast((unique, 0x100003d3, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8) | inferred |
| 261 | 0x486b1c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 262 | 0x486b30 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 263 | 0x486b30 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4) | inferred |
| 264 | 0x486b30 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4) | inferred |
| 265 | 0x486b30 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4) | inferred |
| 266 | 0x486b30 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ef, 4) | inferred |
| 267 | 0x486b30 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4) | inferred |
| 268 | 0x486b30 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4) | inferred |
| 269 | 0x486b30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4) | inferred |
| 270 | 0x486b30 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ef, 4) | inferred |
| 271 | 0x486b30 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4) | inferred |
| 272 | 0x486b30 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ef, 4) | inferred |
| 273 | 0x486b30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4) | inferred |
| 274 | 0x486b30 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1ef, 4) | inferred |
| 275 | 0x486b38 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 276 | 0x486b40 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x100003eb, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100003eb, 8), ... | inferred |
| 277 | 0x486b40 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4) | inferred |
| 278 | 0x486b40 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4) | inferred |
| 279 | 0x486b40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4) | inferred |
| 280 | 0x486b40 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1f4, 4) | inferred |
| 281 | 0x486b40 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f4, 4) | inferred |
| 282 | 0x486b40 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f4, 4) | inferred |
| 283 | 0x486b40 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f4, 4) | inferred |
| 284 | 0x486b40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1f4, 4) | inferred |
| 285 | 0x486b40 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f4, 4) | inferred |
| 286 | 0x486b40 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f4, 4) | inferred |
| 287 | 0x486b40 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f4, 4) | inferred |
| 288 | 0x486b40 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1f4, 4) | inferred |
| 289 | 0x486b40 | (unique, 0x100003e3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100003e3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 290 | 0x486b40 | (unique, 0x100003eb, 8) = cast((unique, 0x100003e3, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8) | inferred |
| 291 | 0x486b5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x486900\n0x486b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486900 | 0x486b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486900\n0x486b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x486900 | 0x486b5f | 152 |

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
    DrawClassicButtons["DrawClassicButtons"]
    Draw_caller["Draw"]
    Draw_caller --> DrawClassicButtons
    None_callee[""]
    DrawClassicButtons -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DrawClassicButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawClassicButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawClassicButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawClassicButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawClassicButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawClassicButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawClassicButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawClassicButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawClassicButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawClassicButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawClassicButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawClassicButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawClassicButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawClassicButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawClassicButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawClassicButtons -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48694c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4869a4` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4869b4` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4869cc` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4869dc` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486a30` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486a40` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486a58` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486a68` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486ab4` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486ac4` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486adc` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486aec` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486b08` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486b18` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486b30` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x486b40` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870090` | — | — | INDIRECTION | No | Yes |
| `0x8ad940` | — | — | DATA | No | Yes |
| `0x486850` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |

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
