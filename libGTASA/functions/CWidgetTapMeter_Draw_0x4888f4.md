# Function: `Draw`

> **Qualified Name:** `CWidgetTapMeter::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4888f4` |
| **Signature** | `void Draw(CWidgetTapMeter * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetTapMeter` |
| **Class** | `CWidgetTapMeter` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x4888f4` .. `0x488b43` |

## Function Metadata

**Comment:**

WidgetTapMeter.cpp:84
DWARF DIE: 42e4a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetTapMeter * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4888f4
 * Qualified namespace: CWidgetTapMeter
 * Class / struct (namespace): CWidgetTapMeter
 * Signature: void Draw(CWidgetTapMeter * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: GetGradientColor @ 0x32f490 | CWidget
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CWidgetTapMeter * | CWidgetTapMeter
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
/* WARNING: Struct "CWidgetTapMeter": ignoring overlapping field "m_nState" */
/* WidgetTapMeter.cpp:84
   DWARF DIE: 42e4a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetTapMeter * this) */

void __thiscall CWidgetTapMeter::Draw(CWidgetTapMeter *this)

{
  byte bVar1;
  float fVar2;
  CRGBA aCStack_68 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  CRGBA aCStack_50 [2];
  CRGBA aCStack_48 [2];
  CRGBA aCStack_38 [2];
  
  bVar1 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if (bVar1 != 0) {
    CRGBA::CRGBA((CRGBA *)&local_60.field_0,'\0','\0','\0',
                 (UInt8)(int)(((float)bVar1 / 255.0) * 100.0));
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 100.0));
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 255.0));
    CRGBA::CRGBA(aCStack_50,'\0','\0','\0',
                 (UInt8)(int)(((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha / 255.0) * 255.0));
    CSprite2d::DrawRect(&(this->super_CWidget).m_RectScreen,(CRGBA *)&local_60.field_0,aCStack_38,
                        aCStack_48,aCStack_50);
    fVar2 = (this->m_RectClient).top;
    local_60 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((this->m_RectClient).left + 3.0);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
                    /* Begin: inline float Height(CRect * this) */
    local_5c = fVar2 + -3.0;
    local_58 = (this->m_RectClient).right + -3.0;
    fStack_54 = local_5c - (ABS(fVar2 - (this->m_RectClient).bottom) + -6.0) * this->m_fLevel;
    CRGBA::CRGBA(aCStack_38,'\0',0xff,'\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CRGBA::CRGBA(aCStack_48,'\0',0xff,'\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CWidget::GetGradientColor
              (&this->super_CWidget,1.0 - this->m_fLevel,
               (uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                     alpha);
    CWidget::GetGradientColor
              (&this->super_CWidget,1.0 - this->m_fLevel,
               (uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                     alpha);
    CSprite2d::DrawRect((CRect *)&local_60.field_0,aCStack_38,aCStack_48,aCStack_50,aCStack_68);
    fVar2 = (this->m_RectClient).top;
                    /* Begin: inline float Height(CRect * this) */
    local_58 = (this->super_CWidget).m_RectScreen.right + -1.0;
    fStack_54 = fVar2 + -1.0;
    local_60 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
               ((this->super_CWidget).m_RectScreen.left + 1.0);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_5c = (fVar2 + -3.0) -
               (ABS(fVar2 - (this->m_RectClient).bottom) + -6.0) * this->m_fSuccessLevelMax;
    CRGBA::CRGBA(aCStack_38,0x80,0x80,0x80,
                 (UInt8)(int)((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                     field_0.field_0.alpha * 0.75));
    CSprite2d::DrawRect((CRect *)&local_60.field_0,aCStack_38);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x488910` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x488910` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100000e1, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x488910` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x488910` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x488910` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x488910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000591, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x488910` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x488914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x488914` | **CBRANCH** | `` | `(ram, 0x488b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x488928` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000a5, 4)` | P-code operation |
| 11 | `0x488928` | **INT_ZEXT** | `(unique, 0x100000a5, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x48892c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 13 | `0x488934` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 14 | `0x488938` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000ad, 4)` | P-code operation |
| 15 | `0x48893c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48894c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48894c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x488950` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100005a1, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 19 | `0x488950` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x488950` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x488950` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8)` | Type cast without changing bit representation |
| 22 | `0x488954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x488954` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x488954` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000109, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x488954` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x488954` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x488954` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x488954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x488954` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x488958` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x488964` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000bd, 4)` | P-code operation |
| 32 | `0x488964` | **INT_ZEXT** | `(unique, 0x100000bd, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x488968` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 34 | `0x488970` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 35 | `0x488974` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000b5, 4)` | P-code operation |
| 36 | `0x48897c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 37 | `0x48897c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x488980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x488980` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x488980` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000121, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x488980` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x488980` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x488980` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x488980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x488980` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x48898c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x488990` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000c1, 4)` | P-code operation |
| 48 | `0x488990` | **INT_ZEXT** | `(unique, 0x100000c1, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x488994` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 50 | `0x48899c` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 51 | `0x4889a0` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000c9, 4)` | P-code operation |
| 52 | `0x4889b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 53 | `0x4889b0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x4889b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x4889b4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4889b4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000139, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4889b4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4889b4` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4889b4` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4889b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4889b4` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x4889b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4889c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000d9, 4)` | P-code operation |
| 64 | `0x4889c4` | **INT_ZEXT** | `(unique, 0x100000d9, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4889c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 66 | `0x4889d0` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 67 | `0x4889d4` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x100000d1, 4)` | P-code operation |
| 68 | `0x4889dc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 69 | `0x4889dc` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x4889e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4889e4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4889e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4889ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4889f4` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100005c9, 8), (r...` | Direct function call |
| 75 | `0x4889f4` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x4889f4` | **CAST** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8)` | Type cast without changing bit representation |
| 77 | `0x4889f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 78 | `0x4889f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x4889f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4889f8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4889f8` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4889f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000181, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4889fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 84 | `0x4889fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 85 | `0x4889fc` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4889fc` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4889fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000191, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4889fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x488a08` | **FLOAT_ADD** | `(unique, 0x100005d1, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 90 | `0x488a08` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| 91 | `0x488a0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x488a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x488a14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 94 | `0x488a1c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 95 | `0x488a20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 96 | `0x488a24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 97 | `0x488a28` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 98 | `0x488a2c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 99 | `0x488a2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 100 | `0x488a38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x488a38` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x488a38` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x100001b9, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x488a38` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x488a38` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x488a38` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x488a38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x488a38` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x488a3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x488a4c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 110 | `0x488a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x488a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x488a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5060, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x488a4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x488a50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x488a50` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x488a50` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x100001d1, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x488a50` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x488a50` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x488a50` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x488a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x488a50` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x488a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x488a64` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 124 | `0x488a64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x488a64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x488a64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x488a64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x488a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x488a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x488a6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x488a6c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x488a6c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x100001f1, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x488a6c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x488a6c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x488a6c` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x488a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x488a6c` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x488a78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 139 | `0x488a80` | **CALL** | `` | `(ram, 0x32f490, 8), (unique, 0x100005ed, 8), (register, 0x5000, 4), (...` | Direct function call |
| 140 | `0x488a80` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x488a80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x488a80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x488a80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x488a80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x488a80` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x488a84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x488a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x488a88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x488a88` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x488a88` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000209, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x488a88` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x488a88` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x488a88` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x488a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x488a88` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x488a94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 157 | `0x488a98` | **CALL** | `` | `(ram, 0x32f490, 8), (unique, 0x100005fd, 8), (register, 0x5000, 4), (...` | Direct function call |
| 158 | `0x488a98` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x488a98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x488a98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x488a98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x488a98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x488a98` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x488a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x488aa0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x488aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x488aa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x488aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x488ab0` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x1000060d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 170 | `0x488ab0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x488ab0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x488ab0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x488ab0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x488ab0` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x488ab0` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000605, 8)` | Type cast without changing bit representation |
| 176 | `0x488ab4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x488ab4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x488ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000241, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x488ab8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x488ab8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x488ab8` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000251, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x488ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x488abc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x488abc` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x488abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000261, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x488ac0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 187 | `0x488ac0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x488ac0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x488ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x488ac8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 191 | `0x488acc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 192 | `0x488ad0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 193 | `0x488ad4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 194 | `0x488ad8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x488ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x488adc` | **FLOAT_ADD** | `(unique, 0x10000615, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 197 | `0x488adc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| 198 | `0x488ae0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 199 | `0x488ae8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 200 | `0x488aec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 201 | `0x488aec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 202 | `0x488af8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x488af8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x488af8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000291, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x488af8` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x488af8` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x488af8` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x488af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000619, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x488af8` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x488b00` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x488b08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000dd, 4)` | P-code operation |
| 212 | `0x488b08` | **INT_ZEXT** | `(unique, 0x100000dd, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x488b0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 214 | `0x488b10` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 215 | `0x488b1c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x80, 1), (const, ...` | Direct function call |
| 216 | `0x488b1c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x488b1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x488b1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x488b1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x488b1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5060, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x488b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x488b24` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x488b28` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x10000629, 8), (register, 0x4008, 8)` | Direct function call |
| 224 | `0x488b28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x488b28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x488b28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x488b28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x488b28` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x488b28` | **CAST** | `(unique, 0x10000629, 8)` | `(unique, 0x10000621, 8)` | Type cast without changing bit representation |
| 230 | `0x488b40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_54 | (register, 0x5000, 4) | ? | — | 308 | 1616 | 1308 |
| fStack_54 | (register, 0x5060, 4) | ? | — | 465 | 1621 | 1156 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1616 | 1617 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1617 | 1618 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1618 | 1619 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1619 | 1620 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1620 | 1620 | 0 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1621 | 1622 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1622 | 1622 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 1718 | 1690 |
| this | (register, 0x4000, 8) | ? | — | 1737 | 1901 | 164 |
| fVar2 | (register, 0x5020, 4) | ? | — | 432 | 475 | 43 |
| fVar2 | (register, 0x5040, 4) | ? | — | 237 | 292 | 55 |
| local_58 | (register, 0x5040, 4) | ? | — | 460 | 1608 | 1148 |
| local_58 | (register, 0x5060, 4) | ? | — | 302 | 1603 | 1301 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1603 | 1604 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1604 | 1605 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1605 | 1606 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1606 | 1607 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1607 | 1607 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1608 | 1609 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1609 | 1609 | 0 |
| local_60 | (register, 0x5000, 4) | ? | — | 1582 | 1904 | 322 |
| local_60 | (register, 0x5000, 4) | ? | — | 1577 | 1895 | 318 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1577 | 1578 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1578 | 1579 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1579 | 1580 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1580 | 1581 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1581 | 1581 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1582 | 1583 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1583 | 1583 | 0 |
| local_5c | (register, 0x5000, 4) | ? | — | 504 | 1595 | 1091 |
| local_5c | (register, 0x5040, 4) | ? | — | 292 | 1590 | 1298 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1590 | 1591 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1591 | 1592 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1592 | 1593 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1593 | 1594 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1594 | 1594 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1595 | 1596 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1596 | 1596 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetTapMeter * | 1 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 99

## Decompiler AST

Nodes: 466 | Edges: 465

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4888f4 | — |
| block_1 | BlockNode | B1 | 0x488918 | — |
| block_2 | BlockNode | B2 | 0x488b2c | — |
| stmt_0 | StmtNode | load | 0x488910 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x488910 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x488910 | 2 |
| expr_5 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100000e1, 8), (const, 0x55, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x488910 | 3 |
| expr_7 | ExprNode | (unique, 0x10000391, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x488910 | 4 |
| expr_9 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x488910 | 5 |
| expr_11 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x488910 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000591, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x488910 | 7 |
| expr_15 | ExprNode | (unique, 0x10000591, 8) (unique, 0x100004b9, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x488914 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x488914 | 9 |
| expr_19 | ExprNode | None (ram, 0x488b2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x488928 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a5, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x488928 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x48892c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x488934 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ad, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x488938 | 14 |
| expr_29 | ExprNode | (register, 0x4020, 4) (unique, 0x100000ad, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48893c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48894c | 16 |
| expr_33 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48894c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f9, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | call | 0x488950 | 18 |
| expr_37 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100005a1, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x488950 | 19 |
| expr_39 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x488950 | 20 |
| expr_41 | ExprNode | (unique, 0x10000599, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x488950 | 21 |
| expr_43 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000599, 8) | — | — |
| stmt_44 | StmtNode | load | 0x488954 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x488954 | 23 |
| expr_47 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x488954 | 24 |
| expr_49 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000109, 8), (const, 0x55, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x488954 | 25 |
| expr_51 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x488954 | 26 |
| expr_53 | ExprNode | (unique, 0x10000439, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x488954 | 27 |
| expr_55 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x488954 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a9, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x488954 | 29 |
| expr_59 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100004c9, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x488958 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x488964 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (unique, 0x100000bd, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x488964 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x488968 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x488970 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b5, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x488974 | 35 |
| expr_71 | ExprNode | (register, 0x4020, 4) (unique, 0x100000b5, 4) | — | — |
| stmt_72 | StmtNode | call | 0x48897c | 36 |
| expr_73 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_74 | StmtNode | assignment | 0x48897c | 37 |
| expr_75 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x488980 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x488980 | 39 |
| expr_79 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x488980 | 40 |
| expr_81 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000121, 8), (const, 0x55, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x488980 | 41 |
| expr_83 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x488980 | 42 |
| expr_85 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x488980 | 43 |
| expr_87 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x488980 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b1, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x488980 | 45 |
| expr_91 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100004d9, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48898c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x488990 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x488990 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c1, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x488994 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48899c | 50 |
| expr_101 | ExprNode | (unique, 0x100000c9, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4889a0 | 51 |
| expr_103 | ExprNode | (register, 0x4020, 4) (unique, 0x100000c9, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4889b0 | 52 |
| expr_105 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x4889b0 | 53 |
| expr_107 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x4889b4 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4889b4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4889b4 | 56 |
| expr_113 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000139, 8), (const, 0x55, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4889b4 | 57 |
| expr_115 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4889b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4889b4 | 59 |
| expr_119 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4889b4 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b9, 8), (const, 0x3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4889b4 | 61 |
| expr_123 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100004e9, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4889b8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4889c4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4889c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4889c8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4889d0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4889d4 | 67 |
| expr_135 | ExprNode | (register, 0x4020, 4) (unique, 0x100000d1, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4889dc | 68 |
| expr_137 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x4889dc | 69 |
| expr_139 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4889e0 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4889e4 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4889e8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4889ec | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_148 | StmtNode | call | 0x4889f4 | 74 |
| expr_149 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100005c9, 8), (regi... | — | — |
| stmt_150 | StmtNode | assignment | 0x4889f4 | 75 |
| expr_151 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4889f4 | 76 |
| expr_153 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100005c1, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4889f8 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4889f8 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4889f8 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4889f8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000179, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4889f8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4889f8 | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000181, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4889fc | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4889fc | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4889fc | 85 |
| expr_171 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4889fc | 86 |
| expr_173 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4889fc | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000191, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4889fc | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a1, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x488a08 | 89 |
| expr_179 | ExprNode | (unique, 0x100005d1, 4) (register, 0x5020, 4), (const, 0x40400000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x488a08 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x100005d1, 4) | — | — |
| stmt_182 | StmtNode | load | 0x488a0c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x488a0c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x488a14 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x488a1c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x488a20 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc0400000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x488a24 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x488a28 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc0400000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x488a2c | 98 |
| expr_197 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x488a2c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_200 | StmtNode | load | 0x488a38 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x488a38 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x488a38 | 102 |
| expr_205 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100001b9, 8), (const, 0x55, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x488a38 | 103 |
| expr_207 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x488a38 | 104 |
| expr_209 | ExprNode | (unique, 0x10000469, 8) (unique, 0x100003d1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x488a38 | 105 |
| expr_211 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x10000469, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x488a38 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d5, 8), (const, 0x3, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x488a38 | 107 |
| expr_215 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100004f9, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x488a3c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x488a4c | 109 |
| expr_219 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0xff... | — | — |
| stmt_220 | StmtNode | assignment | 0x488a4c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x147, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x488a4c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0x147, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x488a4c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5060, 4), (const, 0x147, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x488a4c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5000, 4), (const, 0x147, 4) | — | — |
| stmt_228 | StmtNode | load | 0x488a50 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x488a50 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x488a50 | 116 |
| expr_233 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100001d1, 8), (const, 0x55, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x488a50 | 117 |
| expr_235 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x488a50 | 118 |
| expr_237 | ExprNode | (unique, 0x10000479, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x488a50 | 119 |
| expr_239 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000479, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x488a50 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005dd, 8), (const, 0x3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x488a50 | 121 |
| expr_243 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x10000509, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x488a54 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x488a64 | 123 |
| expr_247 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0xff,... | — | — |
| stmt_248 | StmtNode | assignment | 0x488a64 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x488a64 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x488a64 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x488a64 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x15a, 4) | — | — |
| stmt_256 | StmtNode | load | 0x488a68 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x488a68 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_260 | StmtNode | load | 0x488a6c | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x488a6c | 131 |
| expr_263 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x488a6c | 132 |
| expr_265 | ExprNode | (unique, 0x10000339, 8) (unique, 0x100001f1, 8), (const, 0x55, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x488a6c | 133 |
| expr_267 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x488a6c | 134 |
| expr_269 | ExprNode | (unique, 0x10000489, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x488a6c | 135 |
| expr_271 | ExprNode | (unique, 0x10000519, 8) (unique, 0x10000489, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x488a6c | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e5, 8), (const, 0x3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x488a6c | 137 |
| expr_275 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x10000519, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x488a78 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | call | 0x488a80 | 139 |
| expr_279 | ExprNode | None (ram, 0x32f490, 8), (unique, 0x100005ed, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_280 | StmtNode | assignment | 0x488a80 | 140 |
| expr_281 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x488a80 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x177, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x488a80 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x177, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x488a80 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x177, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x488a80 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x177, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x488a80 | 145 |
| expr_291 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | load | 0x488a84 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x488a84 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_296 | StmtNode | load | 0x488a88 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x488a88 | 149 |
| expr_299 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x488a88 | 150 |
| expr_301 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000209, 8), (const, 0x55, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x488a88 | 151 |
| expr_303 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x488a88 | 152 |
| expr_305 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x488a88 | 153 |
| expr_307 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x488a88 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005f5, 8), (const, 0x3, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x488a88 | 155 |
| expr_311 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x10000529, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x488a94 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | call | 0x488a98 | 157 |
| expr_315 | ExprNode | None (ram, 0x32f490, 8), (unique, 0x100005fd, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_316 | StmtNode | assignment | 0x488a98 | 158 |
| expr_317 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x488a98 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x488a98 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x488a98 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x488a98 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x18f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x488a98 | 163 |
| expr_327 | ExprNode | (unique, 0x100005fd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x488a9c | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x488aa0 | 165 |
| expr_331 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x488aa4 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x488aa8 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x488aac | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_338 | StmtNode | call | 0x488ab0 | 169 |
| expr_339 | ExprNode | None (ram, 0x330620, 8), (unique, 0x1000060d, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_340 | StmtNode | assignment | 0x488ab0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x488ab0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x488ab0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x488ab0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x488ab0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000605, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x488ab0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x10000605, 8) | — | — |
| stmt_352 | StmtNode | load | 0x488ab4 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x488ab4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x488ab4 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000241, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | load | 0x488ab8 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x488ab8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x488ab8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000251, 8), (const, 0x2c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x488ab8 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000361, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x488abc | 183 |
| expr_367 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x488abc | 184 |
| expr_369 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x488abc | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000261, 8), (const, 0xc, 8) | — | — |
| stmt_372 | StmtNode | load | 0x488ac0 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x488ac0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x488ac0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000281, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x488ac0 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x2c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x488ac8 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x488acc | 191 |
| expr_383 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0xbf800000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x488ad0 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0xc0400000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x488ad4 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_388 | StmtNode | load | 0x488ad8 | 194 |
| expr_389 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x488ad8 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x488adc | 196 |
| expr_393 | ExprNode | (unique, 0x10000615, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x488adc | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x10000615, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x488ae0 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x488ae8 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x488aec | 200 |
| expr_401 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x488aec | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_404 | StmtNode | load | 0x488af8 | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x488af8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x488af8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000291, 8), (const, 0x55, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x488af8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x488af8 | 206 |
| expr_413 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x488af8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000539, 8) (unique, 0x100004a9, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x488af8 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000619, 8), (const, 0x3, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x488af8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000539, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x488b00 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x488b08 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (unique, 0x100000dd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x488b08 | 212 |
| expr_425 | ExprNode | (unique, 0x100000dd, 4) (unique, 0x4a100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x488b0c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x488b10 | 214 |
| expr_429 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | call | 0x488b1c | 215 |
| expr_431 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x80, 1), (const, 0x8... | — | — |
| stmt_432 | StmtNode | assignment | 0x488b1c | 216 |
| expr_433 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x488b1c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x219, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x488b1c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0x219, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x488b1c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x219, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x488b1c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5060, 4), (const, 0x219, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x488b20 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x488b24 | 222 |
| expr_445 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_446 | StmtNode | call | 0x488b28 | 223 |
| expr_447 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x10000629, 8), (register, 0x4008, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x488b28 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x223, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x488b28 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x223, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x488b28 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x223, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x488b28 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x223, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x488b28 | 228 |
| expr_457 | ExprNode | (unique, 0x10000621, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x488b28 | 229 |
| expr_459 | ExprNode | (unique, 0x10000629, 8) (unique, 0x10000621, 8) | — | — |
| stmt_460 | StmtNode | return | 0x488b40 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488910 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x488910 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x488910 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x55, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100000e1, 8), (const, 0x55, 8) | inferred |
| 3 | 0x488910 | (unique, 0x10000391, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x488910 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 5 | 0x488910 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 6 | 0x488910 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000591, 8), (const, 0x3, 8) | inferred |
| 7 | 0x488910 | (unique, 0x10000591, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 4)) | (unique, 0x10000591, 8) | (unique, 0x100004b9, 8), (const, 0x0, 4) | inferred |
| 8 | 0x488914 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x488914 | if ((unique, 0x31500, 1)) goto (ram, 0x488b2c, 1) |  | (ram, 0x488b2c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x488928 | (register, 0x5000, 4) = int2float((unique, 0x100000a5, 4)) | (register, 0x5000, 4) | (unique, 0x100000a5, 4) | inferred |
| 11 | 0x488928 | (unique, 0x100000a5, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000a5, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x48892c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 13 | 0x488934 | (unique, 0x100000ad, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x100000ad, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 14 | 0x488938 | (register, 0x4020, 4) = trunc((unique, 0x100000ad, 4)) | (register, 0x4020, 4) | (unique, 0x100000ad, 4) | inferred |
| 15 | 0x48893c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 16 | 0x48894c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x48894c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f9, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x488950 | (ram, 0x327980, 8)((unique, 0x100005a1, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100005a1, 8), (const, 0x0, 1), (cons... | inferred |
| 19 | 0x488950 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 20 | 0x488950 | (unique, 0x10000599, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000599, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 21 | 0x488950 | (unique, 0x100005a1, 8) = cast((unique, 0x10000599, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000599, 8) | inferred |
| 22 | 0x488954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x488954 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x488954 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x55, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000109, 8), (const, 0x55, 8) | inferred |
| 25 | 0x488954 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 26 | 0x488954 | (unique, 0x10000439, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 27 | 0x488954 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 28 | 0x488954 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a9, 8), (const, 0x3, 8) | inferred |
| 29 | 0x488954 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 4)) | (unique, 0x100005a9, 8) | (unique, 0x100004c9, 8), (const, 0x0, 4) | inferred |
| 30 | 0x488958 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 31 | 0x488964 | (register, 0x5000, 4) = int2float((unique, 0x100000bd, 4)) | (register, 0x5000, 4) | (unique, 0x100000bd, 4) | inferred |
| 32 | 0x488964 | (unique, 0x100000bd, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000bd, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x488968 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 34 | 0x488970 | (unique, 0x100000b5, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x100000b5, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 35 | 0x488974 | (register, 0x4020, 4) = trunc((unique, 0x100000b5, 4)) | (register, 0x4020, 4) | (unique, 0x100000b5, 4) | inferred |
| 36 | 0x48897c | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 37 | 0x48897c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 38 | 0x488980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x488980 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x488980 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x55, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000121, 8), (const, 0x55, 8) | inferred |
| 41 | 0x488980 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 42 | 0x488980 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 43 | 0x488980 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 44 | 0x488980 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b1, 8), (const, 0x3, 8) | inferred |
| 45 | 0x488980 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 4)) | (unique, 0x100005b1, 8) | (unique, 0x100004d9, 8), (const, 0x0, 4) | inferred |
| 46 | 0x48898c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 47 | 0x488990 | (register, 0x5000, 4) = int2float((unique, 0x100000c1, 4)) | (register, 0x5000, 4) | (unique, 0x100000c1, 4) | inferred |
| 48 | 0x488990 | (unique, 0x100000c1, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000c1, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x488994 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 50 | 0x48899c | (unique, 0x100000c9, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x100000c9, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 51 | 0x4889a0 | (register, 0x4020, 4) = trunc((unique, 0x100000c9, 4)) | (register, 0x4020, 4) | (unique, 0x100000c9, 4) | inferred |
| 52 | 0x4889b0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 53 | 0x4889b0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 54 | 0x4889b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x4889b4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4889b4 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x55, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000139, 8), (const, 0x55, 8) | inferred |
| 57 | 0x4889b4 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4889b4 | (unique, 0x10000459, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4889b4 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4889b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b9, 8), (const, 0x3, 8) | inferred |
| 61 | 0x4889b4 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 4)) | (unique, 0x100005b9, 8) | (unique, 0x100004e9, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4889b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 63 | 0x4889c4 | (register, 0x5000, 4) = int2float((unique, 0x100000d9, 4)) | (register, 0x5000, 4) | (unique, 0x100000d9, 4) | inferred |
| 64 | 0x4889c4 | (unique, 0x100000d9, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000d9, 4) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x4889c8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 66 | 0x4889d0 | (unique, 0x100000d1, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x100000d1, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 67 | 0x4889d4 | (register, 0x4020, 4) = trunc((unique, 0x100000d1, 4)) | (register, 0x4020, 4) | (unique, 0x100000d1, 4) | inferred |
| 68 | 0x4889dc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 69 | 0x4889dc | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 70 | 0x4889e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 71 | 0x4889e4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 72 | 0x4889e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 73 | 0x4889ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 74 | 0x4889f4 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x100005c9, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100005c9, 8), ... | inferred |
| 75 | 0x4889f4 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005c1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 76 | 0x4889f4 | (unique, 0x100005c9, 8) = cast((unique, 0x100005c1, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8) | inferred |
| 77 | 0x4889f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 78 | 0x4889f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x4889f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 80 | 0x4889f8 | (unique, 0x10000179, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4889f8 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 82 | 0x4889f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000181, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4889fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 84 | 0x4889fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 85 | 0x4889fc | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 86 | 0x4889fc | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 87 | 0x4889fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000191, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4889fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a1, 8), (const, 0xc, 8) | inferred |
| 89 | 0x488a08 | (unique, 0x100005d1, 4) = float_add((register, 0x5020, 4), (const, 0x40400000, 4)) | (unique, 0x100005d1, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 90 | 0x488a08 | (register, 0x5000, 4) = cast((unique, 0x100005d1, 4)) | (register, 0x5000, 4) | (unique, 0x100005d1, 4) | inferred |
| 91 | 0x488a0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x488a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 93 | 0x488a14 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 94 | 0x488a1c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x488a20 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc0400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc0400000, 4) | inferred |
| 96 | 0x488a24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 97 | 0x488a28 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc0400000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc0400000, 4) | inferred |
| 98 | 0x488a2c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x488a2c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 100 | 0x488a38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x488a38 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x488a38 | (unique, 0x10000319, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x55, 8)) | (unique, 0x10000319, 8) | (unique, 0x100001b9, 8), (const, 0x55, 8) | inferred |
| 103 | 0x488a38 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 104 | 0x488a38 | (unique, 0x10000469, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x488a38 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 106 | 0x488a38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d5, 8), (const, 0x3, 8) | inferred |
| 107 | 0x488a38 | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 4)) | (unique, 0x100005d5, 8) | (unique, 0x100004f9, 8), (const, 0x0, 4) | inferred |
| 108 | 0x488a3c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 109 | 0x488a4c | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0xff, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 110 | 0x488a4c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x147, 4) | inferred |
| 111 | 0x488a4c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0x147, 4) | inferred |
| 112 | 0x488a4c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5060, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5060, 4), (const, 0x147, 4) | inferred |
| 113 | 0x488a4c | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5000, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5000, 4), (const, 0x147, 4) | inferred |
| 114 | 0x488a50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x488a50 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x488a50 | (unique, 0x10000329, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x55, 8)) | (unique, 0x10000329, 8) | (unique, 0x100001d1, 8), (const, 0x55, 8) | inferred |
| 117 | 0x488a50 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 118 | 0x488a50 | (unique, 0x10000479, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 119 | 0x488a50 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 120 | 0x488a50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dd, 8), (const, 0x3, 8) | inferred |
| 121 | 0x488a50 | (unique, 0x100005dd, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 4)) | (unique, 0x100005dd, 8) | (unique, 0x10000509, 8), (const, 0x0, 4) | inferred |
| 122 | 0x488a54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 123 | 0x488a64 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0xff, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 124 | 0x488a64 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4) | inferred |
| 125 | 0x488a64 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4) | inferred |
| 126 | 0x488a64 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4) | inferred |
| 127 | 0x488a64 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x15a, 4) | inferred |
| 128 | 0x488a68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x488a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 130 | 0x488a6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x488a6c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x488a6c | (unique, 0x10000339, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x55, 8)) | (unique, 0x10000339, 8) | (unique, 0x100001f1, 8), (const, 0x55, 8) | inferred |
| 133 | 0x488a6c | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 134 | 0x488a6c | (unique, 0x10000489, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 135 | 0x488a6c | (unique, 0x10000519, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 136 | 0x488a6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e5, 8), (const, 0x3, 8) | inferred |
| 137 | 0x488a6c | (unique, 0x100005e5, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 4)) | (unique, 0x100005e5, 8) | (unique, 0x10000519, 8), (const, 0x0, 4) | inferred |
| 138 | 0x488a78 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x488a80 | (ram, 0x32f490, 8)((unique, 0x100005ed, 8), (register, 0x5000, 4), (register, 0x4008, 4)) |  | (ram, 0x32f490, 8), (unique, 0x100005ed, 8), (register, 0x5000, 4),... | inferred |
| 140 | 0x488a80 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 141 | 0x488a80 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x177, 4) | inferred |
| 142 | 0x488a80 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x177, 4) | inferred |
| 143 | 0x488a80 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x177, 4) | inferred |
| 144 | 0x488a80 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x177, 4) | inferred |
| 145 | 0x488a80 | (unique, 0x100005ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x488a84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x488a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 148 | 0x488a88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x488a88 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x488a88 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x55, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000209, 8), (const, 0x55, 8) | inferred |
| 151 | 0x488a88 | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 152 | 0x488a88 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 153 | 0x488a88 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 154 | 0x488a88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f5, 8), (const, 0x3, 8) | inferred |
| 155 | 0x488a88 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 4)) | (unique, 0x100005f5, 8) | (unique, 0x10000529, 8), (const, 0x0, 4) | inferred |
| 156 | 0x488a94 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x488a98 | (ram, 0x32f490, 8)((unique, 0x100005fd, 8), (register, 0x5000, 4), (register, 0x4008, 4)) |  | (ram, 0x32f490, 8), (unique, 0x100005fd, 8), (register, 0x5000, 4),... | inferred |
| 158 | 0x488a98 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 159 | 0x488a98 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4) | inferred |
| 160 | 0x488a98 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4) | inferred |
| 161 | 0x488a98 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | inferred |
| 162 | 0x488a98 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x18f, 4) | inferred |
| 163 | 0x488a98 | (unique, 0x100005fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x488a9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 165 | 0x488aa0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 166 | 0x488aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 167 | 0x488aa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 168 | 0x488aac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 169 | 0x488ab0 | (ram, 0x330620, 8)((unique, 0x1000060d, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x1000060d, 8), (register, 0x4008, 8),... | inferred |
| 170 | 0x488ab0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4) | inferred |
| 171 | 0x488ab0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4) | inferred |
| 172 | 0x488ab0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4) | inferred |
| 173 | 0x488ab0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4) | inferred |
| 174 | 0x488ab0 | (unique, 0x10000605, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000605, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 175 | 0x488ab0 | (unique, 0x1000060d, 8) = cast((unique, 0x10000605, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000605, 8) | inferred |
| 176 | 0x488ab4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x488ab4 | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 178 | 0x488ab4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000241, 8), (const, 0x4, 8) | inferred |
| 179 | 0x488ab8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x488ab8 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x488ab8 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x2c, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000251, 8), (const, 0x2c, 8) | inferred |
| 182 | 0x488ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 183 | 0x488abc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x488abc | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 185 | 0x488abc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000261, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000261, 8), (const, 0xc, 8) | inferred |
| 186 | 0x488ac0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 187 | 0x488ac0 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x488ac0 | (unique, 0x10000281, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x488ac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x2c, 8) | inferred |
| 190 | 0x488ac8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 191 | 0x488acc | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 192 | 0x488ad0 | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (const, 0xc0400000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0xc0400000, 4) | inferred |
| 193 | 0x488ad4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 194 | 0x488ad8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x488ad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 196 | 0x488adc | (unique, 0x10000615, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000615, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 197 | 0x488adc | (register, 0x5000, 4) = cast((unique, 0x10000615, 4)) | (register, 0x5000, 4) | (unique, 0x10000615, 4) | inferred |
| 198 | 0x488ae0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 199 | 0x488ae8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc0c00000, 4) | inferred |
| 200 | 0x488aec | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 201 | 0x488aec | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 202 | 0x488af8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x488af8 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x488af8 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x55, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000291, 8), (const, 0x55, 8) | inferred |
| 205 | 0x488af8 | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 206 | 0x488af8 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 207 | 0x488af8 | (unique, 0x10000539, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 208 | 0x488af8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000619, 8), (const, 0x3, 8) | inferred |
| 209 | 0x488af8 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 4)) | (unique, 0x10000619, 8) | (unique, 0x10000539, 8), (const, 0x0, 4) | inferred |
| 210 | 0x488b00 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 211 | 0x488b08 | (register, 0x5000, 4) = int2float((unique, 0x100000dd, 4)) | (register, 0x5000, 4) | (unique, 0x100000dd, 4) | inferred |
| 212 | 0x488b08 | (unique, 0x100000dd, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000dd, 4) | (unique, 0x4a100, 1) | inferred |
| 213 | 0x488b0c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 214 | 0x488b10 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x488b1c | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x80, 1), (const, 0x80, 1), (const, 0x80, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x80, 1), (const... | inferred |
| 216 | 0x488b1c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 217 | 0x488b1c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x219, 4) | inferred |
| 218 | 0x488b1c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x219, 4) | inferred |
| 219 | 0x488b1c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x219, 4) | inferred |
| 220 | 0x488b1c | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5060, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5060, 4), (const, 0x219, 4) | inferred |
| 221 | 0x488b20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 222 | 0x488b24 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 223 | 0x488b28 | (ram, 0x31c8a0, 8)((unique, 0x10000629, 8), (register, 0x4008, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x10000629, 8), (register, 0x4008, 8) | inferred |
| 224 | 0x488b28 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x223, 4) | inferred |
| 225 | 0x488b28 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x223, 4) | inferred |
| 226 | 0x488b28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x223, 4) | inferred |
| 227 | 0x488b28 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x223, 4) | inferred |
| 228 | 0x488b28 | (unique, 0x10000621, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000621, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 229 | 0x488b28 | (unique, 0x10000629, 8) = cast((unique, 0x10000621, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000621, 8) | inferred |
| 230 | 0x488b40 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4888f4\n0x488914"]
    BB1["Block 1\n0x488918\n0x488b28"]
    BB2["Block 2\n0x488b2c\n0x488b40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4888f4 | 0x488914 | 0 | 2 |
| 1 | 0x488918 | 0x488b28 | 1 | 1 |
| 2 | 0x488b2c | 0x488b40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4888f4\n0x488917"]
    BB1["Block 1\n0x488918\n0x488b2b"]
    BB2["Block 2\n0x488b2c\n0x488b43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4888f4 | 0x488917 | 9 |
| 1 | 0x488918 | 0x488b2b | 133 |
| 2 | 0x488b2c | 0x488b43 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetTapMeter * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32f490, 8) |
| call_arg | callee: (ram, 0x32f490, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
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
    GetGradientColor_callee["GetGradientColor"]
    Draw -->|"call"| GetGradientColor_callee
    GetGradientColor_callee["GetGradientColor"]
    Draw -->|"call"| GetGradientColor_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488950` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48897c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4889b0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4889dc` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x4889f4` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488a4c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488a64` | No | Yes | CRGBA |
| `GetGradientColor` | `CWidget` | `0x32f490` | `0x488a80` | No | Yes | GetGradientColor |
| `GetGradientColor` | `CWidget` | `0x32f490` | `0x488a98` | No | Yes | GetGradientColor |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x488ab0` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488b1c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x488b28` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701e8` | — | — | INDIRECTION | No | Yes |
| `0x8adec0` | — | — | DATA | No | Yes |
| `0x92b2f0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetTapMeter`

```mermaid
classDiagram
    class CWidgetTapMeter {
        CWidget super_CWidget
        int m_nState
        float m_fStateTime
        float m_fLevel
        float m_fLevelInc
        CWidgetTapMeter()
        CWidgetTapMeter()
        virtual Update()
        virtual Draw()
        RespondToTap()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b2b8`
