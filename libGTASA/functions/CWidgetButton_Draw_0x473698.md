# Function: `Draw`

> **Qualified Name:** `CWidgetButton::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473698` |
| **Signature** | `void Draw(CWidgetButton * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x473698` .. `0x473847` |

## Function Metadata

**Comment:**

WidgetButton.cpp:52
DWARF DIE: 30c9e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetButton * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473698
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void Draw(CWidgetButton * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x327030 | CSprite2d
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * TYPE: float | float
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
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: CWidgetButton * | CWidgetButton
 * TYPE: bool | bool
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButton.cpp:52
   DWARF DIE: 30c9e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetButton * this) */

void __thiscall CWidgetButton::Draw(CWidgetButton *this)

{
  bool bVar1;
  CSprite2d *pCVar2;
  float fVar3;
  float fVar4;
  CRGBA aCStack_58 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_50;
  float local_4c;
  float local_48;
  float local_44;
  CRect local_40;
  
  if ((this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha != '\0') {
    pCVar2 = &(this->super_CWidget).m_Sprite;
    if (pCVar2->mpTexture != (RwTexture *)0x0) {
      CSprite2d::Draw(pCVar2,&(this->super_CWidget).m_RectScreen,&(this->super_CWidget).m_Color);
    }
    pCVar2 = &this->m_SpriteFill;
    if (pCVar2->mpTexture != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fVisibleLevel@[???]
                       Unresolved local var: CRect RectUnfilled@[???]
                       Unresolved local var: CRect Rectfilled@[???] */
      local_40.bottom = (this->super_CWidget).m_RectScreen.bottom;
      local_40.left = (this->super_CWidget).m_RectScreen.left;
                    /* Begin: inline float Height(CRect * this) */
      local_40.right = (this->super_CWidget).m_RectScreen.right;
      fVar4 = 1.0 - (this->m_fTVTop + this->m_fFillLevel * (this->m_fTVBottom - this->m_fTVTop));
      local_40.top = local_40.bottom +
                     ABS((this->super_CWidget).m_RectScreen.top - local_40.bottom) * fVar4;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA((CRGBA *)&local_50.field_0,0xff,0xff,0xff,
                   (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                   alpha);
      CSprite2d::Draw(pCVar2,&local_40,(CRGBA *)&local_50.field_0,0.0,0.0,1.0,0.0,0.0,fVar4,1.0,
                      fVar4);
      local_44 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
      local_4c = (this->super_CWidget).m_RectScreen.top;
      local_50 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(this->super_CWidget).m_RectScreen.left;
      local_48 = (this->super_CWidget).m_RectScreen.right;
      local_44 = local_44 + ABS(local_4c - local_44) * fVar4;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_58,0x99,0xcc,0x99,
                   (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                   alpha);
      CSprite2d::Draw(pCVar2,(CRect *)&local_50.field_0,aCStack_58,0.0,fVar4,1.0,fVar4,0.0,1.0,1.0,
                      1.0);
    }
    bVar1 = CHID::Implements((this->super_CWidget).m_HIDMapping);
    if ((bVar1) &&
       ((((this->super_CWidget).m_nFlags >> 0xb & 1) != 0 || (CCheat::m_bShowMappings != false)))) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fScale@[???]
                       Begin: inline float Height(CRect * this) */
      fVar3 = (this->super_CWidget).m_RectScreen.top;
      fVar4 = ABS(fVar3 - (this->super_CWidget).m_RectScreen.bottom) * 0.375;
      CHID::DrawHelpIcon((char *)0x0,(this->super_CWidget).m_HIDMapping,
                         (this->super_CWidget).m_RectScreen.right - fVar4,fVar3 - fVar4,fVar4,
                         (uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
                               field_0.alpha,false);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4736b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4736b0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4736b0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000064, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4736b0` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4736b0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4736b0` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4736b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4736b0` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4736b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4736b4` | **CBRANCH** | `` | `(ram, 0x473834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4736bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 11 | `0x4736bc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4736bc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4736bc` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4736c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4736c0` | **CBRANCH** | `` | `(ram, 0x4736d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4736c4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4736c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4736c8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4736c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4736cc` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 21 | `0x4736cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4736cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4736cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4736cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4736cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4736cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4736cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4736cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4736cc` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4736d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4736d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4736d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4736d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4736d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4736d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4736d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4736d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4736d0` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4736d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 40 | `0x4736d4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4736d4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4736d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4736d8` | **CBRANCH** | `` | `(ram, 0x4737dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4736dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x4736dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x4736dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4736dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4736e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x4736e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4736e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4736e4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4736e4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100000d4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4736e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4736e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 55 | `0x4736e8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4736e8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4736e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4736ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x4736f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 60 | `0x4736f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x4736f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4736f4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4736f4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000fc, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4736f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4736f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x4736f8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4736f8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000010c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4736f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x473700` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 70 | `0x473704` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 71 | `0x473708` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 72 | `0x47370c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 73 | `0x47370c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x473720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x473720` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x473720` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000011c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x473720` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x473720` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x473720` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x473720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000464, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x473720` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x473724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x473734` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000474, 8), (const, 0xff, 1), (const...` | Direct function call |
| 84 | `0x473734` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x48f00, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x473734` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x473734` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x473734` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5060, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x473734` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x473734` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x473734` | **CAST** | `(unique, 0x10000474, 8)` | `(unique, 0x1000046c, 8)` | Type cast without changing bit representation |
| 91 | `0x473738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47373c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x473764` | **CALL** | `` | `(ram, 0x327030, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 94 | `0x473764` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x473764` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x473764` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x473764` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x473764` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x473764` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x473764` | **CAST** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8)` | Type cast without changing bit representation |
| 101 | `0x473768` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x473768` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x473768` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000144, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x473768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x47376c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x47376c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x47376c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000154, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x47376c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x473770` | **LOAD** | `(unique, 0x1000048c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000374, 8)` | Load value from memory address |
| 110 | `0x473770` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x473770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x473770` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x473770` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| 114 | `0x473774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x473774` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x473774` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000174, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x473774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x473778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x47377c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 120 | `0x473780` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 121 | `0x473784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 122 | `0x473784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x473798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x473798` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x473798` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000018c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x473798` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x473798` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x473798` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x473798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000490, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x473798` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x4737a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const, 0...` | Direct function call |
| 132 | `0x4737a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4737a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4737a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4737a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5000, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4737a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4737a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4737a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4737a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4737a8` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4737ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4737b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4737d8` | **CALL** | `` | `(ram, 0x327030, 8), (register, 0x40a0, 8), (unique, 0x100004a0, 8), (...` | Direct function call |
| 144 | `0x4737d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4737d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4737d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4737d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4737d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4737d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4737d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4737d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4737d8` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4737d8` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x4737d8` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8)` | Type cast without changing bit representation |
| 155 | `0x4737dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x4737dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4737dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4737dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4737dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4737dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4737dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4737dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4737dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4737dc` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4737dc` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4737dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4737e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 168 | `0x4737e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4737e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4737e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4737e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4737e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4737e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4737e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4737e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4737e0` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4737e4` | **CBRANCH** | `` | `(ram, 0x473834, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4737e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x4737e8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4737e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bc, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4737ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x4737ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 183 | `0x4737ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x4737ec` | **CBRANCH** | `` | `(ram, 0x473800, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x4737fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76972, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 186 | `0x4737fc` | **CBRANCH** | `` | `(ram, 0x473834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x473800` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 188 | `0x473800` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 189 | `0x473800` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x473800` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x473800` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001cc, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x473800` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001dc, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x473800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x473800` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x473804` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x473804` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x473804` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100001ec, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x473804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000304, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x473808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x473808` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x473808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x47380c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x47380c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x47380c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000020c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x47380c` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x47380c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x47380c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x47380c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x47380c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x473814` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 211 | `0x473818` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 212 | `0x47381c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3ec00000, 4)` | Floating-point multiplication |
| 213 | `0x473820` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 214 | `0x473824` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 215 | `0x473830` | **CALL** | `` | `(ram, 0x3217f0, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (register,...` | Direct function call |
| 216 | `0x473830` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x473830` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x473830` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x473830` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x473830` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x473830` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x473830` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x473830` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x473830` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x473830` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x473834` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x473844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x473844` | **COPY** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (register, 0x5000, 4) | ? | — | 239 | 1243 | 1004 |
| local_44 | (register, 0x5000, 4) | ? | — | 204 | 239 | 35 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1240 | 1249 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1240 | 1249 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1248 | 1249 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1243 | 1244 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1244 | 1248 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1245 | 1248 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1245 | 1246 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1246 | 1246 | 0 |
| local_40 | (unique, 0x48f00, 4) | ? | — | 81 | 1251 | 1170 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1250 | 1259 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1250 | 1259 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1258 | 1259 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1251 | 1252 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1252 | 1253 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1253 | 1254 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1254 | 1258 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1255 | 1258 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1255 | 1256 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1256 | 1256 | 0 |
| local_4c | (register, 0x5020, 4) | ? | — | 210 | 1223 | 1013 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1220 | 1229 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1220 | 1229 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1228 | 1229 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1223 | 1224 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1224 | 1228 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1225 | 1228 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1225 | 1226 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1226 | 1226 | 0 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 219 | 1233 | 1014 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1230 | 1239 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1230 | 1239 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1238 | 1239 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1233 | 1234 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1234 | 1238 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1235 | 1238 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1235 | 1236 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1236 | 1236 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 1423 | 1373 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 202 | 1376 | 1174 |
| this | (register, 0x4000, 8) | ? | — | 1366 | 1419 | 53 |
| fVar3 | (register, 0x5060, 4) | ? | — | 342 | 378 | 36 |
| fVar4 | (register, 0x5040, 4) | ? | — | 368 | 387 | 19 |
| fVar4 | (register, 0x5120, 4) | ? | — | 104 | 302 | 198 |
| bVar1 | (register, 0x4000, 1) | ? | — | 307 | 312 | 5 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 1213 | 1499 | 286 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1210 | 1219 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1210 | 1219 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1218 | 1219 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1213 | 1214 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1214 | 1218 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1215 | 1218 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1215 | 1216 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1216 | 1216 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButton * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x4736d0 | MULTIEQUAL@0x4737dc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x4737dc | INDIRECT@0x4737e0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4736d0 | MULTIEQUAL@0x4737dc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4737dc | INDIRECT@0x4737e0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x4736d0 | MULTIEQUAL@0x4737dc |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x4737dc | INDIRECT@0x4737e0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x4736d0 | MULTIEQUAL@0x4737dc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x4737dc | INDIRECT@0x4737e0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4736d0 | MULTIEQUAL@0x4737dc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4737dc | INDIRECT@0x4737e0 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 141

## Decompiler AST

Nodes: 469 | Edges: 468

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473698 | — |
| block_1 | BlockNode | B1 | 0x4736b8 | — |
| block_2 | BlockNode | B2 | 0x4736c4 | — |
| block_3 | BlockNode | B3 | 0x4736d0 | — |
| block_4 | BlockNode | B4 | 0x4736dc | — |
| block_5 | BlockNode | B5 | 0x4737dc | — |
| block_6 | BlockNode | B6 | 0x4737e8 | — |
| block_7 | BlockNode | B7 | 0x4737f0 | — |
| block_8 | BlockNode | B8 | 0x473800 | — |
| block_9 | BlockNode | B9 | 0x473834 | — |
| stmt_0 | StmtNode | load | 0x4736b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4736b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4736b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000064, 8), (const, 0x55, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4736b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4736b0 | 4 |
| expr_9 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4736b0 | 5 |
| expr_11 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4736b0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045c, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4736b0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100003fc, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4736b4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4736b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x473834, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4736bc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4736bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4736bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4736bc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4736c0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4736c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x4736d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4736c4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4736c4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008c, 8), (const, 0x55, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4736c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4736c8 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009c, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4736cc | 20 |
| expr_41 | ExprNode | None (ram, 0x32d540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_42 | StmtNode | assignment | 0x4736cc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4736cc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4736cc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4736cc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4736cc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4736cc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4736cc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4736cc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4736cc | 29 |
| expr_59 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4736d0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x4736d0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x4736d0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x4736d0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x4736d0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x4736d0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x4736d0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x4736d0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x4736d0 | 38 |
| expr_77 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (ram, 0xa76972, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4736d4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4736d4 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4736d4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4736d8 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4736d8 | 43 |
| expr_87 | ExprNode | None (ram, 0x4737dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x4736dc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4736dc | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4736dc | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4736dc | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4736e0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4736e0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4736e4 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4736e4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4736e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100000d4, 8), (const, 0x2c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4736e4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4736e8 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4736e8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4736e8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4736e8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4736ec | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4736f0 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4736f0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4736f4 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4736f4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4736f4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000fc, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4736f4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4736f8 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4736f8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4736f8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000010c, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4736f8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x473700 | 69 |
| expr_139 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x473704 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x473708 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47370c | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47370c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | load | 0x473720 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x473720 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x473720 | 76 |
| expr_153 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000011c, 8), (const, 0x55, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x473720 | 77 |
| expr_155 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x473720 | 78 |
| expr_157 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x10000354, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x473720 | 79 |
| expr_159 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x473720 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000464, 8), (const, 0x3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x473720 | 81 |
| expr_163 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000040c, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x473724 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x473734 | 83 |
| expr_167 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000474, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x473734 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x48f00, 4), (const, 0x95, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x473734 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x473734 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x95, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x473734 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5060, 4), (const, 0x95, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x473734 | 88 |
| expr_177 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x95, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x473734 | 89 |
| expr_179 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x473734 | 90 |
| expr_181 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000046c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x473738 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47373c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x473764 | 93 |
| expr_187 | ExprNode | None (ram, 0x327030, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_188 | StmtNode | assignment | 0x473764 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x473764 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xca, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x473764 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x473764 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x473764 | 98 |
| expr_197 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0xca, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x473764 | 99 |
| expr_199 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x473764 | 100 |
| expr_201 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8) | — | — |
| stmt_202 | StmtNode | load | 0x473768 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x473768 | 102 |
| expr_205 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x473768 | 103 |
| expr_207 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000144, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x473768 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | load | 0x47376c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x47376c | 106 |
| expr_213 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x47376c | 107 |
| expr_215 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000154, 8), (const, 0x2c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x47376c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029c, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x473770 | 109 |
| expr_219 | ExprNode | (unique, 0x1000048c, 4) (const, 0x1b1, 4), (unique, 0x10000374, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x473770 | 110 |
| expr_221 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x473770 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x473770 | 112 |
| expr_225 | ExprNode | (unique, 0x10000374, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x473770 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (unique, 0x1000048c, 4) | — | — |
| stmt_228 | StmtNode | load | 0x473774 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x473774 | 115 |
| expr_231 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x473774 | 116 |
| expr_233 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000174, 8), (const, 0x2c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x473774 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b4, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x473778 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x47377c | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x473780 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x473784 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x473784 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | load | 0x473798 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x473798 | 124 |
| expr_249 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x473798 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000018c, 8), (const, 0x55, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x473798 | 126 |
| expr_253 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x473798 | 127 |
| expr_255 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x473798 | 128 |
| expr_257 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x473798 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000490, 8), (const, 0x3, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x473798 | 130 |
| expr_261 | ExprNode | (unique, 0x10000490, 8) (unique, 0x1000041c, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | call | 0x4737a8 | 131 |
| expr_263 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const, 0xcc... | — | — |
| stmt_264 | StmtNode | assignment | 0x4737a8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4737a8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0xff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4737a8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4737a8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x5000, 4), (const, 0xff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4737a8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4737a8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xff, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4737a8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4737a8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4737a8 | 140 |
| expr_281 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0xff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4737ac | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4737b0 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4737d8 | 143 |
| expr_287 | ExprNode | None (ram, 0x327030, 8), (register, 0x40a0, 8), (unique, 0x100004a0, 8), (uni... | — | — |
| stmt_288 | StmtNode | assignment | 0x4737d8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x12e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4737d8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4737d8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4737d8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4737d8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4737d8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4737d8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4737d8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4737d8 | 152 |
| expr_305 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x12e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4737d8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000498, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4737d8 | 154 |
| expr_309 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8) | — | — |
| stmt_310 | StmtNode | load | 0x4737dc | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4737dc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x4737dc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x4737dc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x4737dc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x4737dc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4737dc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x4737dc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x4737dc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x4737dc | 164 |
| expr_329 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (ram, 0xa76972, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4737dc | 165 |
| expr_331 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4737dc | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | call | 0x4737e0 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4737e0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x133, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4737e0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x133, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4737e0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x133, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4737e0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x133, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4737e0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x133, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4737e0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x133, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4737e0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x133, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4737e0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x133, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4737e0 | 176 |
| expr_353 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x133, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x4737e4 | 177 |
| expr_355 | ExprNode | None (ram, 0x473834, 1), (register, 0x4000, 1) | — | — |
| stmt_356 | StmtNode | load | 0x4737e8 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4737e8 | 179 |
| expr_359 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4737e8 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bc, 8), (const, 0x8c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4737ec | 181 |
| expr_363 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4737ec | 182 |
| expr_365 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4737ec | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x4737ec | 184 |
| expr_369 | ExprNode | None (ram, 0x473800, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4737fc | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76972, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x4737fc | 186 |
| expr_373 | ExprNode | None (ram, 0x473834, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | load | 0x473800 | 187 |
| expr_375 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_376 | StmtNode | load | 0x473800 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x473800 | 189 |
| expr_379 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x473800 | 190 |
| expr_381 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x473800 | 191 |
| expr_383 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001cc, 8), (const, 0x2c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x473800 | 192 |
| expr_385 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001dc, 8), (const, 0x2c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x473800 | 193 |
| expr_387 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002e4, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x473800 | 194 |
| expr_389 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f4, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | load | 0x473804 | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x473804 | 196 |
| expr_393 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x473804 | 197 |
| expr_395 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100001ec, 8), (const, 0x2c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x473804 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000304, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | load | 0x473808 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x473808 | 200 |
| expr_401 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x473808 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x47380c | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x47380c | 203 |
| expr_407 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47380c | 204 |
| expr_409 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000020c, 8), (const, 0x55, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x47380c | 205 |
| expr_411 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x47380c | 206 |
| expr_413 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x47380c | 207 |
| expr_415 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x47380c | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a8, 8), (const, 0x3, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x47380c | 209 |
| expr_419 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x1000042c, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x473814 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x473818 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x47381c | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3ec00000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x473820 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x473824 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | call | 0x473830 | 215 |
| expr_431 | ExprNode | None (ram, 0x3217f0, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_432 | StmtNode | assignment | 0x473830 | 216 |
| expr_433 | ExprNode | (register, 0x4010, 4) (unique, 0x4a100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x473830 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x183, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x473830 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x183, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x473830 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x183, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x473830 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x183, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x473830 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x183, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x473830 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x183, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x473830 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x183, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x473830 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x183, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x473830 | 225 |
| expr_451 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x183, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x473834 | 226 |
| expr_453 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1)... | — | — |
| stmt_454 | StmtNode | return | 0x473844 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x473844 | 228 |
| expr_457 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4736b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4736b0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4736b0 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x55, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000064, 8), (const, 0x55, 8) | inferred |
| 3 | 0x4736b0 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4736b0 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4736b0 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4736b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045c, 8), (const, 0x3, 8) | inferred |
| 7 | 0x4736b0 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 4)) | (unique, 0x1000045c, 8) | (unique, 0x100003fc, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4736b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4736b4 | if ((unique, 0x31500, 1)) goto (ram, 0x473834, 1) |  | (ram, 0x473834, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4736bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 11 | 0x4736bc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4736bc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4736bc | (register, 0x4000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 14 | 0x4736c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4736c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4736d0, 1) |  | (ram, 0x4736d0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4736c4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4736c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008c, 8), (const, 0x55, 8) | inferred |
| 18 | 0x4736c8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4736c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009c, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x4736cc | (ram, 0x32d540, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 21 | 0x4736cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | inferred |
| 22 | 0x4736cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x32, 4) | inferred |
| 23 | 0x4736cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | inferred |
| 24 | 0x4736cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 25 | 0x4736cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | inferred |
| 26 | 0x4736cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x32, 4) | inferred |
| 27 | 0x4736cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 28 | 0x4736cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | inferred |
| 29 | 0x4736cc | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x32, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x32, 4) | inferred |
| 30 | 0x4736d0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 31 | 0x4736d0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 32 | 0x4736d0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 33 | 0x4736d0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 34 | 0x4736d0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 35 | 0x4736d0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 36 | 0x4736d0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 37 | 0x4736d0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 38 | 0x4736d0 | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1) | inferred |
| 39 | 0x4736d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 40 | 0x4736d4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 41 | 0x4736d4 | (unique, 0x100000b4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4736d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4736d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4737dc, 1) |  | (ram, 0x4737dc, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x4736dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x4736dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x4736dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 47 | 0x4736dc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 48 | 0x4736e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x4736e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 50 | 0x4736e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4736e4 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4736e4 | (unique, 0x10000244, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x2c, 8)) | (unique, 0x10000244, 8) | (unique, 0x100000d4, 8), (const, 0x2c, 8) | inferred |
| 53 | 0x4736e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000244, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (const, 0xc, 8) | inferred |
| 54 | 0x4736e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 55 | 0x4736e8 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4736e8 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4736e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x4736ec | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4736f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x4736f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x4736f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4736f4 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4736f4 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x2c, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100000fc, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x4736f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | inferred |
| 65 | 0x4736f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x4736f8 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4736f8 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x2c, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000010c, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x4736f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 69 | 0x473700 | (register, 0x5120, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x473704 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x473708 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 72 | 0x47370c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 73 | 0x47370c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x473720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x473720 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x473720 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x55, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000011c, 8), (const, 0x55, 8) | inferred |
| 77 | 0x473720 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x473720 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 79 | 0x473720 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 80 | 0x473720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000464, 8), (const, 0x3, 8) | inferred |
| 81 | 0x473720 | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 4)) | (unique, 0x10000464, 8) | (unique, 0x1000040c, 8), (const, 0x0, 4) | inferred |
| 82 | 0x473724 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 83 | 0x473734 | (ram, 0x327980, 8)((unique, 0x10000474, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000474, 8), (const, 0xff, 1), (con... | inferred |
| 84 | 0x473734 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x48f00, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x48f00, 4), (const, 0x95, 4) | inferred |
| 85 | 0x473734 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x95, 4) | inferred |
| 86 | 0x473734 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x95, 4) | inferred |
| 87 | 0x473734 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5060, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5060, 4), (const, 0x95, 4) | inferred |
| 88 | 0x473734 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x95, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x95, 4) | inferred |
| 89 | 0x473734 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000046c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 90 | 0x473734 | (unique, 0x10000474, 8) = cast((unique, 0x1000046c, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000046c, 8) | inferred |
| 91 | 0x473738 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 92 | 0x47373c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 93 | 0x473764 | (ram, 0x327030, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x10000484, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5120, 4), (const, 0x3f800000, 4), (register, 0x5120, 4)) |  | (ram, 0x327030, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 94 | 0x473764 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | inferred |
| 95 | 0x473764 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xca, 4) | inferred |
| 96 | 0x473764 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | inferred |
| 97 | 0x473764 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | inferred |
| 98 | 0x473764 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0xca, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0xca, 4) | inferred |
| 99 | 0x473764 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000047c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 100 | 0x473764 | (unique, 0x10000484, 8) = cast((unique, 0x1000047c, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8) | inferred |
| 101 | 0x473768 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x473768 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x473768 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x2c, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000144, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x473768 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0xc, 8) | inferred |
| 105 | 0x47376c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x47376c | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x47376c | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x2c, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000154, 8), (const, 0x2c, 8) | inferred |
| 108 | 0x47376c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029c, 8), (const, 0x4, 8) | inferred |
| 109 | 0x473770 | (unique, 0x1000048c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000048c, 4) | (const, 0x1b1, 4), (unique, 0x10000374, 8) | exact |
| 110 | 0x473770 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x473770 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x473770 | (unique, 0x10000374, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x473770 | (unique, 0x48f00, 4) = cast((unique, 0x1000048c, 4)) | (unique, 0x48f00, 4) | (unique, 0x1000048c, 4) | inferred |
| 114 | 0x473774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x473774 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x473774 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x2c, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000174, 8), (const, 0x2c, 8) | inferred |
| 117 | 0x473774 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8), (const, 0x8, 8) | inferred |
| 118 | 0x473778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 119 | 0x47377c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x473780 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 121 | 0x473784 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 122 | 0x473784 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x473798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x473798 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x473798 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x55, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000018c, 8), (const, 0x55, 8) | inferred |
| 126 | 0x473798 | (unique, 0x10000384, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 127 | 0x473798 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 128 | 0x473798 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 129 | 0x473798 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000490, 8), (const, 0x3, 8) | inferred |
| 130 | 0x473798 | (unique, 0x10000490, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 4)) | (unique, 0x10000490, 8) | (unique, 0x1000041c, 8), (const, 0x0, 4) | inferred |
| 131 | 0x4737a8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x99, 1), (const, 0xcc, 1), (const, 0x99, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const,... | inferred |
| 132 | 0x4737a8 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x48f00, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 133 | 0x4737a8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0xff, 4) | inferred |
| 134 | 0x4737a8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 135 | 0x4737a8 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x5000, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5000, 4), (const, 0xff, 4) | inferred |
| 136 | 0x4737a8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xff, 4) | inferred |
| 137 | 0x4737a8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xff, 4) | inferred |
| 138 | 0x4737a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | inferred |
| 139 | 0x4737a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xff, 4) | inferred |
| 140 | 0x4737a8 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0xff, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0xff, 4) | inferred |
| 141 | 0x4737ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 142 | 0x4737b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 143 | 0x4737d8 | (ram, 0x327030, 8)((register, 0x40a0, 8), (unique, 0x100004a0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x5120, 4), (const, 0x3f800000, 4), (register, 0x5120, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327030, 8), (register, 0x40a0, 8), (unique, 0x100004a0, 8),... | inferred |
| 144 | 0x4737d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12e, 4) | inferred |
| 145 | 0x4737d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4) | inferred |
| 146 | 0x4737d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | inferred |
| 147 | 0x4737d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4) | inferred |
| 148 | 0x4737d8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4) | inferred |
| 149 | 0x4737d8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4) | inferred |
| 150 | 0x4737d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4) | inferred |
| 151 | 0x4737d8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4) | inferred |
| 152 | 0x4737d8 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x12e, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x12e, 4) | inferred |
| 153 | 0x4737d8 | (unique, 0x10000498, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000498, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 154 | 0x4737d8 | (unique, 0x100004a0, 8) = cast((unique, 0x10000498, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8) | inferred |
| 155 | 0x4737dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x4737dc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 157 | 0x4737dc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 158 | 0x4737dc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 159 | 0x4737dc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 160 | 0x4737dc | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 161 | 0x4737dc | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 162 | 0x4737dc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 163 | 0x4737dc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 164 | 0x4737dc | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1) | inferred |
| 165 | 0x4737dc | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4737dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 167 | 0x4737e0 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 168 | 0x4737e0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x133, 4) | inferred |
| 169 | 0x4737e0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x133, 4) | inferred |
| 170 | 0x4737e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x133, 4) | inferred |
| 171 | 0x4737e0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x133, 4) | inferred |
| 172 | 0x4737e0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x133, 4) | inferred |
| 173 | 0x4737e0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x133, 4) | inferred |
| 174 | 0x4737e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x133, 4) | inferred |
| 175 | 0x4737e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x133, 4) | inferred |
| 176 | 0x4737e0 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x133, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x133, 4) | inferred |
| 177 | 0x4737e4 | if ((register, 0x4000, 1)) goto (ram, 0x473834, 1) |  | (ram, 0x473834, 1), (register, 0x4000, 1) | inferred |
| 178 | 0x4737e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x4737e8 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4737e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bc, 8), (const, 0x8c, 8) | inferred |
| 181 | 0x4737ec | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 182 | 0x4737ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 183 | 0x4737ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 184 | 0x4737ec | if ((unique, 0x30c00, 1)) goto (ram, 0x473800, 1) |  | (ram, 0x473800, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x4737fc | (unique, 0x31500, 1) = int_notequal((ram, 0xa76972, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76972, 1), (const, 0x0, 1) | inferred |
| 186 | 0x4737fc | if ((unique, 0x31500, 1)) goto (ram, 0x473834, 1) |  | (ram, 0x473834, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x473800 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 188 | 0x473800 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 189 | 0x473800 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x473800 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x473800 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x2c, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001cc, 8), (const, 0x2c, 8) | inferred |
| 192 | 0x473800 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x2c, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001dc, 8), (const, 0x2c, 8) | inferred |
| 193 | 0x473800 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 194 | 0x473800 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f4, 8), (const, 0xc, 8) | inferred |
| 195 | 0x473804 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x473804 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x473804 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x2c, 8)) | (unique, 0x10000304, 8) | (unique, 0x100001ec, 8), (const, 0x2c, 8) | inferred |
| 198 | 0x473804 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000304, 8), (const, 0x4, 8) | inferred |
| 199 | 0x473808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x473808 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x473808 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 202 | 0x47380c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x47380c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x47380c | (unique, 0x1000031c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x55, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000020c, 8), (const, 0x55, 8) | inferred |
| 205 | 0x47380c | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 206 | 0x47380c | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 207 | 0x47380c | (unique, 0x1000042c, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 208 | 0x47380c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a8, 8), (const, 0x3, 8) | inferred |
| 209 | 0x47380c | (unique, 0x100004a8, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 4)) | (unique, 0x100004a8, 8) | (unique, 0x1000042c, 8), (const, 0x0, 4) | inferred |
| 210 | 0x473814 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x473818 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x47381c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3ec00000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3ec00000, 4) | inferred |
| 213 | 0x473820 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x473824 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x473830 | (ram, 0x3217f0, 8)((const, 0x0, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3217f0, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (registe... | inferred |
| 216 | 0x473830 | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 217 | 0x473830 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x183, 4) | inferred |
| 218 | 0x473830 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x183, 4) | inferred |
| 219 | 0x473830 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x183, 4) | inferred |
| 220 | 0x473830 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x183, 4) | inferred |
| 221 | 0x473830 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x183, 4) | inferred |
| 222 | 0x473830 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x183, 4) | inferred |
| 223 | 0x473830 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x183, 4) | inferred |
| 224 | 0x473830 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x183, 4) | inferred |
| 225 | 0x473830 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x183, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x183, 4) | inferred |
| 226 | 0x473834 | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0... | inferred |
| 227 | 0x473844 | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x473844 | (ram, 0xa76972, 1) = copy((ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x473698\n0x4736b4"]
    BB1["Block 1\n0x4736b8\n0x4736c0"]
    BB2["Block 2\n0x4736c4\n0x4736cc"]
    BB3["Block 3\n0x4736d0\n0x4736d8"]
    BB4["Block 4\n0x4736dc\n0x4737d8"]
    BB5["Block 5\n0x4737dc\n0x4737e4"]
    BB6["Block 6\n0x4737e8\n0x4737ec"]
    BB7["Block 7\n0x4737f0\n0x4737fc"]
    BB8["Block 8\n0x473800\n0x473830"]
    BB9["Block 9\n0x473834\n0x473844"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473698 | 0x4736b4 | 0 | 2 |
| 1 | 0x4736b8 | 0x4736c0 | 1 | 2 |
| 2 | 0x4736c4 | 0x4736cc | 1 | 1 |
| 3 | 0x4736d0 | 0x4736d8 | 2 | 2 |
| 4 | 0x4736dc | 0x4737d8 | 1 | 1 |
| 5 | 0x4737dc | 0x4737e4 | 2 | 2 |
| 6 | 0x4737e8 | 0x4737ec | 1 | 2 |
| 7 | 0x4737f0 | 0x4737fc | 1 | 2 |
| 8 | 0x473800 | 0x473830 | 2 | 1 |
| 9 | 0x473834 | 0x473844 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x473698\n0x4736b7"]
    BB1["Block 1\n0x4736b8\n0x4736c3"]
    BB2["Block 2\n0x4736c4\n0x4736cf"]
    BB3["Block 3\n0x4736d0\n0x4736db"]
    BB4["Block 4\n0x4736dc\n0x4737db"]
    BB5["Block 5\n0x4737dc\n0x4737e7"]
    BB6["Block 6\n0x4737e8\n0x4737ef"]
    BB7["Block 7\n0x4737f0\n0x4737ff"]
    BB8["Block 8\n0x473800\n0x473833"]
    BB9["Block 9\n0x473834\n0x473847"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473698 | 0x4736b7 | 8 |
| 1 | 0x4736b8 | 0x4736c3 | 3 |
| 2 | 0x4736c4 | 0x4736cf | 3 |
| 3 | 0x4736d0 | 0x4736db | 3 |
| 4 | 0x4736dc | 0x4737db | 64 |
| 5 | 0x4737dc | 0x4737e7 | 3 |
| 6 | 0x4737e8 | 0x4737ef | 2 |
| 7 | 0x4737f0 | 0x4737ff | 4 |
| 8 | 0x473800 | 0x473833 | 13 |
| 9 | 0x473834 | 0x473847 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButton * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    Implements_callee["Implements"]
    Draw -->|"call"| Implements_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    Draw -->|"call"| DrawHelpIcon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetButton` | `0x31ec70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4736cc` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x473734` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x327030` | `0x473764` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4737a8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x327030` | `0x4737d8` | No | Yes | Draw |
| `Implements` | `CHID` | `0x321cd0` | `0x4737e0` | No | Yes | Implements |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x473830` | No | Yes | DrawHelpIcon |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9406e8` | — | — | DATA | No | Yes |
| `0x31ec7c` | CWidgetButton::Draw | CWidgetButton | COMPUTED_CALL | Yes | Yes |
| `0x86f4e8` | — | — | INDIRECTION | No | Yes |
| `0x8aa870` | — | — | DATA | No | Yes |
| `0x926d18` | — | — | DATA | No | Yes |
| `0x927098` | — | — | DATA | No | Yes |
| `0x927340` | — | — | DATA | No | Yes |
| `0x9276b8` | — | — | DATA | No | Yes |
| `0x9277e0` | — | — | DATA | No | Yes |
| `0x927b58` | — | — | DATA | No | Yes |
| `0x927c80` | — | — | DATA | No | Yes |
| `0x927da8` | — | — | DATA | No | Yes |
| `0x927ed0` | — | — | DATA | No | Yes |
| `0x928120` | — | — | DATA | No | Yes |
| `0x928248` | — | — | DATA | No | Yes |
| `0x928370` | — | — | DATA | No | Yes |
| `0x928498` | — | — | DATA | No | Yes |
| `0x9285c0` | — | — | DATA | No | Yes |
| `0x9286e8` | — | — | DATA | No | Yes |
| `0x928810` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
