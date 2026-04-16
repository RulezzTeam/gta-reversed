# Function: `DrawButtons`

> **Qualified Name:** `CWidgetRegionSteeringSelection::DrawButtons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485564` |
| **Signature** | `void DrawButtons(CWidgetRegionSteeringSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 245 |
| **Body Range** | `0x485564` .. `0x485937` |

## Function Metadata

**Comment:**

WidgetRegionSteeringSelection.cpp:215
DWARF DIE: 40e119
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawButtons(CWidgetRegionSteeringSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x485564
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: void DrawButtons(CWidgetRegionSteeringSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: DrawRotated @ 0x326830 | CSprite2d
 * TYPE: float | float
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionSteeringSelection.cpp:215
   DWARF DIE: 40e119
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawButtons(CWidgetRegionSteeringSelection * this) */

void __thiscall CWidgetRegionSteeringSelection::DrawButtons(CWidgetRegionSteeringSelection *this)

{
  UInt8 alpha;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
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
                       Unresolved local var: CRect RectRight@[???]
                       Unresolved local var: CRect RectLeft@[???]
                       Unresolved local var: float fCenterX@[???]
                       Unresolved local var: float fAnalogScale@[???]
                       Unresolved local var: float fNubScale@[???]
                       Unresolved local var: CRect RectAnalog@[???]
                       Unresolved local var: CRect RectNub@[???] */
                    /* Begin: inline float Width(CRect * this) */
  fVar2 = (this->mDigitalSelection).top;
                    /* Begin: inline float Height(CRect * this) */
  fVar3 = (this->mDigitalSelection).bottom;
  local_60.right = (this->mDigitalSelection).right;
  fVar1 = (float)NEON_ucvtf((uint)(this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.
                                  super_RwRGBA_Base.field_0.field_0.alpha);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar4 = ABS(fVar2 - fVar3) * 0.325;
  fVar5 = ABS(local_60.right - (this->mDigitalSelection).left) * 0.035;
  local_60.top = (fVar2 + fVar3) * 0.5;
  local_60.right = local_60.right - fVar5;
  local_60.bottom = local_60.top - fVar4;
  local_60.top = fVar4 + local_60.top;
  local_60.left = local_60.right - (fVar4 + fVar4);
  alpha = (UInt8)(int)((fVar1 / 255.0) * 255.0);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteRight,&local_60,(CRGBA *)&local_70.field_0);
  CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteRight,&local_60,(CRGBA *)&local_70.field_0);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  local_68 = (this->mDigitalSelection).right + fVar5 * -1.5;
  fStack_6c = ((this->mDigitalSelection).top + (this->mDigitalSelection).bottom) * 0.5;
  local_70 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_68 + fVar4 * -4.0);
  local_68 = local_68 - (fVar4 + fVar4);
  fStack_64 = fStack_6c - fVar4;
  fStack_6c = fVar4 + fStack_6c;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteLeft,(CRect *)&local_70.field_0,(CRGBA *)&local_80.field_0);
  CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteLeft,(CRect *)&local_70.field_0,(CRGBA *)&local_80.field_0);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  local_60.right = (local_60.left + local_60.right) * 0.5;
  fVar2 = ABS((this->mDigitalSelection).top - (this->mDigitalSelection).bottom) * 0.26;
  local_60.top = ((this->mFlickSelection).top + (this->mFlickSelection).bottom) * 0.5;
  fVar1 = ((float)local_70 + local_68) * 0.5;
  local_60.left = local_60.right - fVar2;
  local_60.bottom = local_60.top - fVar2;
  local_60.right = local_60.right + fVar2;
  local_60.top = fVar2 + local_60.top;
  CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::DrawRotated(&this->mSpriteArrow,&local_60,0.0,(CRGBA *)&local_80.field_0);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  local_70 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar1 - fVar2);
  local_68 = fVar2 + fVar1;
  fStack_6c = ((this->mFlickSelection).top + (this->mFlickSelection).bottom) * 0.5;
  fStack_64 = fStack_6c - fVar2;
  fStack_6c = fVar2 + fStack_6c;
  CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::DrawRotated
            (&this->mSpriteArrow,(CRect *)&local_70.field_0,3.14,(CRGBA *)&local_80.field_0);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
  fVar1 = (this->mAnalogSelection).top;
  fVar2 = (this->mAnalogSelection).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar3 = ABS(fVar1 - fVar2);
  local_78 = fVar3 * 0.4125;
  fVar3 = fVar3 * 0.15;
  fStack_7c = (fVar1 + fVar2) * 0.5;
  fVar1 = ((local_60.left + local_60.right) * 0.5 + ((float)local_70 + local_68) * 0.5) * 0.5;
  fStack_74 = fStack_7c - local_78;
  fStack_7c = local_78 + fStack_7c;
  local_80 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar1 - local_78);
  local_78 = local_78 + fVar1;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA((CRGBA *)&local_90.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteCircle,(CRect *)&local_80.field_0,(CRGBA *)&local_90.field_0);
  CRGBA::CRGBA((CRGBA *)&local_90.field_0,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteCircle,(CRect *)&local_80.field_0,(CRGBA *)&local_90.field_0);
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
  local_88 = (float)local_80 + ABS(local_78 - (float)local_80) * 0.35;
  fStack_8c = fStack_74 + ABS(fStack_7c - fStack_74) * 0.35;
  local_90 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_88 - fVar3);
  fStack_84 = fStack_8c - fVar3;
  local_88 = fVar3 + local_88;
  fStack_8c = fVar3 + fStack_8c;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteNub,(CRect *)&local_90.field_0,aCStack_28);
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,alpha);
  CSprite2d::Draw(&this->mSpriteNub,(CRect *)&local_90.field_0,aCStack_28);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485564` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x485564` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x485564` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x485564` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x485564` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x485564` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x485584` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x485584` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x485584` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x485584` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x485584` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100002fb, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x485584` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x485584` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x485584` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x485584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x485584` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x48558c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 17 | `0x48558c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x48558c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48558c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48558c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48558c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x485590` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x485590` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x485590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x485594` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x485594` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x485594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4855ac` | **CALLOTHER** | `(unique, 0x100003cb, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x4855ac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| 30 | `0x4855b0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 31 | `0x4855b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x4855b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 33 | `0x4855bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 34 | `0x4855c0` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 35 | `0x4855c4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 36 | `0x4855cc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (const, 0x3ea66666, 4)` | Floating-point multiplication |
| 37 | `0x4855d0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3d0f5c29, 4)` | Floating-point multiplication |
| 38 | `0x4855d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 39 | `0x4855d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 40 | `0x4855dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 41 | `0x4855e0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point addition |
| 42 | `0x4855e4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 43 | `0x4855e8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 44 | `0x4855ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 45 | `0x4855f0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 46 | `0x4855f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x485608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x485614` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100003d7, 8), (const, 0xff, 1), (const...` | Direct function call |
| 49 | `0x485614` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x485614` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5080, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x485614` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x485614` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5020, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x485614` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5060, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x485614` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x485614` | **CAST** | `(unique, 0x100003d7, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| 56 | `0x485618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x48561c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x485624` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 59 | `0x485624` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x485624` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x485624` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x485624` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x485624` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x485624` | **CAST** | `(unique, 0x100003e7, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 65 | `0x485628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x48563c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100003f7, 8), (const, 0xff, 1), (const...` | Direct function call |
| 67 | `0x48563c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48563c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x48563c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48563c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x48563c` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x48563c` | **CAST** | `(unique, 0x100003f7, 8)` | `(unique, 0x100003ef, 8)` | Type cast without changing bit representation |
| 73 | `0x485640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x485644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x48564c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 76 | `0x48564c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48564c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48564c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48564c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48564c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x48564c` | **CAST** | `(unique, 0x10000407, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 82 | `0x485650` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 83 | `0x485650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x485650` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x485650` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x485650` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x485650` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x485654` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x485654` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x485654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x48565c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x485660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 93 | `0x485660` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x485664` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 95 | `0x48566c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 96 | `0x485670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 97 | `0x485670` | **FLOAT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x485670` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| 99 | `0x485674` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 100 | `0x485678` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 101 | `0x48567c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 102 | `0x485698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x48569c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000041b, 8), (const, 0xff, 1), (const...` | Direct function call |
| 104 | `0x48569c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48569c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48569c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x48569c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x48569c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x48569c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x48569c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x48569c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48569c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x48569c` | **CAST** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8)` | Type cast without changing bit representation |
| 114 | `0x4856a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4856a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4856ac` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x1000042b, 8), (u...` | Direct function call |
| 117 | `0x4856ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4856ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4856ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4856ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4856ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4856ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4856ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4856ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4856ac` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x4856ac` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8)` | Type cast without changing bit representation |
| 127 | `0x4856ac` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x4856ac` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 129 | `0x4856b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4856c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000044b, 8), (const, 0xff, 1), (const...` | Direct function call |
| 131 | `0x4856c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4856c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4856c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4856c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4856c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4856c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4856c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4856c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4856c4` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x4856c4` | **CAST** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 141 | `0x4856c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4856cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4856d4` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x1000045b, 8), (u...` | Direct function call |
| 144 | `0x4856d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4856d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4856d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4856d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4856d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4856d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4856d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4856d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4856d4` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x4856d4` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8)` | Type cast without changing bit representation |
| 154 | `0x4856d4` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x4856d4` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 156 | `0x4856e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x4856e0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4856e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4856e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x4856e4` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4856e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4856e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x4856e8` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4856e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4856ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x4856ec` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4856ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4856f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 169 | `0x485700` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 170 | `0x485704` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 171 | `0x48570c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 172 | `0x485710` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000473, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 173 | `0x485710` | **CAST** | `(unique, 0x10000473, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 174 | `0x485714` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 175 | `0x485718` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| 176 | `0x48571c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 177 | `0x485720` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 178 | `0x485724` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 179 | `0x48572c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 180 | `0x485730` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point addition |
| 181 | `0x485734` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point addition |
| 182 | `0x485738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x485754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x485758` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000047f, 8), (const, 0xff, 1), (const...` | Direct function call |
| 185 | `0x485758` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x485758` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x485758` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x485758` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x485758` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x485758` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x485758` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x485758` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5020, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x485758` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x485758` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8)` | Type cast without changing bit representation |
| 195 | `0x48575c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x485764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x48576c` | **CALL** | `` | `(ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 198 | `0x48576c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x48576c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x48576c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x48576c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x48576c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x48576c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x48576c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x48576c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x48576c` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x48576c` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 208 | `0x485770` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x485770` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x485770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x485774` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x485774` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x485774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x485778` | **FLOAT_SUB** | `(unique, 0x10000497, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 215 | `0x485778` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| 216 | `0x48577c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point addition |
| 217 | `0x485780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x485784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 219 | `0x485788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 220 | `0x48578c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 221 | `0x485790` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 222 | `0x4857ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004a3, 8), (const, 0xff, 1), (const...` | Direct function call |
| 223 | `0x4857ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4857ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4857ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5060, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4857ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5020, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4857ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4857ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4857ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4857ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4857ac` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x4857ac` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 233 | `0x4857b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4857bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4857c4` | **CALL** | `` | `(ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x100004b3, 8), (c...` | Direct function call |
| 236 | `0x4857c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4857c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4857c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4857c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4857c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4857c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4857c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4857c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4857c4` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x4857c4` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8)` | Type cast without changing bit representation |
| 246 | `0x4857c4` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x4857c4` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 248 | `0x4857d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x4857d0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4857d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4857d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x4857d4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4857d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ab, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4857ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100004cb, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 255 | `0x4857ec` | **CAST** | `(unique, 0x100004cb, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 256 | `0x4857f4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 257 | `0x4857f8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 258 | `0x4857fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 259 | `0x485800` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 260 | `0x485804` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 261 | `0x485808` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x3ed33333, 4)` | Floating-point multiplication |
| 262 | `0x48580c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 263 | `0x485810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 264 | `0x485810` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x485814` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 266 | `0x485818` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 267 | `0x48581c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 268 | `0x485820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 269 | `0x485824` | **FLOAT_SUB** | `(unique, 0x100004cf, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 270 | `0x485824` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| 271 | `0x485828` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 272 | `0x485848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x48584c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004db, 8), (const, 0xff, 1), (const...` | Direct function call |
| 274 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5060, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5020, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5040, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x48584c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x48584c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x48584c` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0x100004d3, 8)` | Type cast without changing bit representation |
| 288 | `0x485850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x48585c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100004eb, 8), (u...` | Direct function call |
| 290 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x48585c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x48585c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x48585c` | **CAST** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 304 | `0x48585c` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x48585c` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 306 | `0x485874` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000050b, 8), (const, 0xff, 1), (const...` | Direct function call |
| 307 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x485874` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x485874` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x485874` | **CAST** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 321 | `0x485878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x485884` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x1000051b, 8), (u...` | Direct function call |
| 323 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x485884` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x485884` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x485884` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 337 | `0x485884` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x485884` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 339 | `0x485898` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x48589c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000533, 4)` | Floating-point subtraction |
| 341 | `0x48589c` | **CAST** | `(unique, 0x10000533, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 342 | `0x4858a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |
| 343 | `0x4858a4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 344 | `0x4858a8` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 345 | `0x4858ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 346 | `0x4858ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000537, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x4858ac` | **CAST** | `(unique, 0x10000537, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 348 | `0x4858b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 349 | `0x4858b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 350 | `0x4858b4` | **FLOAT_SUB** | `(unique, 0x1000053b, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 351 | `0x4858b4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| 352 | `0x4858b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 353 | `0x4858bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 354 | `0x4858c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 355 | `0x4858dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4858e0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 357 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5060, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4858e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4858e8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4858f0` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000547, 8), (r...` | Direct function call |
| 375 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4858f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4858f0` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 392 | `0x4858f0` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8)` | Type cast without changing bit representation |
| 393 | `0x4858f4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x485908` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 395 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x485908` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x485910` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x485918` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000557, 8), (r...` | Direct function call |
| 413 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x485918` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x485918` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x485918` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x1000054f, 8)` | Type cast without changing bit representation |
| 431 | `0x485934` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_84 | (register, 0x5060, 4) | ? | — | 912 | 2690 | 1778 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2690 | 2691 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2691 | 2692 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2692 | 2693 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2693 | 2693 | 0 |
| fStack_8c | (register, 0x5020, 4) | ? | — | 922 | 2650 | 1728 |
| fStack_8c | (register, 0x5020, 4) | ? | — | 906 | 922 | 16 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2650 | 2651 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2651 | 2652 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2652 | 2653 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2653 | 2653 | 0 |
| fStack_74 | (register, 0x5040, 4) | ? | — | 768 | 2766 | 1998 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2766 | 2767 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2767 | 2768 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2768 | 2769 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 888 | 2770 | 1882 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2770 | 2771 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2771 | 2772 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2772 | 2773 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2773 | 2773 | 0 |
| fStack_7c | (register, 0x5000, 4) | ? | — | 773 | 2726 | 1953 |
| fStack_7c | (register, 0x5000, 4) | ? | — | 758 | 773 | 15 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2726 | 2727 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2727 | 2728 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2728 | 2729 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 888 | 2730 | 1842 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2730 | 2731 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2731 | 2732 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2732 | 2733 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2733 | 2733 | 0 |
| local_80 | (register, 0x5060, 4) | ? | — | 2706 | 3248 | 542 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2706 | 2707 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2707 | 2708 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2708 | 2709 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2709 | 3262 | 553 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2710 | 2711 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2711 | 2712 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2712 | 2713 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2713 | 2713 | 0 |
| fStack_64 | (register, 0x5020, 4) | ? | — | 612 | 2844 | 2232 |
| fStack_64 | (register, 0x5060, 4) | ? | — | 306 | 2838 | 2532 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2838 | 2839 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2839 | 2840 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2840 | 2841 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2841 | 2842 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2842 | 2843 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2843 | 2843 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2844 | 2845 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2845 | 2846 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2846 | 2847 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2847 | 2848 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2848 | 2849 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2849 | 2850 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2850 | 2851 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2851 | 2852 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2852 | 2853 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2853 | 2853 | 0 |
| local_88 | (register, 0x5000, 4) | ? | — | 917 | 2670 | 1753 |
| local_88 | (register, 0x5000, 4) | ? | — | 904 | 917 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2670 | 2671 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2671 | 2672 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2672 | 2673 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2673 | 2673 | 0 |
| local_90 | (register, 0x5040, 4) | ? | — | 2630 | 3263 | 633 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2630 | 2631 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2631 | 2632 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2632 | 2633 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2633 | 2633 | 0 |
| fStack_6c | (register, 0x5000, 4) | ? | — | 617 | 2804 | 2187 |
| fStack_6c | (register, 0x5000, 4) | ? | — | 607 | 617 | 10 |
| fStack_6c | (register, 0x5020, 4) | ? | — | 311 | 2798 | 2487 |
| fStack_6c | (register, 0x5020, 4) | ? | — | 294 | 311 | 17 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2798 | 2799 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2799 | 2800 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2800 | 2801 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2801 | 2802 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2802 | 2803 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2803 | 2803 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2804 | 2805 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2805 | 2806 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2806 | 2807 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2807 | 2808 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2808 | 2809 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2809 | 2810 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2810 | 2811 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2811 | 2812 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2812 | 2813 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2813 | 2813 | 0 |
| alpha | (register, 0x4020, 1) | ? | — | 198 | 1270 | 1072 |
| local_60 | (register, 0x5000, 4) | ? | — | 508 | 2902 | 2394 |
| local_60 | (register, 0x5000, 4) | ? | — | 476 | 508 | 32 |
| local_60 | (register, 0x5020, 4) | ? | — | 138 | 2894 | 2756 |
| local_60 | (register, 0x5080, 4) | ? | — | 57 | 138 | 81 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2894 | 2895 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2895 | 2896 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2896 | 2897 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2897 | 2898 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2898 | 2899 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2899 | 2900 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2900 | 2901 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 439 | 2901 | 2462 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2902 | 2903 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2903 | 2904 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2904 | 2905 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 721 | 2906 | 2185 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2906 | 2907 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2907 | 2908 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2908 | 2909 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2909 | 2910 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2910 | 2911 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2911 | 2912 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2912 | 2913 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2913 | 2913 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 98 | 3213 | 3115 |
| fVar1 | (register, 0x5000, 4) | ? | — | 679 | 731 | 52 |
| fVar1 | (register, 0x5020, 4) | ? | — | 763 | 783 | 20 |
| fVar1 | (register, 0x5120, 4) | ? | — | 491 | 590 | 99 |
| local_68 | (register, 0x5000, 4) | ? | — | 301 | 2818 | 2517 |
| local_68 | (register, 0x5000, 4) | ? | — | 283 | 301 | 18 |
| local_68 | (register, 0x5060, 4) | ? | — | 590 | 2824 | 2234 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2818 | 2819 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2819 | 2820 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2820 | 2821 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 471 | 2822 | 2351 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2822 | 2823 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2823 | 2823 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2824 | 2825 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 710 | 2826 | 2116 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2826 | 2827 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2827 | 2828 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2828 | 2829 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2829 | 2830 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2830 | 2831 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2831 | 2832 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2832 | 2833 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2833 | 2833 | 0 |
| local_70 | (register, 0x5040, 4) | ? | — | 2784 | 3240 | 456 |
| local_70 | (register, 0x5040, 4) | ? | — | 2778 | 3222 | 444 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2778 | 2779 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2779 | 2780 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2780 | 2781 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2781 | 3235 | 454 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2782 | 2783 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2783 | 2783 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2784 | 2785 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2785 | 3247 | 462 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2786 | 2787 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2787 | 2788 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2788 | 2789 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2789 | 2790 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2790 | 2791 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2791 | 2792 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2792 | 2793 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2793 | 2793 | 0 |
| local_78 | (register, 0x5020, 4) | ? | — | 783 | 2746 | 1963 |
| local_78 | (register, 0x50a0, 4) | ? | — | 746 | 783 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2746 | 2747 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2747 | 2748 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2748 | 2749 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 883 | 2750 | 1867 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2750 | 2751 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2751 | 2752 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2752 | 2753 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2753 | 2753 | 0 |
| fVar4 | (register, 0x5120, 4) | ? | — | 118 | 311 | 193 |
| fVar5 | (register, 0x5140, 4) | ? | — | 123 | 282 | 159 |
| fVar2 | (register, 0x5020, 4) | ? | — | 685 | 731 | 46 |
| fVar2 | (register, 0x5040, 4) | ? | — | 45 | 93 | 48 |
| fVar2 | (register, 0x5140, 4) | ? | — | 481 | 617 | 136 |
| this | (register, 0x4000, 8) | ? | — | 3126 | 3183 | 57 |
| fVar3 | (register, 0x5020, 4) | ? | — | 736 | 751 | 15 |
| fVar3 | (register, 0x5060, 4) | ? | — | 51 | 93 | 42 |
| fVar3 | (register, 0x5120, 4) | ? | — | 751 | 922 | 171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Def-Use Graph

Nodes: 173 | Edges: 404

## Decompiler AST

Nodes: 866 | Edges: 865

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x485564 | — |
| stmt_0 | StmtNode | assignment | 0x485564 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x485564 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x485564 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x485564 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x485564 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x485564 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | load | 0x485584 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x485584 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x485584 | 8 |
| expr_17 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x485584 | 9 |
| expr_19 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x485584 | 10 |
| expr_21 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100002fb, 8), (const, 0x55, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x485584 | 11 |
| expr_23 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x485584 | 12 |
| expr_25 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x485584 | 13 |
| expr_27 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x485584 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c3, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x485584 | 15 |
| expr_31 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003ab, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x48558c | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_34 | StmtNode | load | 0x48558c | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48558c | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48558c | 19 |
| expr_39 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48558c | 20 |
| expr_41 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48558c | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000133, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x485590 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x485590 | 23 |
| expr_47 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x485590 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | load | 0x485594 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x485594 | 26 |
| expr_53 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x485594 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4855ac | 28 |
| expr_57 | ExprNode | (unique, 0x100003cb, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4855ac | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x100003cb, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4855b0 | 30 |
| expr_61 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4855b4 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4855b8 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4855bc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4855c0 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4855c4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4855cc | 36 |
| expr_73 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (const, 0x3ea66666, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4855d0 | 37 |
| expr_75 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x3d0f5c29, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4855d4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4855d8 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4855dc | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5140, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4855e0 | 41 |
| expr_83 | ExprNode | (register, 0x5160, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4855e4 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4855e8 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4855ec | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4855f0 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4855f4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x485608 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_96 | StmtNode | call | 0x485614 | 48 |
| expr_97 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100003d7, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x485614 | 49 |
| expr_99 | ExprNode | (register, 0x4020, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x485614 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5080, 4), (const, 0xc6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x485614 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0xc6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x485614 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5020, 4), (const, 0xc6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x485614 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5060, 4), (const, 0xc6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x485614 | 54 |
| expr_109 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x485614 | 55 |
| expr_111 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100003cf, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x485618 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48561c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_116 | StmtNode | call | 0x485624 | 58 |
| expr_117 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_118 | StmtNode | assignment | 0x485624 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x485624 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x485624 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x485624 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x485624 | 63 |
| expr_127 | ExprNode | (unique, 0x100003df, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x485624 | 64 |
| expr_129 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100003df, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x485628 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_132 | StmtNode | call | 0x48563c | 66 |
| expr_133 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100003f7, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x48563c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xea, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48563c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xea, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48563c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48563c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xea, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48563c | 71 |
| expr_143 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48563c | 72 |
| expr_145 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100003ef, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x485640 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x485644 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_150 | StmtNode | call | 0x48564c | 75 |
| expr_151 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_152 | StmtNode | assignment | 0x48564c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xfb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48564c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xfb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48564c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48564c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xfb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48564c | 80 |
| expr_161 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48564c | 81 |
| expr_163 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003ff, 8) | — | — |
| stmt_164 | StmtNode | load | 0x485650 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_166 | StmtNode | load | 0x485650 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x485650 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x485650 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x485650 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x485650 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x485654 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x485654 | 89 |
| expr_179 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x485654 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x48565c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x485660 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x485660 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x485664 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48566c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x485670 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0xc0800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x485670 | 97 |
| expr_195 | ExprNode | (unique, 0x1000040f, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x485670 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (unique, 0x1000040f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x485674 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x485678 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48567c | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x485698 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_206 | StmtNode | call | 0x48569c | 103 |
| expr_207 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000041b, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x48569c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0x156, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48569c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x156, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48569c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x156, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48569c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5060, 4), (const, 0x156, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48569c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x156, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48569c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x156, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48569c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x156, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48569c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x156, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48569c | 112 |
| expr_225 | ExprNode | (unique, 0x10000413, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48569c | 113 |
| expr_227 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4856a0 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4856a4 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_232 | StmtNode | call | 0x4856ac | 116 |
| expr_233 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x1000042b, 8), (uniq... | — | — |
| stmt_234 | StmtNode | assignment | 0x4856ac | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x167, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4856ac | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x167, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4856ac | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x167, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4856ac | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x167, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4856ac | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x167, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4856ac | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x167, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4856ac | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x167, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4856ac | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x167, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4856ac | 125 |
| expr_251 | ExprNode | (unique, 0x10000423, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4856ac | 126 |
| expr_253 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4856ac | 127 |
| expr_255 | ExprNode | (unique, 0x10000433, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4856ac | 128 |
| expr_257 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4856b0 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_260 | StmtNode | call | 0x4856c4 | 130 |
| expr_261 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000044b, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x4856c4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x17a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4856c4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x17a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4856c4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x17a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4856c4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x17a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4856c4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4856c4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4856c4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4856c4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x17a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4856c4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000443, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4856c4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4856c8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4856cc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4856d4 | 143 |
| expr_287 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x1000045b, 8), (uniq... | — | — |
| stmt_288 | StmtNode | assignment | 0x4856d4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x18b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4856d4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x18b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4856d4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x18b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4856d4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4856d4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4856d4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4856d4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4856d4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x18b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4856d4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000453, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4856d4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000453, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4856d4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000463, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4856d4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4856e0 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4856e0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4856e0 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | load | 0x4856e4 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4856e4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4856e4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0xc, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4856e8 | 162 |
| expr_325 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4856e8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4856e8 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x4856ec | 165 |
| expr_331 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4856ec | 166 |
| expr_333 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4856ec | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000233, 8), (const, 0xc, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4856f8 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x485700 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x485704 | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x48570c | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x485710 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (unique, 0x10000473, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x485710 | 173 |
| expr_347 | ExprNode | (unique, 0x10000473, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x485714 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x485718 | 175 |
| expr_351 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x3e851eb8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x48571c | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x485720 | 177 |
| expr_355 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x485724 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x48572c | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5140, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x485730 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x485734 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x485738 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x485754 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_368 | StmtNode | call | 0x485758 | 184 |
| expr_369 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000047f, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x485758 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x225, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x485758 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x225, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x485758 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x225, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x485758 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x225, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x485758 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x225, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x485758 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0x225, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x485758 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x225, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x485758 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5020, 4), (const, 0x225, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x485758 | 193 |
| expr_387 | ExprNode | (unique, 0x10000477, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x485758 | 194 |
| expr_389 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x48575c | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x485764 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_394 | StmtNode | call | 0x48576c | 197 |
| expr_395 | ExprNode | None (ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_396 | StmtNode | assignment | 0x48576c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x23c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x48576c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x23c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x48576c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x23c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x48576c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x23c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x48576c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x23c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x48576c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x23c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x48576c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x23c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x48576c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x23c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x48576c | 206 |
| expr_413 | ExprNode | (unique, 0x10000487, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x48576c | 207 |
| expr_415 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8) | — | — |
| stmt_416 | StmtNode | load | 0x485770 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x485770 | 209 |
| expr_419 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x485770 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | load | 0x485774 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x485774 | 212 |
| expr_425 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x485774 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000273, 8), (const, 0xc, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x485778 | 214 |
| expr_429 | ExprNode | (unique, 0x10000497, 4) (register, 0x5120, 4), (register, 0x5140, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x485778 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (unique, 0x10000497, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x48577c | 216 |
| expr_433 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x485780 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x485784 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x485788 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x48578c | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x485790 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | call | 0x4857ac | 222 |
| expr_445 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100004a3, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_446 | StmtNode | assignment | 0x4857ac | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0x281, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4857ac | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x281, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4857ac | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5060, 4), (const, 0x281, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4857ac | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5020, 4), (const, 0x281, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4857ac | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x281, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4857ac | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x281, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4857ac | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x281, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4857ac | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x281, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4857ac | 231 |
| expr_463 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4857ac | 232 |
| expr_465 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4857b8 | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4857bc | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_470 | StmtNode | call | 0x4857c4 | 235 |
| expr_471 | ExprNode | None (ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x100004b3, 8), (cons... | — | — |
| stmt_472 | StmtNode | assignment | 0x4857c4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x299, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4857c4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x299, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4857c4 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x299, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4857c4 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x299, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4857c4 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x299, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4857c4 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x299, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4857c4 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x299, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x4857c4 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x299, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x4857c4 | 244 |
| expr_489 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x4857c4 | 245 |
| expr_491 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x4857c4 | 246 |
| expr_493 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x4857c4 | 247 |
| expr_495 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8) | — | — |
| stmt_496 | StmtNode | load | 0x4857d0 | 248 |
| expr_497 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x485564 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x485564 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x485564 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x485564 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x485564 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x485564 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x485584 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x485584 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 8 | 0x485584 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x485584 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 10 | 0x485584 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x55, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100002fb, 8), (const, 0x55, 8) | inferred |
| 11 | 0x485584 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x485584 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x485584 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x485584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c3, 8), (const, 0x3, 8) | inferred |
| 15 | 0x485584 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 4)) | (unique, 0x100003c3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 4) | inferred |
| 16 | 0x48558c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 17 | 0x48558c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x48558c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 19 | 0x48558c | (unique, 0x1000012b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x48558c | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 21 | 0x48558c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 22 | 0x485590 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x485590 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 24 | 0x485590 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0xc, 8) | inferred |
| 25 | 0x485594 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x485594 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 27 | 0x485594 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4855ac | (unique, 0x100003cb, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100003cb, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x4855ac | (register, 0x5000, 4) = cast((unique, 0x100003cb, 4)) | (register, 0x5000, 4) | (unique, 0x100003cb, 4) | inferred |
| 30 | 0x4855b0 | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 31 | 0x4855b4 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4855b8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x4855bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 34 | 0x4855c0 | (register, 0x5060, 4) = float_abs((register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4) | inferred |
| 35 | 0x4855c4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 36 | 0x4855cc | (register, 0x5120, 4) = float_mult((register, 0x5060, 4), (const, 0x3ea66666, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (const, 0x3ea66666, 4) | inferred |
| 37 | 0x4855d0 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x3d0f5c29, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x3d0f5c29, 4) | inferred |
| 38 | 0x4855d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 39 | 0x4855d8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 40 | 0x4855dc | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 41 | 0x4855e0 | (register, 0x5160, 4) = float_add((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 42 | 0x4855e4 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x4855e8 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 44 | 0x4855ec | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x4855f0 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 46 | 0x4855f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 47 | 0x485608 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 48 | 0x485614 | (ram, 0x327980, 8)((unique, 0x100003d7, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100003d7, 8), (const, 0xff, 1), (con... | inferred |
| 49 | 0x485614 | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 50 | 0x485614 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5080, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5080, 4), (const, 0xc6, 4) | inferred |
| 51 | 0x485614 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0xc6, 4) | inferred |
| 52 | 0x485614 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5020, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5020, 4), (const, 0xc6, 4) | inferred |
| 53 | 0x485614 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5060, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5060, 4), (const, 0xc6, 4) | inferred |
| 54 | 0x485614 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003cf, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 55 | 0x485614 | (unique, 0x100003d7, 8) = cast((unique, 0x100003cf, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100003cf, 8) | inferred |
| 56 | 0x485618 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 57 | 0x48561c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 58 | 0x485624 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100003e7, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 59 | 0x485624 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4) | inferred |
| 60 | 0x485624 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4) | inferred |
| 61 | 0x485624 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4) | inferred |
| 62 | 0x485624 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd7, 4) | inferred |
| 63 | 0x485624 | (unique, 0x100003df, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003df, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 64 | 0x485624 | (unique, 0x100003e7, 8) = cast((unique, 0x100003df, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100003df, 8) | inferred |
| 65 | 0x485628 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 66 | 0x48563c | (ram, 0x327980, 8)((unique, 0x100003f7, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100003f7, 8), (const, 0xff, 1), (con... | inferred |
| 67 | 0x48563c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xea, 4) | inferred |
| 68 | 0x48563c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xea, 4) | inferred |
| 69 | 0x48563c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | inferred |
| 70 | 0x48563c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xea, 4) | inferred |
| 71 | 0x48563c | (unique, 0x100003ef, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003ef, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 72 | 0x48563c | (unique, 0x100003f7, 8) = cast((unique, 0x100003ef, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100003ef, 8) | inferred |
| 73 | 0x485640 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 74 | 0x485644 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 75 | 0x48564c | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000407, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 76 | 0x48564c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xfb, 4) | inferred |
| 77 | 0x48564c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xfb, 4) | inferred |
| 78 | 0x48564c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfb, 4) | inferred |
| 79 | 0x48564c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xfb, 4) | inferred |
| 80 | 0x48564c | (unique, 0x100003ff, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003ff, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 81 | 0x48564c | (unique, 0x10000407, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003ff, 8) | inferred |
| 82 | 0x485650 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 83 | 0x485650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x485650 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 85 | 0x485650 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 86 | 0x485650 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 87 | 0x485650 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 88 | 0x485654 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x485654 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 90 | 0x485654 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0xc, 8) | inferred |
| 91 | 0x48565c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 92 | 0x485660 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0xbfc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0xbfc00000, 4) | inferred |
| 93 | 0x485660 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x485664 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x48566c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 96 | 0x485670 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0xc0800000, 4) | inferred |
| 97 | 0x485670 | (unique, 0x1000040f, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (unique, 0x1000040f, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x485670 | (register, 0x5040, 4) = cast((unique, 0x1000040f, 4)) | (register, 0x5040, 4) | (unique, 0x1000040f, 4) | inferred |
| 99 | 0x485674 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 100 | 0x485678 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 101 | 0x48567c | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x485698 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 103 | 0x48569c | (ram, 0x327980, 8)((unique, 0x1000041b, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000041b, 8), (const, 0xff, 1), (con... | inferred |
| 104 | 0x48569c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0x156, 4) | inferred |
| 105 | 0x48569c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x156, 4) | inferred |
| 106 | 0x48569c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x156, 4) | inferred |
| 107 | 0x48569c | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5060, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (const, 0x156, 4) | inferred |
| 108 | 0x48569c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x156, 4) | inferred |
| 109 | 0x48569c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x156, 4) | inferred |
| 110 | 0x48569c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x156, 4) | inferred |
| 111 | 0x48569c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x156, 4) | inferred |
| 112 | 0x48569c | (unique, 0x10000413, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000413, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 113 | 0x48569c | (unique, 0x1000041b, 8) = cast((unique, 0x10000413, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8) | inferred |
| 114 | 0x4856a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 115 | 0x4856a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 116 | 0x4856ac | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x1000042b, 8), (unique, 0x1000043b, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x1000042b, 8), ... | inferred |
| 117 | 0x4856ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x167, 4) | inferred |
| 118 | 0x4856ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x167, 4) | inferred |
| 119 | 0x4856ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x167, 4) | inferred |
| 120 | 0x4856ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x167, 4) | inferred |
| 121 | 0x4856ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x167, 4) | inferred |
| 122 | 0x4856ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x167, 4) | inferred |
| 123 | 0x4856ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x167, 4) | inferred |
| 124 | 0x4856ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x167, 4) | inferred |
| 125 | 0x4856ac | (unique, 0x10000423, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 126 | 0x4856ac | (unique, 0x1000042b, 8) = cast((unique, 0x10000423, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8) | inferred |
| 127 | 0x4856ac | (unique, 0x10000433, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000433, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 128 | 0x4856ac | (unique, 0x1000043b, 8) = cast((unique, 0x10000433, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8) | inferred |
| 129 | 0x4856b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 130 | 0x4856c4 | (ram, 0x327980, 8)((unique, 0x1000044b, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000044b, 8), (const, 0xff, 1), (con... | inferred |
| 131 | 0x4856c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17a, 4) | inferred |
| 132 | 0x4856c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17a, 4) | inferred |
| 133 | 0x4856c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17a, 4) | inferred |
| 134 | 0x4856c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x17a, 4) | inferred |
| 135 | 0x4856c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4) | inferred |
| 136 | 0x4856c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4) | inferred |
| 137 | 0x4856c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4) | inferred |
| 138 | 0x4856c4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x17a, 4) | inferred |
| 139 | 0x4856c4 | (unique, 0x10000443, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 140 | 0x4856c4 | (unique, 0x1000044b, 8) = cast((unique, 0x10000443, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8) | inferred |
| 141 | 0x4856c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 142 | 0x4856cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 143 | 0x4856d4 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x1000045b, 8), (unique, 0x1000046b, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x1000045b, 8), ... | inferred |
| 144 | 0x4856d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18b, 4) | inferred |
| 145 | 0x4856d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18b, 4) | inferred |
| 146 | 0x4856d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18b, 4) | inferred |
| 147 | 0x4856d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4) | inferred |
| 148 | 0x4856d4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4) | inferred |
| 149 | 0x4856d4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4) | inferred |
| 150 | 0x4856d4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4) | inferred |
| 151 | 0x4856d4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x18b, 4) | inferred |
| 152 | 0x4856d4 | (unique, 0x10000453, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000453, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 153 | 0x4856d4 | (unique, 0x1000045b, 8) = cast((unique, 0x10000453, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8) | inferred |
| 154 | 0x4856d4 | (unique, 0x10000463, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000463, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 155 | 0x4856d4 | (unique, 0x1000046b, 8) = cast((unique, 0x10000463, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8) | inferred |
| 156 | 0x4856e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x4856e0 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 158 | 0x4856e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x4, 8) | inferred |
| 159 | 0x4856e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x4856e4 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 161 | 0x4856e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000213, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0xc, 8) | inferred |
| 162 | 0x4856e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x4856e8 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 164 | 0x4856e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | inferred |
| 165 | 0x4856ec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x4856ec | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 167 | 0x4856ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0xc, 8) | inferred |
| 168 | 0x4856f8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 169 | 0x485700 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 170 | 0x485704 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 171 | 0x48570c | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 172 | 0x485710 | (register, 0x5020, 4) = float_add((unique, 0x10000473, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5020, 4) | (unique, 0x10000473, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 173 | 0x485710 | (unique, 0x10000473, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000473, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 174 | 0x485714 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 175 | 0x485718 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (const, 0x3e851eb8, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x3e851eb8, 4) | inferred |
| 176 | 0x48571c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 177 | 0x485720 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 178 | 0x485724 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 179 | 0x48572c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 180 | 0x485730 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 181 | 0x485734 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5060, 4) | inferred |
| 182 | 0x485738 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 183 | 0x485754 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 184 | 0x485758 | (ram, 0x327980, 8)((unique, 0x1000047f, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000047f, 8), (const, 0xff, 1), (con... | inferred |
| 185 | 0x485758 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x225, 4) | inferred |
| 186 | 0x485758 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x225, 4) | inferred |
| 187 | 0x485758 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x225, 4) | inferred |
| 188 | 0x485758 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x225, 4) | inferred |
| 189 | 0x485758 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x225, 4) | inferred |
| 190 | 0x485758 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0x225, 4) | inferred |
| 191 | 0x485758 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x225, 4) | inferred |
| 192 | 0x485758 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5020, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5020, 4), (const, 0x225, 4) | inferred |
| 193 | 0x485758 | (unique, 0x10000477, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000477, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 194 | 0x485758 | (unique, 0x1000047f, 8) = cast((unique, 0x10000477, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8) | inferred |
| 195 | 0x48575c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 196 | 0x485764 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 197 | 0x48576c | (ram, 0x326830, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x1000048f, 8)) |  | (ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 198 | 0x48576c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x23c, 4) | inferred |
| 199 | 0x48576c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x23c, 4) | inferred |
| 200 | 0x48576c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x23c, 4) | inferred |
| 201 | 0x48576c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x23c, 4) | inferred |
| 202 | 0x48576c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x23c, 4) | inferred |
| 203 | 0x48576c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x23c, 4) | inferred |
| 204 | 0x48576c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x23c, 4) | inferred |
| 205 | 0x48576c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x23c, 4) | inferred |
| 206 | 0x48576c | (unique, 0x10000487, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000487, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 207 | 0x48576c | (unique, 0x1000048f, 8) = cast((unique, 0x10000487, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8) | inferred |
| 208 | 0x485770 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x485770 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 210 | 0x485770 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x4, 8) | inferred |
| 211 | 0x485774 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x485774 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 213 | 0x485774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000273, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (const, 0xc, 8) | inferred |
| 214 | 0x485778 | (unique, 0x10000497, 4) = float_sub((register, 0x5120, 4), (register, 0x5140, 4)) | (unique, 0x10000497, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 215 | 0x485778 | (register, 0x5040, 4) = cast((unique, 0x10000497, 4)) | (register, 0x5040, 4) | (unique, 0x10000497, 4) | inferred |
| 216 | 0x48577c | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 217 | 0x485780 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 218 | 0x485784 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x485788 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 220 | 0x48578c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 221 | 0x485790 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x4857ac | (ram, 0x327980, 8)((unique, 0x100004a3, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100004a3, 8), (const, 0xff, 1), (con... | inferred |
| 223 | 0x4857ac | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0x281, 4) | inferred |
| 224 | 0x4857ac | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x281, 4) | inferred |
| 225 | 0x4857ac | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5060, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5060, 4), (const, 0x281, 4) | inferred |
| 226 | 0x4857ac | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5020, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5020, 4), (const, 0x281, 4) | inferred |
| 227 | 0x4857ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x281, 4) | inferred |
| 228 | 0x4857ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x281, 4) | inferred |
| 229 | 0x4857ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x281, 4) | inferred |
| 230 | 0x4857ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x281, 4) | inferred |
| 231 | 0x4857ac | (unique, 0x1000049b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000049b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 232 | 0x4857ac | (unique, 0x100004a3, 8) = cast((unique, 0x1000049b, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8) | inferred |
| 233 | 0x4857b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 234 | 0x4857bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 235 | 0x4857c4 | (ram, 0x326830, 8)((unique, 0x23700, 8), (unique, 0x100004b3, 8), (const, 0x4048f5c3, 4), (unique, 0x100004c3, 8)) |  | (ram, 0x326830, 8), (unique, 0x23700, 8), (unique, 0x100004b3, 8), ... | inferred |
| 236 | 0x4857c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x299, 4) | inferred |
| 237 | 0x4857c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x299, 4) | inferred |
| 238 | 0x4857c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x299, 4) | inferred |
| 239 | 0x4857c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x299, 4) | inferred |
| 240 | 0x4857c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x299, 4) | inferred |
| 241 | 0x4857c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x299, 4) | inferred |
| 242 | 0x4857c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x299, 4) | inferred |
| 243 | 0x4857c4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x299, 4) | inferred |
| 244 | 0x4857c4 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004ab, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 245 | 0x4857c4 | (unique, 0x100004b3, 8) = cast((unique, 0x100004ab, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8) | inferred |
| 246 | 0x4857c4 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004bb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 247 | 0x4857c4 | (unique, 0x100004c3, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8) | inferred |
| 248 | 0x4857d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x4857d0 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 250 | 0x4857d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x4, 8) | inferred |
| 251 | 0x4857d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x4857d4 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 253 | 0x4857d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ab, 8), (const, 0xc, 8) | inferred |
| 254 | 0x4857ec | (register, 0x5040, 4) = float_add((unique, 0x100004cb, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5040, 4) | (unique, 0x100004cb, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 255 | 0x4857ec | (unique, 0x100004cb, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x100004cb, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 256 | 0x4857f4 | (register, 0x5080, 4) = float_add((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 257 | 0x4857f8 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 258 | 0x4857fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 259 | 0x485800 | (register, 0x5020, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4) | inferred |
| 260 | 0x485804 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 261 | 0x485808 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3ed33333, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x3ed33333, 4) | inferred |
| 262 | 0x48580c | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 263 | 0x485810 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 264 | 0x485810 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 265 | 0x485814 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 266 | 0x485818 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 267 | 0x48581c | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 268 | 0x485820 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x485824 | (unique, 0x100004cf, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x100004cf, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 270 | 0x485824 | (register, 0x5060, 4) = cast((unique, 0x100004cf, 4)) | (register, 0x5060, 4) | (unique, 0x100004cf, 4) | inferred |
| 271 | 0x485828 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 272 | 0x485848 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 273 | 0x48584c | (ram, 0x327980, 8)((unique, 0x100004db, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100004db, 8), (const, 0xff, 1), (con... | inferred |
| 274 | 0x48584c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5060, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5060, 4), (const, 0x32f, 4) | inferred |
| 275 | 0x48584c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x32f, 4) | inferred |
| 276 | 0x48584c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5020, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5020, 4), (const, 0x32f, 4) | inferred |
| 277 | 0x48584c | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5040, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5040, 4), (const, 0x32f, 4) | inferred |
| 278 | 0x48584c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x32f, 4) | inferred |
| 279 | 0x48584c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x32f, 4) | inferred |
| 280 | 0x48584c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x32f, 4) | inferred |
| 281 | 0x48584c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x32f, 4) | inferred |
| 282 | 0x48584c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x32f, 4) | inferred |
| 283 | 0x48584c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x32f, 4) | inferred |
| 284 | 0x48584c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x32f, 4) | inferred |
| 285 | 0x48584c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x32f, 4) | inferred |
| 286 | 0x48584c | (unique, 0x100004d3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100004d3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 287 | 0x48584c | (unique, 0x100004db, 8) = cast((unique, 0x100004d3, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004d3, 8) | inferred |
| 288 | 0x485850 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 289 | 0x48585c | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x100004eb, 8), (unique, 0x100004fb, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100004eb, 8), ... | inferred |
| 290 | 0x48585c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x33a, 4) | inferred |
| 291 | 0x48585c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x33a, 4) | inferred |
| 292 | 0x48585c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x33a, 4) | inferred |
| 293 | 0x48585c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x33a, 4) | inferred |
| 294 | 0x48585c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x33a, 4) | inferred |
| 295 | 0x48585c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x33a, 4) | inferred |
| 296 | 0x48585c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x33a, 4) | inferred |
| 297 | 0x48585c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x33a, 4) | inferred |
| 298 | 0x48585c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x33a, 4) | inferred |
| 299 | 0x48585c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x33a, 4) | inferred |
| 300 | 0x48585c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x33a, 4) | inferred |
| 301 | 0x48585c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x33a, 4) | inferred |
| 302 | 0x48585c | (unique, 0x100004e3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004e3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 303 | 0x48585c | (unique, 0x100004eb, 8) = cast((unique, 0x100004e3, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8) | inferred |
| 304 | 0x48585c | (unique, 0x100004f3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100004f3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 305 | 0x48585c | (unique, 0x100004fb, 8) = cast((unique, 0x100004f3, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004f3, 8) | inferred |
| 306 | 0x485874 | (ram, 0x327980, 8)((unique, 0x1000050b, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000050b, 8), (const, 0xff, 1), (con... | inferred |
| 307 | 0x485874 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x347, 4) | inferred |
| 308 | 0x485874 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x347, 4) | inferred |
| 309 | 0x485874 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x347, 4) | inferred |
| 310 | 0x485874 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x347, 4) | inferred |
| 311 | 0x485874 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x347, 4) | inferred |
| 312 | 0x485874 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x347, 4) | inferred |
| 313 | 0x485874 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x347, 4) | inferred |
| 314 | 0x485874 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x347, 4) | inferred |
| 315 | 0x485874 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x347, 4) | inferred |
| 316 | 0x485874 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x347, 4) | inferred |
| 317 | 0x485874 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x347, 4) | inferred |
| 318 | 0x485874 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x347, 4) | inferred |
| 319 | 0x485874 | (unique, 0x10000503, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000503, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 320 | 0x485874 | (unique, 0x1000050b, 8) = cast((unique, 0x10000503, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8) | inferred |
| 321 | 0x485878 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 322 | 0x485884 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x1000051b, 8), (unique, 0x1000052b, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x1000051b, 8), ... | inferred |
| 323 | 0x485884 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x352, 4) | inferred |
| 324 | 0x485884 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x352, 4) | inferred |
| 325 | 0x485884 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x352, 4) | inferred |
| 326 | 0x485884 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x352, 4) | inferred |
| 327 | 0x485884 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x352, 4) | inferred |
| 328 | 0x485884 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x352, 4) | inferred |
| 329 | 0x485884 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x352, 4) | inferred |
| 330 | 0x485884 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x352, 4) | inferred |
| 331 | 0x485884 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x352, 4) | inferred |
| 332 | 0x485884 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x352, 4) | inferred |
| 333 | 0x485884 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x352, 4) | inferred |
| 334 | 0x485884 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x352, 4) | inferred |
| 335 | 0x485884 | (unique, 0x10000513, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000513, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 336 | 0x485884 | (unique, 0x1000051b, 8) = cast((unique, 0x10000513, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8) | inferred |
| 337 | 0x485884 | (unique, 0x10000523, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000523, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 338 | 0x485884 | (unique, 0x1000052b, 8) = cast((unique, 0x10000523, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8) | inferred |
| 339 | 0x485898 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 340 | 0x48589c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff88, 4), (unique, 0x10000533, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x10000533, 4) | inferred |
| 341 | 0x48589c | (unique, 0x10000533, 4) = cast((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000533, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 342 | 0x4858a0 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 343 | 0x4858a4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 344 | 0x4858a8 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 345 | 0x4858ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3eb33333, 4) | inferred |
| 346 | 0x4858ac | (register, 0x5000, 4) = float_add((unique, 0x10000537, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x10000537, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x4858ac | (unique, 0x10000537, 4) = cast((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000537, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 348 | 0x4858b0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3eb33333, 4) | inferred |
| 349 | 0x4858b0 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff8c, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x176400, 4) | inferred |
| 350 | 0x4858b4 | (unique, 0x1000053b, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x1000053b, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 351 | 0x4858b4 | (register, 0x5040, 4) = cast((unique, 0x1000053b, 4)) | (register, 0x5040, 4) | (unique, 0x1000053b, 4) | inferred |
| 352 | 0x4858b8 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 353 | 0x4858bc | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x4858c0 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 355 | 0x4858dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 356 | 0x4858e0 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 357 | 0x4858e0 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5040, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5040, 4), (const, 0x3b9, 4) | inferred |
| 358 | 0x4858e0 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x3b9, 4) | inferred |
| 359 | 0x4858e0 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x3b9, 4) | inferred |
| 360 | 0x4858e0 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5060, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5060, 4), (const, 0x3b9, 4) | inferred |
| 361 | 0x4858e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3b9, 4) | inferred |
| 362 | 0x4858e0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3b9, 4) | inferred |
| 363 | 0x4858e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3b9, 4) | inferred |
| 364 | 0x4858e0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3b9, 4) | inferred |
| 365 | 0x4858e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3b9, 4) | inferred |
| 366 | 0x4858e0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3b9, 4) | inferred |
| 367 | 0x4858e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3b9, 4) | inferred |
| 368 | 0x4858e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3b9, 4) | inferred |
| 369 | 0x4858e0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3b9, 4) | inferred |
| 370 | 0x4858e0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3b9, 4) | inferred |
| 371 | 0x4858e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3b9, 4) | inferred |
| 372 | 0x4858e0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3b9, 4) | inferred |
| 373 | 0x4858e8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 374 | 0x4858f0 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000547, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000547, 8), ... | inferred |
| 375 | 0x4858f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3be, 4) | inferred |
| 376 | 0x4858f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3be, 4) | inferred |
| 377 | 0x4858f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3be, 4) | inferred |
| 378 | 0x4858f0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3be, 4) | inferred |
| 379 | 0x4858f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3be, 4) | inferred |
| 380 | 0x4858f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3be, 4) | inferred |
| 381 | 0x4858f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3be, 4) | inferred |
| 382 | 0x4858f0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3be, 4) | inferred |
| 383 | 0x4858f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3be, 4) | inferred |
| 384 | 0x4858f0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3be, 4) | inferred |
| 385 | 0x4858f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3be, 4) | inferred |
| 386 | 0x4858f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3be, 4) | inferred |
| 387 | 0x4858f0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3be, 4) | inferred |
| 388 | 0x4858f0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3be, 4) | inferred |
| 389 | 0x4858f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3be, 4) | inferred |
| 390 | 0x4858f0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3be, 4) | inferred |
| 391 | 0x4858f0 | (unique, 0x1000053f, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000053f, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 392 | 0x4858f0 | (unique, 0x10000547, 8) = cast((unique, 0x1000053f, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8) | inferred |
| 393 | 0x4858f4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 394 | 0x485908 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 395 | 0x485908 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3cb, 4) | inferred |
| 396 | 0x485908 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3cb, 4) | inferred |
| 397 | 0x485908 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3cb, 4) | inferred |
| 398 | 0x485908 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3cb, 4) | inferred |
| 399 | 0x485908 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3cb, 4) | inferred |
| 400 | 0x485908 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3cb, 4) | inferred |
| 401 | 0x485908 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3cb, 4) | inferred |
| 402 | 0x485908 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3cb, 4) | inferred |
| 403 | 0x485908 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3cb, 4) | inferred |
| 404 | 0x485908 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3cb, 4) | inferred |
| 405 | 0x485908 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3cb, 4) | inferred |
| 406 | 0x485908 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3cb, 4) | inferred |
| 407 | 0x485908 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3cb, 4) | inferred |
| 408 | 0x485908 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3cb, 4) | inferred |
| 409 | 0x485908 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3cb, 4) | inferred |
| 410 | 0x485908 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3cb, 4) | inferred |
| 411 | 0x485910 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 412 | 0x485918 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000557, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000557, 8), ... | inferred |
| 413 | 0x485918 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3d0, 4) | inferred |
| 414 | 0x485918 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3d0, 4) | inferred |
| 415 | 0x485918 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3d0, 4) | inferred |
| 416 | 0x485918 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3d0, 4) | inferred |
| 417 | 0x485918 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3d0, 4) | inferred |
| 418 | 0x485918 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3d0, 4) | inferred |
| 419 | 0x485918 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3d0, 4) | inferred |
| 420 | 0x485918 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3d0, 4) | inferred |
| 421 | 0x485918 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3d0, 4) | inferred |
| 422 | 0x485918 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3d0, 4) | inferred |
| 423 | 0x485918 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3d0, 4) | inferred |
| 424 | 0x485918 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3d0, 4) | inferred |
| 425 | 0x485918 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3d0, 4) | inferred |
| 426 | 0x485918 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3d0, 4) | inferred |
| 427 | 0x485918 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3d0, 4) | inferred |
| 428 | 0x485918 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3d0, 4) | inferred |
| 429 | 0x485918 | (unique, 0x1000054f, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000054f, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 430 | 0x485918 | (unique, 0x10000557, 8) = cast((unique, 0x1000054f, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000054f, 8) | inferred |
| 431 | 0x485934 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x485564\n0x485934"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485564 | 0x485934 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x485564\n0x485937"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x485564 | 0x485937 | 245 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteeringSelection * |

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
| call_arg | callee: (ram, 0x326830, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x326830, 8) |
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
    DrawButtons["DrawButtons"]
    Draw_caller["Draw"]
    Draw_caller --> DrawButtons
    None_callee[""]
    DrawButtons -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    DrawRotated_callee["DrawRotated"]
    DrawButtons -->|"call"| DrawRotated_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    DrawRotated_callee["DrawRotated"]
    DrawButtons -->|"call"| DrawRotated_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawButtons -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawButtons -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawButtons -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4855ac` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x485614` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x485624` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48563c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x48564c` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48569c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4856ac` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4856c4` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4856d4` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x485758` | No | Yes | CRGBA |
| `DrawRotated` | `CSprite2d` | `0x326830` | `0x48576c` | No | Yes | DrawRotated |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4857ac` | No | Yes | CRGBA |
| `DrawRotated` | `CSprite2d` | `0x326830` | `0x4857c4` | No | Yes | DrawRotated |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48584c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x48585c` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x485874` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x485884` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4858e0` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4858f0` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x485908` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x485918` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870010` | — | — | INDIRECTION | No | Yes |
| `0x8ad718` | — | — | DATA | No | Yes |
| `0x485474` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
