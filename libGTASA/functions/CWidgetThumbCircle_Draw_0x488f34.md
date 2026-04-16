# Function: `Draw`

> **Qualified Name:** `CWidgetThumbCircle::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488f34` |
| **Signature** | `void Draw(CWidgetThumbCircle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetThumbCircle` |
| **Class** | `CWidgetThumbCircle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 236 |
| **Body Range** | `0x488f34` .. `0x4892e3` |

## Function Metadata

**Comment:**

WidgetThumbCircle.cpp:91
DWARF DIE: 43324d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetThumbCircle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488f34
 * Qualified namespace: CWidgetThumbCircle
 * Class / struct (namespace): CWidgetThumbCircle
 * Signature: void Draw(CWidgetThumbCircle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: GetGradientColor @ 0x32f490 | CWidget
 * TYPE: float | float
 * TYPE: CWidgetThumbCircle * | CWidgetThumbCircle
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CRGBA * | CRGBA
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
/* WidgetThumbCircle.cpp:91
   DWARF DIE: 43324d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetThumbCircle * this) */

void __thiscall CWidgetThumbCircle::Draw(CWidgetThumbCircle *this)

{
  CRGBA *rgba;
  HIDInputType HVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CRGBA aCStack_80 [2];
  CRGBA aCStack_78 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  CRGBA aCStack_50 [2];
  CRGBA aCStack_48 [2];
  
                    /* Unresolved local var: float fIndicatorScale@[???]
                       Unresolved local var: float fPadding@[???]
                       Unresolved local var: CRect RectMeter@[???] */
  if (((this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha != '\0')
     && (HVar1 = CHID::GetInputType(), HVar1 != HID_INPUT_TYPE_JOYPAD)) {
    rgba = &(this->super_CWidget).m_Color;
    CRGBA::CRGBA((CRGBA *)&local_60.field_0,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 100.0));
    CRGBA::CRGBA((CRGBA *)&local_70.field_0,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 100.0));
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 255.0));
    CRGBA::CRGBA(aCStack_50,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 255.0));
    CSprite2d::DrawRect(&this->m_RectTop,(CRGBA *)&local_60.field_0,(CRGBA *)&local_70.field_0,
                        aCStack_48,aCStack_50);
    CRGBA::CRGBA((CRGBA *)&local_60.field_0,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 100.0));
    CRGBA::CRGBA((CRGBA *)&local_70.field_0,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 100.0));
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 255.0));
    CRGBA::CRGBA(aCStack_50,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 255.0));
    CSprite2d::DrawRect(&this->m_RectBottom,(CRGBA *)&local_60.field_0,(CRGBA *)&local_70.field_0,
                        aCStack_48,aCStack_50);
    CSprite2d::Draw(&(this->super_CWidget).m_Sprite,&this->m_RectClient,rgba);
                    /* Begin: inline float Width(CRect * this) */
    fVar2 = (this->m_RectClient).right;
    fVar3 = (this->m_RectClient).left;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    local_58 = (this->m_vecMouseToOrigin).x + (fVar3 + fVar2) * 0.5;
    fVar4 = (this->m_vecMouseToOrigin).y +
            ((this->m_RectClient).top + (this->m_RectClient).bottom) * 0.5;
    fStack_5c = ABS(fVar2 - fVar3) * 0.175;
    local_60 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_58 - fStack_5c);
    fStack_54 = fVar4 - fStack_5c;
    local_58 = fStack_5c + local_58;
    fStack_5c = fStack_5c + fVar4;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CSprite2d::Draw(&this->m_SpriteIndicator,(CRect *)&local_60.field_0,rgba);
                    /* Begin: inline float Height(CRect * this) */
    fStack_5c = (this->m_RectTop).top;
    fStack_54 = (this->m_RectTop).bottom;
    fVar2 = ABS(fStack_5c - fStack_54) * 0.125;
    local_60 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((this->m_RectTop).left + fVar2);
    fStack_54 = fStack_54 + fVar2;
    local_58 = (this->m_RectTop).right - fVar2;
    fStack_5c = fStack_5c - fVar2;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xff,0xff,0xff,
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 40.0));
    CSprite2d::DrawRect((CRect *)&local_60.field_0,(CRGBA *)&local_70.field_0);
                    /* Begin: inline float Height(CRect * this) */
    fVar2 = ABS((this->m_RectTop).top - (this->m_RectTop).bottom) * 0.075;
    fStack_64 = fStack_54 + fVar2;
                    /* Begin: inline float Width(CRect * this) */
    local_70.field_0 =
         (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
         (local_60.field_0 + fVar2);
    fStack_6c = fStack_5c - fVar2;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_68 = (float)local_70 + (ABS(local_58 - (float)local_60) + fVar2 * -2.0) * this->m_fPower;
    CRGBA::CRGBA(aCStack_48,'\0',0xff,'\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CWidget::GetGradientColor
              (&this->super_CWidget,1.0 - this->m_fPower,
               (uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                     alpha);
    CRGBA::CRGBA(aCStack_78,'\0',0xff,'\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CWidget::GetGradientColor
              (&this->super_CWidget,1.0 - this->m_fPower,
               (uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                     alpha);
    CSprite2d::DrawRect((CRect *)&local_70.field_0,aCStack_48,aCStack_50,aCStack_78,aCStack_80);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488f34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x488f54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x488f54` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x488f54` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000142, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x488f54` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x488f54` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x488f54` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x488f54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000852, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x488f54` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x10000702, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x488f58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x488f58` | **CBRANCH** | `` | `(ram, 0x4892c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x488f5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 12 | `0x488f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 13 | `0x488f64` | **CBRANCH** | `` | `(ram, 0x4892c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x488f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x488f68` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x488f68` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000152, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x488f68` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x488f68` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x488f68` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x488f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000085a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x488f68` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x488f7c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000c2, 4)` | P-code operation |
| 23 | `0x488f7c` | **INT_ZEXT** | `(unique, 0x100000c2, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x488f80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 25 | `0x488f88` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 26 | `0x488f8c` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000ca, 4)` | P-code operation |
| 27 | `0x488f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x488fa0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x488fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x488fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x488fa8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000086a, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 32 | `0x488fa8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x488fa8` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x488fa8` | **CAST** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000862, 8)` | Type cast without changing bit representation |
| 35 | `0x488fac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x488fac` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x488fac` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000182, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x488fac` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x488fac` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x488fac` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x488fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000872, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x488fac` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x488fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x488fbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000ea, 4)` | P-code operation |
| 45 | `0x488fbc` | **INT_ZEXT** | `(unique, 0x100000ea, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x488fc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 47 | `0x488fc8` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 48 | `0x488fcc` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000d2, 4)` | P-code operation |
| 49 | `0x488fd4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000882, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 50 | `0x488fd4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x488fd4` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x488fd4` | **CAST** | `(unique, 0x10000882, 8)` | `(unique, 0x1000087a, 8)` | Type cast without changing bit representation |
| 53 | `0x488fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x488fd8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x488fd8` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000019a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x488fd8` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x488fd8` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x488fd8` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x488fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000088a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x488fd8` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x488fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x488fe8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000ee, 4)` | P-code operation |
| 63 | `0x488fe8` | **INT_ZEXT** | `(unique, 0x100000ee, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x488fec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 65 | `0x488ff4` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 66 | `0x488ff8` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000f6, 4)` | P-code operation |
| 67 | `0x489008` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 68 | `0x489008` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x48900c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x48900c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x48900c` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100001b2, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x48900c` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x48900c` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x48900c` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x48900c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000892, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x48900c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x489010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x48901c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000116, 4)` | P-code operation |
| 79 | `0x48901c` | **INT_ZEXT** | `(unique, 0x10000116, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x489020` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 81 | `0x489028` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 82 | `0x48902c` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000fe, 4)` | P-code operation |
| 83 | `0x489034` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 84 | `0x489034` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x489038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x48903c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x489040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x489044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x48904c` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100008a2, 8), (u...` | Direct function call |
| 90 | `0x48904c` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x48904c` | **CAST** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000089a, 8)` | Type cast without changing bit representation |
| 92 | `0x48904c` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x48904c` | **CAST** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8)` | Type cast without changing bit representation |
| 94 | `0x489050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x489050` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x489050` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x100001ea, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x489050` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x489050` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x489050` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x489050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ba, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x489050` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x489054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x489060` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000011a, 4)` | P-code operation |
| 104 | `0x489060` | **INT_ZEXT** | `(unique, 0x1000011a, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x489064` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 106 | `0x48906c` | **FLOAT_MULT** | `(unique, 0x100000d6, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 107 | `0x489070` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000d6, 4)` | P-code operation |
| 108 | `0x489078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x48907c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100008ca, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 110 | `0x48907c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x48907c` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x48907c` | **CAST** | `(unique, 0x100008ca, 8)` | `(unique, 0x100008c2, 8)` | Type cast without changing bit representation |
| 113 | `0x489080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x489080` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x489080` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000020a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x489080` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x489080` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x489080` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x489080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008d2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x489080` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x489084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x489090` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000011e, 4)` | P-code operation |
| 123 | `0x489090` | **INT_ZEXT** | `(unique, 0x1000011e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x489094` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 125 | `0x48909c` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 126 | `0x4890a0` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000da, 4)` | P-code operation |
| 127 | `0x4890a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100008e2, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 128 | `0x4890a8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x4890a8` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x4890a8` | **CAST** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008da, 8)` | Type cast without changing bit representation |
| 131 | `0x4890ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x4890ac` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4890ac` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000222, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4890ac` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4890ac` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4890ac` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4890ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ea, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4890ac` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x4890b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4890bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000122, 4)` | P-code operation |
| 141 | `0x4890bc` | **INT_ZEXT** | `(unique, 0x10000122, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x4890c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 143 | `0x4890c8` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 144 | `0x4890cc` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x10000102, 4)` | P-code operation |
| 145 | `0x4890d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 146 | `0x4890d4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x4890d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x4890d8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4890d8` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000023a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4890d8` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4890d8` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4890d8` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4890d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4890d8` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x4890dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4890e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000126, 4)` | P-code operation |
| 157 | `0x4890e8` | **INT_ZEXT** | `(unique, 0x10000126, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x4890ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 159 | `0x4890f4` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 160 | `0x4890f8` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x10000106, 4)` | P-code operation |
| 161 | `0x489100` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 162 | `0x489100` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x489104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x489108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x48910c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x489110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x489118` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x10000902, 8), (u...` | Direct function call |
| 168 | `0x489118` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x489118` | **CAST** | `(unique, 0x10000902, 8)` | `(unique, 0x100008fa, 8)` | Type cast without changing bit representation |
| 170 | `0x489118` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x489118` | **CAST** | `(unique, 0x10000912, 8)` | `(unique, 0x1000090a, 8)` | Type cast without changing bit representation |
| 172 | `0x48911c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x48911c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000272, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x489120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x489128` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 176 | `0x48912c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x48912c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x48912c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x48912c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x48912c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000028a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x48912c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x489130` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 183 | `0x489130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x489130` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x489134` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x489134` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x489134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x489140` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 189 | `0x489144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 190 | `0x489148` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 191 | `0x48914c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 192 | `0x48914c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 193 | `0x48914c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x48914c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x48914c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x48914c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x489150` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 198 | `0x489154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x489158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x48915c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 201 | `0x48915c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x489164` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 203 | `0x489164` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x48916c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e333333, 4)` | Floating-point multiplication |
| 205 | `0x489170` | **FLOAT_SUB** | `(unique, 0x1000091a, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 206 | `0x489170` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| 207 | `0x489174` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 208 | `0x489178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 209 | `0x48917c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 210 | `0x489188` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000926, 8), (u...` | Direct function call |
| 211 | `0x489188` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5060, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x489188` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x489188` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x489188` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5080, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x489188` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x489188` | **CAST** | `(unique, 0x10000926, 8)` | `(unique, 0x1000091e, 8)` | Type cast without changing bit representation |
| 217 | `0x48918c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 218 | `0x48918c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 219 | `0x48918c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x48918c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x48918c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x48918c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000030a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x489190` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x489190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x489190` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x489190` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x489190` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x489190` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x48919c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4891a0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 231 | `0x4891a4` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 232 | `0x4891a8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 233 | `0x4891ac` | **FLOAT_ADD** | `(unique, 0x1000092e, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 234 | `0x4891ac` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| 235 | `0x4891b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 236 | `0x4891b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 237 | `0x4891b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 238 | `0x4891c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x4891c4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4891c4` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000342, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4891c4` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4891c4` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4891c4` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4891c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000932, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4891c4` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x4891d4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000012a, 4)` | P-code operation |
| 247 | `0x4891d4` | **INT_ZEXT** | `(unique, 0x1000012a, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x4891d8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 249 | `0x4891e0` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 250 | `0x4891e4` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x10000132, 4)` | P-code operation |
| 251 | `0x4891ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000942, 8), (const, 0xff, 1), (const...` | Direct function call |
| 252 | `0x4891ec` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x4891ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5040, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4891ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4891ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5060, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4891ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5020, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4891ec` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x4891ec` | **CAST** | `(unique, 0x10000942, 8)` | `(unique, 0x1000093a, 8)` | Type cast without changing bit representation |
| 259 | `0x4891f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4891f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4891f8` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x10000952, 8), (unique, 0x10000962, 8)` | Direct function call |
| 262 | `0x4891f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4891f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4891f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4891f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4891f8` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x4891f8` | **CAST** | `(unique, 0x10000952, 8)` | `(unique, 0x1000094a, 8)` | Type cast without changing bit representation |
| 268 | `0x4891f8` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x4891f8` | **CAST** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8)` | Type cast without changing bit representation |
| 270 | `0x4891fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x4891fc` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4891fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000362, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x489200` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x489200` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x489200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x489210` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 277 | `0x489214` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 278 | `0x489218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d99999a, 4)` | Floating-point multiplication |
| 279 | `0x489224` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)` | Floating-point addition |
| 280 | `0x489228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x48922c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x1000096a, 4)` | Floating-point subtraction |
| 282 | `0x48922c` | **CAST** | `(unique, 0x1000096a, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 283 | `0x489230` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 284 | `0x489234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 285 | `0x489234` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 286 | `0x489238` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x489238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x48923c` | **FLOAT_ADD** | `(unique, 0x1000096e, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 289 | `0x48923c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| 290 | `0x489240` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 291 | `0x489248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 292 | `0x489248` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000972, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 293 | `0x489248` | **CAST** | `(unique, 0x10000972, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 294 | `0x489250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x489250` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x489250` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x10000392, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x489250` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x489250` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x489250` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x489250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000976, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x489250` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x489260` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 303 | `0x489260` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x489260` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x489260` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x489260` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x489260` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x489260` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x489260` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x489260` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x489264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x489264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x489268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x489268` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x489268` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100003aa, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x489268` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x489268` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x489268` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x489268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x489268` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x489274` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 322 | `0x48927c` | **CALL** | `` | `(ram, 0x32f490, 8), (unique, 0x10000986, 8), (register, 0x5000, 4), (...` | Direct function call |
| 323 | `0x48927c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x48927c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x48927c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x48927c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x48927c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x48927c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x48927c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x48927c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x48927c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x48927c` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x489280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 334 | `0x489280` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x489280` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x100003ba, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x489280` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x489280` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x489280` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x489280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000098e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x489280` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x489284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x489294` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 343 | `0x489294` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x489294` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x489294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x489294` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x489294` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x489294` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x489294` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x489294` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x489298` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x489298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x48929c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 354 | `0x48929c` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x48929c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100003da, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x48929c` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x48929c` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x48929c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x48929c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000996, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x48929c` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x4892a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 362 | `0x4892ac` | **CALL** | `` | `(ram, 0x32f490, 8), (unique, 0x1000099e, 8), (register, 0x5000, 4), (...` | Direct function call |
| 363 | `0x4892ac` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x4892ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4892ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4892ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4892ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4892ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4892ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4892ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4892ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4892ac` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x4892b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4892b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4892b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4892bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4892c4` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x100009ae, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 378 | `0x4892c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4892c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4892c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4892c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4892c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4892c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4892c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4892c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4892c4` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 387 | `0x4892c4` | **CAST** | `(unique, 0x100009ae, 8)` | `(unique, 0x100009a6, 8)` | Type cast without changing bit representation |
| 388 | `0x4892e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_64 | (register, 0x5060, 4) | ? | — | 799 | 2744 | 1945 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2744 | 2745 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2745 | 2746 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2746 | 2747 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2747 | 2748 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2748 | 2748 | 0 |
| fStack_6c | (register, 0x5000, 4) | ? | — | 834 | 2702 | 1868 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2702 | 2703 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2703 | 2704 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2704 | 2705 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2705 | 2706 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2706 | 2706 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3044 | 3314 | 270 |
| HVar1 | (register, 0x4000, 4) | ? | — | 35 | 41 | 6 |
| fVar2 | (register, 0x5000, 4) | ? | — | 485 | 513 | 28 |
| fVar2 | (register, 0x5000, 4) | ? | — | 777 | 834 | 57 |
| fVar2 | (register, 0x5080, 4) | ? | — | 647 | 667 | 20 |
| rgba | (unique, 0x23700, 8) | ? | — | 477 | 3137 | 2660 |
| fStack_54 | (register, 0x5020, 4) | ? | — | 657 | 2826 | 2169 |
| fStack_54 | (register, 0x5020, 4) | ? | — | 619 | 657 | 38 |
| fStack_54 | (register, 0x5080, 4) | ? | — | 575 | 2825 | 2250 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2825 | 2825 | 0 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2826 | 2827 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 799 | 2828 | 2029 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2828 | 2829 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2829 | 2830 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2830 | 2831 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2831 | 2832 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2832 | 2832 | 0 |
| local_60 | (register, 0x5040, 4) | ? | — | 2763 | 3298 | 535 |
| local_60 | (register, 0x5060, 4) | ? | — | 2762 | 3295 | 533 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2762 | 2762 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2763 | 2764 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 829 | 3306 | 2477 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2765 | 2766 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2766 | 2767 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2767 | 2768 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2768 | 2769 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2769 | 2769 | 0 |
| local_58 | (register, 0x5000, 4) | ? | — | 580 | 2804 | 2224 |
| local_58 | (register, 0x5000, 4) | ? | — | 555 | 580 | 25 |
| local_58 | (register, 0x5060, 4) | ? | — | 662 | 2805 | 2143 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2804 | 2804 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2805 | 2806 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 811 | 2807 | 1996 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2807 | 2808 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2808 | 2809 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2809 | 2810 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2810 | 2811 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2811 | 2811 | 0 |
| fStack_5c | (register, 0x5000, 4) | ? | — | 667 | 2784 | 2117 |
| fStack_5c | (register, 0x5000, 4) | ? | — | 607 | 667 | 60 |
| fStack_5c | (register, 0x5020, 4) | ? | — | 585 | 2783 | 2198 |
| fStack_5c | (register, 0x5020, 4) | ? | — | 565 | 585 | 20 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2783 | 2783 | 0 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2784 | 2785 | 1 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 834 | 2786 | 1952 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2786 | 2787 | 1 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2787 | 2788 | 1 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2788 | 2789 | 1 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2789 | 2790 | 1 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2790 | 2790 | 0 |
| local_70 | (register, 0x5040, 4) | ? | — | 2681 | 3308 | 627 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2681 | 2682 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2682 | 2683 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2683 | 2684 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2684 | 2685 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2685 | 2685 | 0 |
| local_68 | (register, 0x5020, 4) | ? | — | 844 | 2723 | 1879 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2723 | 2724 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2724 | 2725 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2725 | 2726 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2726 | 2727 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2727 | 2727 | 0 |
| fVar3 | (register, 0x5020, 4) | ? | — | 491 | 513 | 22 |
| fVar4 | (register, 0x5040, 4) | ? | — | 563 | 585 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetThumbCircle * | 1 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 197

## Decompiler AST

Nodes: 783 | Edges: 782

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488f34 | — |
| block_1 | BlockNode | B1 | 0x488f5c | — |
| block_2 | BlockNode | B2 | 0x488f68 | — |
| block_3 | BlockNode | B3 | 0x4892c8 | — |
| stmt_0 | StmtNode | assignment | 0x488f34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x488f54 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x488f54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x488f54 | 3 |
| expr_7 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000142, 8), (const, 0x55, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x488f54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x488f54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000622, 8) (unique, 0x10000542, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x488f54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000702, 8) (unique, 0x10000622, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x488f54 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000852, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x488f54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000852, 8) (unique, 0x10000702, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x488f58 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x488f58 | 10 |
| expr_21 | ExprNode | None (ram, 0x4892c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x488f5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x488f60 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x488f64 | 13 |
| expr_27 | ExprNode | None (ram, 0x4892c8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x488f68 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x488f68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x488f68 | 16 |
| expr_33 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000152, 8), (const, 0x55, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x488f68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x488f68 | 18 |
| expr_37 | ExprNode | (unique, 0x10000632, 8) (unique, 0x10000552, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x488f68 | 19 |
| expr_39 | ExprNode | (unique, 0x10000712, 8) (unique, 0x10000632, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x488f68 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000085a, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x488f68 | 21 |
| expr_43 | ExprNode | (unique, 0x1000085a, 8) (unique, 0x10000712, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x488f7c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x488f7c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x488f80 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x488f88 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ca, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x488f8c | 26 |
| expr_53 | ExprNode | (register, 0x4020, 4) (unique, 0x100000ca, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x488f90 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x488fa0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x488fa0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8), (const, 0x55, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x488fa4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x488fa8 | 31 |
| expr_63 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000086a, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x488fa8 | 32 |
| expr_65 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x488fa8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000862, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x488fa8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000086a, 8) (unique, 0x10000862, 8) | — | — |
| stmt_70 | StmtNode | load | 0x488fac | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x488fac | 36 |
| expr_73 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x488fac | 37 |
| expr_75 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000182, 8), (const, 0x55, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x488fac | 38 |
| expr_77 | ExprNode | (unique, 0x10000562, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x488fac | 39 |
| expr_79 | ExprNode | (unique, 0x10000642, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x488fac | 40 |
| expr_81 | ExprNode | (unique, 0x10000722, 8) (unique, 0x10000642, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x488fac | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000872, 8), (const, 0x3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x488fac | 42 |
| expr_85 | ExprNode | (unique, 0x10000872, 8) (unique, 0x10000722, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x488fb0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x488fbc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ea, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x488fbc | 45 |
| expr_91 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x488fc0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x488fc8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d2, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x488fcc | 48 |
| expr_97 | ExprNode | (register, 0x4020, 4) (unique, 0x100000d2, 4) | — | — |
| stmt_98 | StmtNode | call | 0x488fd4 | 49 |
| expr_99 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000882, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x488fd4 | 50 |
| expr_101 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x488fd4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000087a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x488fd4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000882, 8) (unique, 0x1000087a, 8) | — | — |
| stmt_106 | StmtNode | load | 0x488fd8 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x488fd8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x488fd8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000019a, 8), (const, 0x55, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x488fd8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000572, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x488fd8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000652, 8) (unique, 0x10000572, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x488fd8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000732, 8) (unique, 0x10000652, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x488fd8 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000088a, 8), (const, 0x3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x488fd8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000088a, 8) (unique, 0x10000732, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x488fe4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x488fe8 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ee, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x488fe8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x488fec | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x488ff4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f6, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x488ff8 | 66 |
| expr_133 | ExprNode | (register, 0x4020, 4) (unique, 0x100000f6, 4) | — | — |
| stmt_134 | StmtNode | call | 0x489008 | 67 |
| expr_135 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_136 | StmtNode | assignment | 0x489008 | 68 |
| expr_137 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x48900c | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48900c | 70 |
| expr_141 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48900c | 71 |
| expr_143 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100001b2, 8), (const, 0x55, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48900c | 72 |
| expr_145 | ExprNode | (unique, 0x10000582, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48900c | 73 |
| expr_147 | ExprNode | (unique, 0x10000662, 8) (unique, 0x10000582, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48900c | 74 |
| expr_149 | ExprNode | (unique, 0x10000742, 8) (unique, 0x10000662, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x48900c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000892, 8), (const, 0x3, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48900c | 76 |
| expr_153 | ExprNode | (unique, 0x10000892, 8) (unique, 0x10000742, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x489010 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x48901c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (unique, 0x10000116, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48901c | 79 |
| expr_159 | ExprNode | (unique, 0x10000116, 4) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x489020 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x489028 | 81 |
| expr_163 | ExprNode | (unique, 0x100000fe, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48902c | 82 |
| expr_165 | ExprNode | (register, 0x4020, 4) (unique, 0x100000fe, 4) | — | — |
| stmt_166 | StmtNode | call | 0x489034 | 83 |
| expr_167 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_168 | StmtNode | assignment | 0x489034 | 84 |
| expr_169 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x489038 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48903c | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x489040 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x489044 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x48904c | 89 |
| expr_179 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100008a2, 8), (uniq... | — | — |
| stmt_180 | StmtNode | assignment | 0x48904c | 90 |
| expr_181 | ExprNode | (unique, 0x1000089a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48904c | 91 |
| expr_183 | ExprNode | (unique, 0x100008a2, 8) (unique, 0x1000089a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48904c | 92 |
| expr_185 | ExprNode | (unique, 0x100008aa, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48904c | 93 |
| expr_187 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x100008aa, 8) | — | — |
| stmt_188 | StmtNode | load | 0x489050 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x489050 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x489050 | 96 |
| expr_193 | ExprNode | (unique, 0x10000462, 8) (unique, 0x100001ea, 8), (const, 0x55, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x489050 | 97 |
| expr_195 | ExprNode | (unique, 0x10000592, 8) (unique, 0x10000462, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x489050 | 98 |
| expr_197 | ExprNode | (unique, 0x10000672, 8) (unique, 0x10000592, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x489050 | 99 |
| expr_199 | ExprNode | (unique, 0x10000752, 8) (unique, 0x10000672, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x489050 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008ba, 8), (const, 0x3, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x489050 | 101 |
| expr_203 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x10000752, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x489054 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x489060 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x1000011a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x489060 | 104 |
| expr_209 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x4a100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x489064 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48906c | 106 |
| expr_213 | ExprNode | (unique, 0x100000d6, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x489070 | 107 |
| expr_215 | ExprNode | (register, 0x4020, 4) (unique, 0x100000d6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x489078 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x48907c | 109 |
| expr_219 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100008ca, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x48907c | 110 |
| expr_221 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48907c | 111 |
| expr_223 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48907c | 112 |
| expr_225 | ExprNode | (unique, 0x100008ca, 8) (unique, 0x100008c2, 8) | — | — |
| stmt_226 | StmtNode | load | 0x489080 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x489080 | 114 |
| expr_229 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x489080 | 115 |
| expr_231 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000020a, 8), (const, 0x55, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x489080 | 116 |
| expr_233 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000472, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x489080 | 117 |
| expr_235 | ExprNode | (unique, 0x10000682, 8) (unique, 0x100005a2, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x489080 | 118 |
| expr_237 | ExprNode | (unique, 0x10000762, 8) (unique, 0x10000682, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x489080 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008d2, 8), (const, 0x3, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x489080 | 120 |
| expr_241 | ExprNode | (unique, 0x100008d2, 8) (unique, 0x10000762, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x489084 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x489090 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (unique, 0x1000011e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x489090 | 123 |
| expr_247 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x489094 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48909c | 125 |
| expr_251 | ExprNode | (unique, 0x100000da, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4890a0 | 126 |
| expr_253 | ExprNode | (register, 0x4020, 4) (unique, 0x100000da, 4) | — | — |
| stmt_254 | StmtNode | call | 0x4890a8 | 127 |
| expr_255 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100008e2, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x4890a8 | 128 |
| expr_257 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4890a8 | 129 |
| expr_259 | ExprNode | (unique, 0x100008da, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4890a8 | 130 |
| expr_261 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x100008da, 8) | — | — |
| stmt_262 | StmtNode | load | 0x4890ac | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4890ac | 132 |
| expr_265 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4890ac | 133 |
| expr_267 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000222, 8), (const, 0x55, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4890ac | 134 |
| expr_269 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4890ac | 135 |
| expr_271 | ExprNode | (unique, 0x10000692, 8) (unique, 0x100005b2, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4890ac | 136 |
| expr_273 | ExprNode | (unique, 0x10000772, 8) (unique, 0x10000692, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4890ac | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008ea, 8), (const, 0x3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4890ac | 138 |
| expr_277 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x10000772, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4890b0 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4890bc | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (unique, 0x10000122, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4890bc | 141 |
| expr_283 | ExprNode | (unique, 0x10000122, 4) (unique, 0x4a100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4890c0 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4890c8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000102, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4890cc | 144 |
| expr_289 | ExprNode | (register, 0x4020, 4) (unique, 0x10000102, 4) | — | — |
| stmt_290 | StmtNode | call | 0x4890d4 | 145 |
| expr_291 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_292 | StmtNode | assignment | 0x4890d4 | 146 |
| expr_293 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | load | 0x4890d8 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4890d8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4890d8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000023a, 8), (const, 0x55, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4890d8 | 150 |
| expr_301 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4890d8 | 151 |
| expr_303 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x100005c2, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4890d8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000782, 8) (unique, 0x100006a2, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4890d8 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008f2, 8), (const, 0x3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4890d8 | 154 |
| expr_309 | ExprNode | (unique, 0x100008f2, 8) (unique, 0x10000782, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4890dc | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4890e8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (unique, 0x10000126, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4890e8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000126, 4) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4890ec | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4890f4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000106, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4890f8 | 160 |
| expr_321 | ExprNode | (register, 0x4020, 4) (unique, 0x10000106, 4) | — | — |
| stmt_322 | StmtNode | call | 0x489100 | 161 |
| expr_323 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_324 | StmtNode | assignment | 0x489100 | 162 |
| expr_325 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x489104 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x489108 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48910c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x489110 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_334 | StmtNode | call | 0x489118 | 167 |
| expr_335 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x10000902, 8), (uniq... | — | — |
| stmt_336 | StmtNode | assignment | 0x489118 | 168 |
| expr_337 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x489118 | 169 |
| expr_339 | ExprNode | (unique, 0x10000902, 8) (unique, 0x100008fa, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x489118 | 170 |
| expr_341 | ExprNode | (unique, 0x1000090a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x489118 | 171 |
| expr_343 | ExprNode | (unique, 0x10000912, 8) (unique, 0x1000090a, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x48911c | 172 |
| expr_345 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48911c | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000272, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x489120 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_350 | StmtNode | call | 0x489128 | 175 |
| expr_351 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_352 | StmtNode | load | 0x48912c | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x48912c | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x48912c | 178 |
| expr_357 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x48912c | 179 |
| expr_359 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x48912c | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028a, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x48912c | 181 |
| expr_363 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x489130 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x489130 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x489130 | 184 |
| expr_369 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | load | 0x489134 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x489134 | 186 |
| expr_373 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x489134 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ba, 8), (const, 0xc, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x489140 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x489144 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x489148 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_382 | StmtNode | load | 0x48914c | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_384 | StmtNode | load | 0x48914c | 192 |
| expr_385 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x48914c | 193 |
| expr_387 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x48914c | 194 |
| expr_389 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x48914c | 195 |
| expr_391 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x48914c | 196 |
| expr_393 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002da, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x489150 | 197 |
| expr_395 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x489154 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x489158 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48915c | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x48915c | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x489164 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x489164 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x48916c | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x3e333333, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x489170 | 205 |
| expr_411 | ExprNode | (unique, 0x1000091a, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x489170 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (unique, 0x1000091a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x489174 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x489178 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x48917c | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_420 | StmtNode | call | 0x489188 | 210 |
| expr_421 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000926, 8), (uniq... | — | — |
| stmt_422 | StmtNode | assignment | 0x489188 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5060, 4), (const, 0x257, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x489188 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x257, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x489188 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x257, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x489188 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5080, 4), (const, 0x257, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x489188 | 215 |
| expr_431 | ExprNode | (unique, 0x1000091e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x489188 | 216 |
| expr_433 | ExprNode | (unique, 0x10000926, 8) (unique, 0x1000091e, 8) | — | — |
| stmt_434 | StmtNode | load | 0x48918c | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000302, 8) | — | — |
| stmt_436 | StmtNode | load | 0x48918c | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x48918c | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x48918c | 220 |
| expr_441 | ExprNode | (unique, 0x10000302, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x48918c | 221 |
| expr_443 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x48918c | 222 |
| expr_445 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000030a, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | load | 0x489190 | 223 |
| expr_447 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_448 | StmtNode | load | 0x489190 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x489190 | 225 |
| expr_451 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x489190 | 226 |
| expr_453 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x489190 | 227 |
| expr_455 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x489190 | 228 |
| expr_457 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000032a, 8), (const, 0xc, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x48919c | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4891a0 | 230 |
| expr_461 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4891a4 | 231 |
| expr_463 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4891a8 | 232 |
| expr_465 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4891ac | 233 |
| expr_467 | ExprNode | (unique, 0x1000092e, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4891ac | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (unique, 0x1000092e, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4891b0 | 235 |
| expr_471 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4891b4 | 236 |
| expr_473 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4891b8 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_476 | StmtNode | load | 0x4891c4 | 238 |
| expr_477 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4891c4 | 239 |
| expr_479 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4891c4 | 240 |
| expr_481 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000342, 8), (const, 0x55, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x4891c4 | 241 |
| expr_483 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x4891c4 | 242 |
| expr_485 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100005d2, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x4891c4 | 243 |
| expr_487 | ExprNode | (unique, 0x10000792, 8) (unique, 0x100006b2, 8), (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x4891c4 | 244 |
| expr_489 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000932, 8), (const, 0x3, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x4891c4 | 245 |
| expr_491 | ExprNode | (unique, 0x10000932, 8) (unique, 0x10000792, 8), (const, 0x0, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x4891d4 | 246 |
| expr_493 | ExprNode | (register, 0x5020, 4) (unique, 0x1000012a, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x4891d4 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488f34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x488f54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x488f54 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x488f54 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x55, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000142, 8), (const, 0x55, 8) | inferred |
| 4 | 0x488f54 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x488f54 | (unique, 0x10000622, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x10000622, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 6 | 0x488f54 | (unique, 0x10000702, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x10000622, 8), (const, 0x0, 8) | inferred |
| 7 | 0x488f54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000852, 8), (const, 0x3, 8) | inferred |
| 8 | 0x488f54 | (unique, 0x10000852, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x0, 4)) | (unique, 0x10000852, 8) | (unique, 0x10000702, 8), (const, 0x0, 4) | inferred |
| 9 | 0x488f58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x488f58 | if ((unique, 0x31500, 1)) goto (ram, 0x4892c8, 1) |  | (ram, 0x4892c8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x488f5c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 12 | 0x488f60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x488f64 | if ((register, 0x108, 1)) goto (ram, 0x4892c8, 1) |  | (ram, 0x4892c8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x488f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x488f68 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x488f68 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x55, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000152, 8), (const, 0x55, 8) | inferred |
| 17 | 0x488f68 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x488f68 | (unique, 0x10000632, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 19 | 0x488f68 | (unique, 0x10000712, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 20 | 0x488f68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000085a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000085a, 8), (const, 0x3, 8) | inferred |
| 21 | 0x488f68 | (unique, 0x1000085a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x0, 4)) | (unique, 0x1000085a, 8) | (unique, 0x10000712, 8), (const, 0x0, 4) | inferred |
| 22 | 0x488f7c | (register, 0x5000, 4) = int2float((unique, 0x100000c2, 4)) | (register, 0x5000, 4) | (unique, 0x100000c2, 4) | inferred |
| 23 | 0x488f7c | (unique, 0x100000c2, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000c2, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x488f80 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 25 | 0x488f88 | (unique, 0x100000ca, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x100000ca, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 26 | 0x488f8c | (register, 0x4020, 4) = trunc((unique, 0x100000ca, 4)) | (register, 0x4020, 4) | (unique, 0x100000ca, 4) | inferred |
| 27 | 0x488f90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 28 | 0x488fa0 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x488fa0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x55, 8) | inferred |
| 30 | 0x488fa4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 31 | 0x488fa8 | (ram, 0x327980, 8)((unique, 0x1000086a, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000086a, 8), (const, 0x0, 1), (cons... | inferred |
| 32 | 0x488fa8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 33 | 0x488fa8 | (unique, 0x10000862, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000862, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 34 | 0x488fa8 | (unique, 0x1000086a, 8) = cast((unique, 0x10000862, 8)) | (unique, 0x1000086a, 8) | (unique, 0x10000862, 8) | inferred |
| 35 | 0x488fac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x488fac | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x488fac | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x55, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000182, 8), (const, 0x55, 8) | inferred |
| 38 | 0x488fac | (unique, 0x10000562, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 39 | 0x488fac | (unique, 0x10000642, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 40 | 0x488fac | (unique, 0x10000722, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 41 | 0x488fac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000872, 8), (const, 0x3, 8) | inferred |
| 42 | 0x488fac | (unique, 0x10000872, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 4)) | (unique, 0x10000872, 8) | (unique, 0x10000722, 8), (const, 0x0, 4) | inferred |
| 43 | 0x488fb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 44 | 0x488fbc | (register, 0x5000, 4) = int2float((unique, 0x100000ea, 4)) | (register, 0x5000, 4) | (unique, 0x100000ea, 4) | inferred |
| 45 | 0x488fbc | (unique, 0x100000ea, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000ea, 4) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x488fc0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 47 | 0x488fc8 | (unique, 0x100000d2, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x100000d2, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 48 | 0x488fcc | (register, 0x4020, 4) = trunc((unique, 0x100000d2, 4)) | (register, 0x4020, 4) | (unique, 0x100000d2, 4) | inferred |
| 49 | 0x488fd4 | (ram, 0x327980, 8)((unique, 0x10000882, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000882, 8), (const, 0x0, 1), (cons... | inferred |
| 50 | 0x488fd4 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 51 | 0x488fd4 | (unique, 0x1000087a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000087a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 52 | 0x488fd4 | (unique, 0x10000882, 8) = cast((unique, 0x1000087a, 8)) | (unique, 0x10000882, 8) | (unique, 0x1000087a, 8) | inferred |
| 53 | 0x488fd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x488fd8 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x488fd8 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x55, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000019a, 8), (const, 0x55, 8) | inferred |
| 56 | 0x488fd8 | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 57 | 0x488fd8 | (unique, 0x10000652, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 58 | 0x488fd8 | (unique, 0x10000732, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 59 | 0x488fd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000088a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000088a, 8), (const, 0x3, 8) | inferred |
| 60 | 0x488fd8 | (unique, 0x1000088a, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x0, 4)) | (unique, 0x1000088a, 8) | (unique, 0x10000732, 8), (const, 0x0, 4) | inferred |
| 61 | 0x488fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 62 | 0x488fe8 | (register, 0x5000, 4) = int2float((unique, 0x100000ee, 4)) | (register, 0x5000, 4) | (unique, 0x100000ee, 4) | inferred |
| 63 | 0x488fe8 | (unique, 0x100000ee, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000ee, 4) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x488fec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 65 | 0x488ff4 | (unique, 0x100000f6, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x100000f6, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 66 | 0x488ff8 | (register, 0x4020, 4) = trunc((unique, 0x100000f6, 4)) | (register, 0x4020, 4) | (unique, 0x100000f6, 4) | inferred |
| 67 | 0x489008 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 68 | 0x489008 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 69 | 0x48900c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x48900c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x48900c | (unique, 0x10000452, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x55, 8)) | (unique, 0x10000452, 8) | (unique, 0x100001b2, 8), (const, 0x55, 8) | inferred |
| 72 | 0x48900c | (unique, 0x10000582, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 73 | 0x48900c | (unique, 0x10000662, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x10000582, 8), (const, 0x0, 8) | inferred |
| 74 | 0x48900c | (unique, 0x10000742, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 75 | 0x48900c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000892, 8), (const, 0x3, 8) | inferred |
| 76 | 0x48900c | (unique, 0x10000892, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x0, 4)) | (unique, 0x10000892, 8) | (unique, 0x10000742, 8), (const, 0x0, 4) | inferred |
| 77 | 0x489010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 78 | 0x48901c | (register, 0x5000, 4) = int2float((unique, 0x10000116, 4)) | (register, 0x5000, 4) | (unique, 0x10000116, 4) | inferred |
| 79 | 0x48901c | (unique, 0x10000116, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000116, 4) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x489020 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 81 | 0x489028 | (unique, 0x100000fe, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x100000fe, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 82 | 0x48902c | (register, 0x4020, 4) = trunc((unique, 0x100000fe, 4)) | (register, 0x4020, 4) | (unique, 0x100000fe, 4) | inferred |
| 83 | 0x489034 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 84 | 0x489034 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 85 | 0x489038 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 86 | 0x48903c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 87 | 0x489040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 88 | 0x489044 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 89 | 0x48904c | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x100008a2, 8), (unique, 0x100008b2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100008a2, 8), ... | inferred |
| 90 | 0x48904c | (unique, 0x1000089a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000089a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 91 | 0x48904c | (unique, 0x100008a2, 8) = cast((unique, 0x1000089a, 8)) | (unique, 0x100008a2, 8) | (unique, 0x1000089a, 8) | inferred |
| 92 | 0x48904c | (unique, 0x100008aa, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008aa, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 93 | 0x48904c | (unique, 0x100008b2, 8) = cast((unique, 0x100008aa, 8)) | (unique, 0x100008b2, 8) | (unique, 0x100008aa, 8) | inferred |
| 94 | 0x489050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x489050 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x489050 | (unique, 0x10000462, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x55, 8)) | (unique, 0x10000462, 8) | (unique, 0x100001ea, 8), (const, 0x55, 8) | inferred |
| 97 | 0x489050 | (unique, 0x10000592, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 98 | 0x489050 | (unique, 0x10000672, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x10000592, 8), (const, 0x0, 8) | inferred |
| 99 | 0x489050 | (unique, 0x10000752, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 100 | 0x489050 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ba, 8), (const, 0x3, 8) | inferred |
| 101 | 0x489050 | (unique, 0x100008ba, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 4)) | (unique, 0x100008ba, 8) | (unique, 0x10000752, 8), (const, 0x0, 4) | inferred |
| 102 | 0x489054 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 103 | 0x489060 | (register, 0x5000, 4) = int2float((unique, 0x1000011a, 4)) | (register, 0x5000, 4) | (unique, 0x1000011a, 4) | inferred |
| 104 | 0x489060 | (unique, 0x1000011a, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000011a, 4) | (unique, 0x4a100, 1) | inferred |
| 105 | 0x489064 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 106 | 0x48906c | (unique, 0x100000d6, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x100000d6, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 107 | 0x489070 | (register, 0x4020, 4) = trunc((unique, 0x100000d6, 4)) | (register, 0x4020, 4) | (unique, 0x100000d6, 4) | inferred |
| 108 | 0x489078 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 109 | 0x48907c | (ram, 0x327980, 8)((unique, 0x100008ca, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100008ca, 8), (const, 0x0, 1), (cons... | inferred |
| 110 | 0x48907c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 111 | 0x48907c | (unique, 0x100008c2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008c2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 112 | 0x48907c | (unique, 0x100008ca, 8) = cast((unique, 0x100008c2, 8)) | (unique, 0x100008ca, 8) | (unique, 0x100008c2, 8) | inferred |
| 113 | 0x489080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x489080 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x489080 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x55, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000020a, 8), (const, 0x55, 8) | inferred |
| 116 | 0x489080 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 117 | 0x489080 | (unique, 0x10000682, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 118 | 0x489080 | (unique, 0x10000762, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 119 | 0x489080 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008d2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008d2, 8), (const, 0x3, 8) | inferred |
| 120 | 0x489080 | (unique, 0x100008d2, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x0, 4)) | (unique, 0x100008d2, 8) | (unique, 0x10000762, 8), (const, 0x0, 4) | inferred |
| 121 | 0x489084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 122 | 0x489090 | (register, 0x5000, 4) = int2float((unique, 0x1000011e, 4)) | (register, 0x5000, 4) | (unique, 0x1000011e, 4) | inferred |
| 123 | 0x489090 | (unique, 0x1000011e, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000011e, 4) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x489094 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 125 | 0x48909c | (unique, 0x100000da, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x100000da, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 126 | 0x4890a0 | (register, 0x4020, 4) = trunc((unique, 0x100000da, 4)) | (register, 0x4020, 4) | (unique, 0x100000da, 4) | inferred |
| 127 | 0x4890a8 | (ram, 0x327980, 8)((unique, 0x100008e2, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100008e2, 8), (const, 0x0, 1), (cons... | inferred |
| 128 | 0x4890a8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 129 | 0x4890a8 | (unique, 0x100008da, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008da, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 130 | 0x4890a8 | (unique, 0x100008e2, 8) = cast((unique, 0x100008da, 8)) | (unique, 0x100008e2, 8) | (unique, 0x100008da, 8) | inferred |
| 131 | 0x4890ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x4890ac | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4890ac | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x55, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000222, 8), (const, 0x55, 8) | inferred |
| 134 | 0x4890ac | (unique, 0x100005b2, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4890ac | (unique, 0x10000692, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x100005b2, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4890ac | (unique, 0x10000772, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4890ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ea, 8), (const, 0x3, 8) | inferred |
| 138 | 0x4890ac | (unique, 0x100008ea, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 4)) | (unique, 0x100008ea, 8) | (unique, 0x10000772, 8), (const, 0x0, 4) | inferred |
| 139 | 0x4890b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 140 | 0x4890bc | (register, 0x5000, 4) = int2float((unique, 0x10000122, 4)) | (register, 0x5000, 4) | (unique, 0x10000122, 4) | inferred |
| 141 | 0x4890bc | (unique, 0x10000122, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000122, 4) | (unique, 0x4a100, 1) | inferred |
| 142 | 0x4890c0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 143 | 0x4890c8 | (unique, 0x10000102, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x10000102, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 144 | 0x4890cc | (register, 0x4020, 4) = trunc((unique, 0x10000102, 4)) | (register, 0x4020, 4) | (unique, 0x10000102, 4) | inferred |
| 145 | 0x4890d4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 146 | 0x4890d4 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 147 | 0x4890d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x4890d8 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4890d8 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x55, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000023a, 8), (const, 0x55, 8) | inferred |
| 150 | 0x4890d8 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4890d8 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x100005c2, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4890d8 | (unique, 0x10000782, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4890d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008f2, 8), (const, 0x3, 8) | inferred |
| 154 | 0x4890d8 | (unique, 0x100008f2, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 4)) | (unique, 0x100008f2, 8) | (unique, 0x10000782, 8), (const, 0x0, 4) | inferred |
| 155 | 0x4890dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 156 | 0x4890e8 | (register, 0x5000, 4) = int2float((unique, 0x10000126, 4)) | (register, 0x5000, 4) | (unique, 0x10000126, 4) | inferred |
| 157 | 0x4890e8 | (unique, 0x10000126, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000126, 4) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x4890ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 159 | 0x4890f4 | (unique, 0x10000106, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x10000106, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 160 | 0x4890f8 | (register, 0x4020, 4) = trunc((unique, 0x10000106, 4)) | (register, 0x4020, 4) | (unique, 0x10000106, 4) | inferred |
| 161 | 0x489100 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 162 | 0x489100 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 163 | 0x489104 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 164 | 0x489108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 165 | 0x48910c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 166 | 0x489110 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 167 | 0x489118 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x10000902, 8), (unique, 0x10000912, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x10000902, 8), ... | inferred |
| 168 | 0x489118 | (unique, 0x100008fa, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008fa, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 169 | 0x489118 | (unique, 0x10000902, 8) = cast((unique, 0x100008fa, 8)) | (unique, 0x10000902, 8) | (unique, 0x100008fa, 8) | inferred |
| 170 | 0x489118 | (unique, 0x1000090a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000090a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 171 | 0x489118 | (unique, 0x10000912, 8) = cast((unique, 0x1000090a, 8)) | (unique, 0x10000912, 8) | (unique, 0x1000090a, 8) | inferred |
| 172 | 0x48911c | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x48911c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000272, 8), (const, 0x10, 8) | inferred |
| 174 | 0x489120 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 175 | 0x489128 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 176 | 0x48912c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x48912c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x48912c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 179 | 0x48912c | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 180 | 0x48912c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028a, 8), (const, 0x4, 8) | inferred |
| 181 | 0x48912c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 182 | 0x489130 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 183 | 0x489130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 184 | 0x489130 | (unique, 0x100002b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x489134 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x489134 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 187 | 0x489134 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0xc, 8) | inferred |
| 188 | 0x489140 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x489144 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x489148 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 191 | 0x48914c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 192 | 0x48914c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 193 | 0x48914c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 194 | 0x48914c | (unique, 0x100002d2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 195 | 0x48914c | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 196 | 0x48914c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002da, 8), (const, 0x4, 8) | inferred |
| 197 | 0x489150 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 198 | 0x489154 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 199 | 0x489158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 200 | 0x48915c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 201 | 0x48915c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x489164 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 203 | 0x489164 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x48916c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3e333333, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3e333333, 4) | inferred |
| 205 | 0x489170 | (unique, 0x1000091a, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x1000091a, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x489170 | (register, 0x5060, 4) = cast((unique, 0x1000091a, 4)) | (register, 0x5060, 4) | (unique, 0x1000091a, 4) | inferred |
| 207 | 0x489174 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x489178 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x48917c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 210 | 0x489188 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000926, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000926, 8), ... | inferred |
| 211 | 0x489188 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5060, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5060, 4), (const, 0x257, 4) | inferred |
| 212 | 0x489188 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x257, 4) | inferred |
| 213 | 0x489188 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x257, 4) | inferred |
| 214 | 0x489188 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5080, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5080, 4), (const, 0x257, 4) | inferred |
| 215 | 0x489188 | (unique, 0x1000091e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000091e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 216 | 0x489188 | (unique, 0x10000926, 8) = cast((unique, 0x1000091e, 8)) | (unique, 0x10000926, 8) | (unique, 0x1000091e, 8) | inferred |
| 217 | 0x48918c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 218 | 0x48918c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 219 | 0x48918c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 220 | 0x48918c | (unique, 0x10000302, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x48918c | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 222 | 0x48918c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000030a, 8), (const, 0x4, 8) | inferred |
| 223 | 0x489190 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x489190 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x489190 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 226 | 0x489190 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 227 | 0x489190 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 228 | 0x489190 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032a, 8), (const, 0xc, 8) | inferred |
| 229 | 0x48919c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 230 | 0x4891a0 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x4891a4 | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 232 | 0x4891a8 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 233 | 0x4891ac | (unique, 0x1000092e, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x1000092e, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 234 | 0x4891ac | (register, 0x5040, 4) = cast((unique, 0x1000092e, 4)) | (register, 0x5040, 4) | (unique, 0x1000092e, 4) | inferred |
| 235 | 0x4891b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 236 | 0x4891b4 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 237 | 0x4891b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 238 | 0x4891c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x4891c4 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4891c4 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x55, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000342, 8), (const, 0x55, 8) | inferred |
| 241 | 0x4891c4 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4891c4 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4891c4 | (unique, 0x10000792, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x100006b2, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4891c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000932, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000932, 8), (const, 0x3, 8) | inferred |
| 245 | 0x4891c4 | (unique, 0x10000932, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x0, 4)) | (unique, 0x10000932, 8) | (unique, 0x10000792, 8), (const, 0x0, 4) | inferred |
| 246 | 0x4891d4 | (register, 0x5020, 4) = int2float((unique, 0x1000012a, 4)) | (register, 0x5020, 4) | (unique, 0x1000012a, 4) | inferred |
| 247 | 0x4891d4 | (unique, 0x1000012a, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000012a, 4) | (unique, 0x4a100, 1) | inferred |
| 248 | 0x4891d8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 249 | 0x4891e0 | (unique, 0x10000132, 4) = float_mult((register, 0x5020, 4), (const, 0x42200000, 4)) | (unique, 0x10000132, 4) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 250 | 0x4891e4 | (register, 0x4020, 4) = trunc((unique, 0x10000132, 4)) | (register, 0x4020, 4) | (unique, 0x10000132, 4) | inferred |
| 251 | 0x4891ec | (ram, 0x327980, 8)((unique, 0x10000942, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000942, 8), (const, 0xff, 1), (con... | inferred |
| 252 | 0x4891ec | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 253 | 0x4891ec | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5040, 4), (const, 0x2cf, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5040, 4), (const, 0x2cf, 4) | inferred |
| 254 | 0x4891ec | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x2cf, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x2cf, 4) | inferred |
| 255 | 0x4891ec | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5060, 4), (const, 0x2cf, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5060, 4), (const, 0x2cf, 4) | inferred |
| 256 | 0x4891ec | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5020, 4), (const, 0x2cf, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5020, 4), (const, 0x2cf, 4) | inferred |
| 257 | 0x4891ec | (unique, 0x1000093a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000093a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 258 | 0x4891ec | (unique, 0x10000942, 8) = cast((unique, 0x1000093a, 8)) | (unique, 0x10000942, 8) | (unique, 0x1000093a, 8) | inferred |
| 259 | 0x4891f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 260 | 0x4891f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 261 | 0x4891f8 | (ram, 0x31c8a0, 8)((unique, 0x10000952, 8), (unique, 0x10000962, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x10000952, 8), (unique, 0x10000962, 8) | inferred |
| 262 | 0x4891f8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2df, 4) | inferred |
| 263 | 0x4891f8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2df, 4) | inferred |
| 264 | 0x4891f8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4) | inferred |
| 265 | 0x4891f8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2df, 4) | inferred |
| 266 | 0x4891f8 | (unique, 0x1000094a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000094a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 267 | 0x4891f8 | (unique, 0x10000952, 8) = cast((unique, 0x1000094a, 8)) | (unique, 0x10000952, 8) | (unique, 0x1000094a, 8) | inferred |
| 268 | 0x4891f8 | (unique, 0x1000095a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000095a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 269 | 0x4891f8 | (unique, 0x10000962, 8) = cast((unique, 0x1000095a, 8)) | (unique, 0x10000962, 8) | (unique, 0x1000095a, 8) | inferred |
| 270 | 0x4891fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x4891fc | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 272 | 0x4891fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000362, 8), (const, 0x4, 8) | inferred |
| 273 | 0x489200 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x489200 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 275 | 0x489200 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000372, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8), (const, 0xc, 8) | inferred |
| 276 | 0x489210 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x489214 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 278 | 0x489218 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d99999a, 4) | inferred |
| 279 | 0x489224 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x489228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 281 | 0x48922c | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffffa8, 4), (unique, 0x1000096a, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x1000096a, 4) | inferred |
| 282 | 0x48922c | (unique, 0x1000096a, 4) = cast((stack, 0xffffffffffffffa0, 4)) | (unique, 0x1000096a, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 283 | 0x489230 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 284 | 0x489234 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 285 | 0x489234 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 286 | 0x489238 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x489238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 288 | 0x48923c | (unique, 0x1000096e, 4) = float_add((stack, 0xffffffffffffffa0, 4), (register, 0x5000, 4)) | (unique, 0x1000096e, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x48923c | (register, 0x5040, 4) = cast((unique, 0x1000096e, 4)) | (register, 0x5040, 4) | (unique, 0x1000096e, 4) | inferred |
| 290 | 0x489240 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x489248 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 292 | 0x489248 | (register, 0x5020, 4) = float_add((unique, 0x10000972, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10000972, 4), (unique, 0x176400, 4) | inferred |
| 293 | 0x489248 | (unique, 0x10000972, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000972, 4) | (register, 0x5040, 4) | inferred |
| 294 | 0x489250 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x489250 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x489250 | (unique, 0x10000502, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x55, 8)) | (unique, 0x10000502, 8) | (unique, 0x10000392, 8), (const, 0x55, 8) | inferred |
| 297 | 0x489250 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 298 | 0x489250 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100005e2, 8), (const, 0x0, 8) | inferred |
| 299 | 0x489250 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 300 | 0x489250 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000976, 8), (const, 0x3, 8) | inferred |
| 301 | 0x489250 | (unique, 0x10000976, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 4)) | (unique, 0x10000976, 8) | (unique, 0x100007a2, 8), (const, 0x0, 4) | inferred |
| 302 | 0x489260 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0xff, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 303 | 0x489260 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0x35c, 4) | inferred |
| 304 | 0x489260 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x35c, 4) | inferred |
| 305 | 0x489260 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0x35c, 4) | inferred |
| 306 | 0x489260 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5060, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (const, 0x35c, 4) | inferred |
| 307 | 0x489260 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x35c, 4) | inferred |
| 308 | 0x489260 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x35c, 4) | inferred |
| 309 | 0x489260 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x35c, 4) | inferred |
| 310 | 0x489260 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x35c, 4) | inferred |
| 311 | 0x489264 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x489264 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 313 | 0x489268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x489268 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x489268 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x55, 8)) | (unique, 0x10000512, 8) | (unique, 0x100003aa, 8), (const, 0x55, 8) | inferred |
| 316 | 0x489268 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 317 | 0x489268 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 318 | 0x489268 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 319 | 0x489268 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000097e, 8), (const, 0x3, 8) | inferred |
| 320 | 0x489268 | (unique, 0x1000097e, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 4)) | (unique, 0x1000097e, 8) | (unique, 0x100007b2, 8), (const, 0x0, 4) | inferred |
| 321 | 0x489274 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x48927c | (ram, 0x32f490, 8)((unique, 0x10000986, 8), (register, 0x5000, 4), (register, 0x4008, 4)) |  | (ram, 0x32f490, 8), (unique, 0x10000986, 8), (register, 0x5000, 4),... | inferred |
| 323 | 0x48927c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 324 | 0x48927c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x379, 4) | inferred |
| 325 | 0x48927c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x379, 4) | inferred |
| 326 | 0x48927c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x379, 4) | inferred |
| 327 | 0x48927c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x379, 4) | inferred |
| 328 | 0x48927c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x379, 4) | inferred |
| 329 | 0x48927c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x379, 4) | inferred |
| 330 | 0x48927c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x379, 4) | inferred |
| 331 | 0x48927c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x379, 4) | inferred |
| 332 | 0x48927c | (unique, 0x10000986, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000986, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 333 | 0x489280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 334 | 0x489280 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x489280 | (unique, 0x10000522, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x55, 8)) | (unique, 0x10000522, 8) | (unique, 0x100003ba, 8), (const, 0x55, 8) | inferred |
| 336 | 0x489280 | (unique, 0x10000602, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 337 | 0x489280 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 338 | 0x489280 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 339 | 0x489280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000098e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000098e, 8), (const, 0x3, 8) | inferred |
| 340 | 0x489280 | (unique, 0x1000098e, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x0, 4)) | (unique, 0x1000098e, 8) | (unique, 0x100007c2, 8), (const, 0x0, 4) | inferred |
| 341 | 0x489284 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 342 | 0x489294 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0xff, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 343 | 0x489294 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x38c, 4) | inferred |
| 344 | 0x489294 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x38c, 4) | inferred |
| 345 | 0x489294 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x38c, 4) | inferred |
| 346 | 0x489294 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x38c, 4) | inferred |
| 347 | 0x489294 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38c, 4) | inferred |
| 348 | 0x489294 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x38c, 4) | inferred |
| 349 | 0x489294 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x38c, 4) | inferred |
| 350 | 0x489294 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x38c, 4) | inferred |
| 351 | 0x489298 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x489298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 353 | 0x48929c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 354 | 0x48929c | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x48929c | (unique, 0x10000532, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x55, 8)) | (unique, 0x10000532, 8) | (unique, 0x100003da, 8), (const, 0x55, 8) | inferred |
| 356 | 0x48929c | (unique, 0x10000612, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 357 | 0x48929c | (unique, 0x100006f2, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x10000612, 8), (const, 0x0, 8) | inferred |
| 358 | 0x48929c | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100006f2, 8), (const, 0x0, 8) | inferred |
| 359 | 0x48929c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000996, 8), (const, 0x3, 8) | inferred |
| 360 | 0x48929c | (unique, 0x10000996, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 4)) | (unique, 0x10000996, 8) | (unique, 0x100007d2, 8), (const, 0x0, 4) | inferred |
| 361 | 0x4892a8 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 362 | 0x4892ac | (ram, 0x32f490, 8)((unique, 0x1000099e, 8), (register, 0x5000, 4), (register, 0x4008, 4)) |  | (ram, 0x32f490, 8), (unique, 0x1000099e, 8), (register, 0x5000, 4),... | inferred |
| 363 | 0x4892ac | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 364 | 0x4892ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x39e, 4) | inferred |
| 365 | 0x4892ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x39e, 4) | inferred |
| 366 | 0x4892ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x39e, 4) | inferred |
| 367 | 0x4892ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x39e, 4) | inferred |
| 368 | 0x4892ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x39e, 4) | inferred |
| 369 | 0x4892ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x39e, 4) | inferred |
| 370 | 0x4892ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x39e, 4) | inferred |
| 371 | 0x4892ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x39e, 4) | inferred |
| 372 | 0x4892ac | (unique, 0x1000099e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000099e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 373 | 0x4892b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 374 | 0x4892b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 375 | 0x4892b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 376 | 0x4892bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 377 | 0x4892c4 | (ram, 0x330620, 8)((unique, 0x100009ae, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x330620, 8), (unique, 0x100009ae, 8), (unique, 0x23700, 8), ... | inferred |
| 378 | 0x4892c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3bd, 4) | inferred |
| 379 | 0x4892c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3bd, 4) | inferred |
| 380 | 0x4892c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3bd, 4) | inferred |
| 381 | 0x4892c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3bd, 4) | inferred |
| 382 | 0x4892c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3bd, 4) | inferred |
| 383 | 0x4892c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3bd, 4) | inferred |
| 384 | 0x4892c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3bd, 4) | inferred |
| 385 | 0x4892c4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3bd, 4) | inferred |
| 386 | 0x4892c4 | (unique, 0x100009a6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009a6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 387 | 0x4892c4 | (unique, 0x100009ae, 8) = cast((unique, 0x100009a6, 8)) | (unique, 0x100009ae, 8) | (unique, 0x100009a6, 8) | inferred |
| 388 | 0x4892e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x488f34\n0x488f58"]
    BB1["Block 1\n0x488f5c\n0x488f64"]
    BB2["Block 2\n0x488f68\n0x4892c4"]
    BB3["Block 3\n0x4892c8\n0x4892e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488f34 | 0x488f58 | 0 | 2 |
| 1 | 0x488f5c | 0x488f64 | 1 | 2 |
| 2 | 0x488f68 | 0x4892c4 | 1 | 1 |
| 3 | 0x4892c8 | 0x4892e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x488f34\n0x488f5b"]
    BB1["Block 1\n0x488f5c\n0x488f67"]
    BB2["Block 2\n0x488f68\n0x4892c7"]
    BB3["Block 3\n0x4892c8\n0x4892e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488f34 | 0x488f5b | 10 |
| 1 | 0x488f5c | 0x488f67 | 3 |
| 2 | 0x488f68 | 0x4892c7 | 216 |
| 3 | 0x4892c8 | 0x4892e3 | 7 |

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
| parameter | this | CWidgetThumbCircle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32f490, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32f490, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    GetInputType_callee["GetInputType"]
    Draw -->|"call"| GetInputType_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    GetGradientColor_callee["GetGradientColor"]
    Draw -->|"call"| GetGradientColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    GetGradientColor_callee["GetGradientColor"]
    Draw -->|"call"| GetGradientColor_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x488f5c` | No | Yes | GetInputType |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488fa8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488fd4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489008` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489034` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x48904c` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48907c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4890a8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4890d4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489100` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x489118` | No | Yes | DrawRect |
| `Draw` | `CSprite2d` | `0x32d540` | `0x489128` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x32d540` | `0x489188` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4891ec` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x4891f8` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489260` | No | Yes | CRGBA |
| `GetGradientColor` | `CWidget` | `0x32f490` | `0x48927c` | No | Yes | GetGradientColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x489294` | No | Yes | CRGBA |
| `GetGradientColor` | `CWidget` | `0x32f490` | `0x4892ac` | No | Yes | GetGradientColor |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x4892c4` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870228` | — | — | INDIRECTION | No | Yes |
| `0x8adfb8` | — | — | DATA | No | Yes |
| `0x92b418` | — | — | DATA | No | Yes |

## Class Context: `CWidgetThumbCircle`

```mermaid
classDiagram
    class CWidgetThumbCircle {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetThumbCircle()
        CWidgetThumbCircle()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b3e0`
