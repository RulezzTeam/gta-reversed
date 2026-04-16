# Function: `Draw`

> **Qualified Name:** `CWidgetRegionHydraulics::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x484144` |
| **Signature** | `void Draw(CWidgetRegionHydraulics * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionHydraulics` |
| **Class** | `CWidgetRegionHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x484144` .. `0x48426b` |

## Function Metadata

**Comment:**

WidgetRegionHydraulics.cpp:25
DWARF DIE: 408af8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x484144
 * Qualified namespace: CWidgetRegionHydraulics
 * Class / struct (namespace): CWidgetRegionHydraulics
 * Signature: void Draw(CWidgetRegionHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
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
 * TYPE: CWidgetRegionHydraulics * | CWidgetRegionHydraulics
 */

/* WARNING: Struct "CWidgetRegionHydraulics": ignoring overlapping field "m_bActive" */
/* WidgetRegionHydraulics.cpp:25
   DWARF DIE: 408af8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionHydraulics * this) */

void __thiscall CWidgetRegionHydraulics::Draw(CWidgetRegionHydraulics *this)

{
  bool bVar1;
  UInt8 green;
  UInt8 blue;
  UInt8 alpha;
  float fVar2;
  float fVar3;
  float fVar4;
  CRGBA aCStack_48 [2];
  CRect local_40;
  
  if ((this->super_CWidgetRegion).super_CWidget.m_bEnabled != false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fSize@[???]
                       Unresolved local var: int nAlpha@[???]
                       Unresolved local var: CRect RectHydraulics@[???]
                       Begin: inline float Width(CRect * this) */
    local_40.top = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.top;
    fVar2 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
    fVar3 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar4 = ABS(fVar2 - fVar3);
    local_40.right = (fVar3 + fVar2) * 0.5;
    local_40.left = local_40.right - fVar4 * 0.5;
    local_40.right = local_40.right + fVar4 * 0.5;
    local_40.bottom = local_40.top + fVar4 * -0.625;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    alpha = (UInt8)(int)(this->m_fFade * 255.0);
    CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,alpha);
    CSprite2d::Draw(&(this->super_CWidgetRegion).super_CWidget.m_Sprite,&local_40,aCStack_48);
    bVar1 = this->m_bLocked;
    (this->m_RectLock).left = local_40.left;
    (this->m_RectLock).top = local_40.top;
    (this->m_RectLock).right = fVar4 * 0.175 + local_40.left;
    (this->m_RectLock).bottom = local_40.top - fVar4 * 0.175;
    if (bVar1 == false) {
      green = 0xff;
      blue = 0xff;
    }
    else {
      alpha = 'z';
      green = '\0';
      blue = '\0';
    }
    CRGBA::CRGBA(aCStack_48,0xff,green,blue,alpha);
    CSprite2d::Draw(&this->m_SpriteLock,&this->m_RectLock,aCStack_48);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x484160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x484160` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x484160` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x484160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x484164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x484164` | **CBRANCH** | `` | `(ram, 0x484254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x48416c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x48416c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x48416c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48416c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48416c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48416c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48416c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000131, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48416c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000141, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48416c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48416c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x484170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 17 | `0x484170` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x484170` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x484170` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x484170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x484174` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x484174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x484180` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 24 | `0x484184` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 25 | `0x484188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 26 | `0x48418c` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 27 | `0x484190` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 28 | `0x484198` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x48419c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 30 | `0x48419c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 31 | `0x4841ac` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x5020, 4), (unique, 0x10000034, 4)` | Floating-point addition |
| 32 | `0x4841ac` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 33 | `0x4841b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0xbf200000, 4)` | Floating-point multiplication |
| 34 | `0x4841b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x4841bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4841d4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4841d4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4841d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000161, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4841d8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 40 | `0x4841d8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x4841d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4841d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5080, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4841d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000030, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4841d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5040, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4841dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4841e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4841e8` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 48 | `0x4841e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4841e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4841e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4841e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4841f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x4841f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4841fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x484200` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x3e333333, 4)` | Floating-point multiplication |
| 56 | `0x484204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 57 | `0x484204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0xffffffffffffffc4, 4)` | Store value to memory address |
| 58 | `0x484204` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x484204` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x484204` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x484204` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x484208` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 63 | `0x48420c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 64 | `0x484210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x484210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 66 | `0x484210` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x484210` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x484210` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x484210` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000f9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x484214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x484218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x484220` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x484220` | **CBRANCH** | `` | `(ram, 0x484234, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x484224` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x7a, 1)` | Direct copy/assignment of a value |
| 75 | `0x484228` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x48422c` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x484230` | **BRANCH** | `` | `(ram, 0x484240, 1)` | Unconditional jump to target address |
| 78 | `0x484234` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 79 | `0x484238` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 80 | `0x484240` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (register...` | Direct function call |
| 81 | `0x484240` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (register, 0x4020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x484240` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x484240` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x484240` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x484240` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x484240` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x484240` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x484244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x484250` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 90 | `0x484250` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x484250` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x484250` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x484250` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x484268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | ? | — | 81 | 640 | 559 |
| blue | (register, 0x4018, 1) | ? | — | 250 | 717 | 467 |
| blue | (register, 0x4018, 1) | ? | — | 715 | 717 | 2 |
| blue | (register, 0x4018, 1) | ? | — | 716 | 717 | 1 |
| alpha | (register, 0x4020, 1) | ? | — | 250 | 659 | 409 |
| alpha | (register, 0x4020, 1) | ? | — | 657 | 659 | 2 |
| alpha | (register, 0x4020, 1) | ? | — | 154 | 659 | 505 |
| fVar2 | (register, 0x5020, 4) | ? | — | 38 | 71 | 33 |
| fVar3 | (register, 0x5040, 4) | ? | — | 44 | 71 | 27 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 192 | 241 | 49 |
| local_40 | (unique, 0x10000030, 4) | ? | — | 639 | 671 | 32 |
| local_40 | (register, 0x5020, 4) | ? | — | 86 | 639 | 553 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 671 | 672 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 672 | 673 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 673 | 674 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 674 | 674 | 0 |
| green | (register, 0x4010, 1) | ? | — | 250 | 714 | 464 |
| green | (register, 0x4010, 1) | ? | — | 712 | 714 | 2 |
| green | (register, 0x4010, 1) | ? | — | 713 | 714 | 1 |
| this | (register, 0x4000, 8) | ? | — | 718 | 743 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionHydraulics * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| blue | (register, 0x4018, 1) | 0x484240 | CALL@0x484240 |
| alpha | (register, 0x4020, 1) | 0x484240 | CALL@0x484240 |
| green | (register, 0x4010, 1) | 0x484240 | CALL@0x484240 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 57

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x484144 | — |
| block_1 | BlockNode | B1 | 0x484168 | — |
| block_2 | BlockNode | B2 | 0x484234 | — |
| block_3 | BlockNode | B3 | 0x484224 | — |
| block_4 | BlockNode | B4 | 0x484240 | — |
| block_5 | BlockNode | B5 | 0x484254 | — |
| stmt_0 | StmtNode | load | 0x484160 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x484160 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x484160 | 2 |
| expr_5 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x484160 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (const, 0x59, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x484164 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x484164 | 5 |
| expr_11 | ExprNode | None (ram, 0x484254, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x48416c | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x48416c | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48416c | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48416c | 9 |
| expr_19 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48416c | 10 |
| expr_21 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48416c | 11 |
| expr_23 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48416c | 12 |
| expr_25 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000131, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48416c | 13 |
| expr_27 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000141, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48416c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000191, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48416c | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x484170 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x484170 | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x484170 | 18 |
| expr_37 | ExprNode | (unique, 0x10000081, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x484170 | 19 |
| expr_39 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x484170 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x484174 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x484174 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x484180 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x484184 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x484188 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48418c | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (register, 0x50c0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x484190 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x484198 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48419c | 29 |
| expr_59 | ExprNode | (unique, 0x190f00, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48419c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4841ac | 31 |
| expr_63 | ExprNode | (unique, 0x10000030, 4) (register, 0x5020, 4), (unique, 0x10000034, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4841ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000034, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4841b0 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0xbf200000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4841b0 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4841bc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4841d4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4841d4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4841d4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000161, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4841d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_80 | StmtNode | assignment | 0x4841d8 | 40 |
| expr_81 | ExprNode | (register, 0x4020, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4841d8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x9a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4841d8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5080, 4), (const, 0x9a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4841d8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000030, 4), (const, 0x9a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4841d8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5040, 4), (const, 0x9a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4841dc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4841e0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4841e8 | 47 |
| expr_95 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_96 | StmtNode | assignment | 0x4841e8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xab, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4841e8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xab, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4841e8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4841e8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xab, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4841f8 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4841f8 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4841fc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x484200 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0x3e333333, 4) | — | — |
| stmt_112 | StmtNode | store | 0x484204 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x484204 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x484204 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x484204 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x484204 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x484204 | 61 |
| expr_123 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x484208 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48420c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x484210 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x484210 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x484210 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x484210 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x484210 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x484210 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000f9, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x484214 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x484218 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x484220 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x484220 | 73 |
| expr_147 | ExprNode | None (ram, 0x484234, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x484224 | 74 |
| expr_149 | ExprNode | (register, 0x4020, 1) (const, 0x7a, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x484228 | 75 |
| expr_151 | ExprNode | (register, 0x4010, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x48422c | 76 |
| expr_153 | ExprNode | (register, 0x4018, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x484230 | 77 |
| expr_155 | ExprNode | None (ram, 0x484240, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x484234 | 78 |
| expr_157 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x484238 | 79 |
| expr_159 | ExprNode | (register, 0x4018, 1) (const, 0xff, 1) | — | — |
| stmt_160 | StmtNode | call | 0x484240 | 80 |
| expr_161 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (register, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x484240 | 81 |
| expr_163 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 1), (register, 0x4020, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x484240 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x484240 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xfa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x484240 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xfa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x484240 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x484240 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x484240 | 87 |
| expr_175 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x484244 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x484250 | 89 |
| expr_179 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_180 | StmtNode | assignment | 0x484250 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x105, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x484250 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x105, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x484250 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x484250 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x105, 4) | — | — |
| stmt_188 | StmtNode | return | 0x484268 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x484160 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x484160 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x484160 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 3 | 0x484160 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (const, 0x59, 8) | inferred |
| 4 | 0x484164 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x484164 | if ((unique, 0x31500, 1)) goto (ram, 0x484254, 1) |  | (ram, 0x484254, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x48416c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x48416c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x48416c | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48416c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x48416c | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48416c | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48416c | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x2c, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000131, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x48416c | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x2c, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000141, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x48416c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 15 | 0x48416c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x484170 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 17 | 0x484170 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x484170 | (unique, 0x10000081, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x484170 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 20 | 0x484170 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x484174 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x484174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 23 | 0x484180 | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x484184 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x484188 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 26 | 0x48418c | (register, 0x5100, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x5100, 4) | (register, 0x50c0, 4) | inferred |
| 27 | 0x484190 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 28 | 0x484198 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x48419c | (unique, 0x190f00, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 30 | 0x48419c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 31 | 0x4841ac | (unique, 0x10000030, 4) = float_add((register, 0x5020, 4), (unique, 0x10000034, 4)) | (unique, 0x10000030, 4) | (register, 0x5020, 4), (unique, 0x10000034, 4) | inferred |
| 32 | 0x4841ac | (unique, 0x10000034, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (unique, 0x10000034, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 33 | 0x4841b0 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0xbf200000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0xbf200000, 4) | inferred |
| 34 | 0x4841b0 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x4841bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 36 | 0x4841d4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4841d4 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4841d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000161, 8), (const, 0x10, 8) | inferred |
| 39 | 0x4841d8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 40 | 0x4841d8 | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 41 | 0x4841d8 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x9a, 4) | inferred |
| 42 | 0x4841d8 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5080, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5080, 4), (const, 0x9a, 4) | inferred |
| 43 | 0x4841d8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000030, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000030, 4), (const, 0x9a, 4) | inferred |
| 44 | 0x4841d8 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5040, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5040, 4), (const, 0x9a, 4) | inferred |
| 45 | 0x4841dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 46 | 0x4841e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 47 | 0x4841e8 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 48 | 0x4841e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xab, 4) | inferred |
| 49 | 0x4841e8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xab, 4) | inferred |
| 50 | 0x4841e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | inferred |
| 51 | 0x4841e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xab, 4) | inferred |
| 52 | 0x4841f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x4841f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 54 | 0x4841fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 55 | 0x484200 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (const, 0x3e333333, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x3e333333, 4) | inferred |
| 56 | 0x484204 | *((unique, 0x100000d1, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (stack, 0xfffffffffffff... | exact |
| 57 | 0x484204 | *((unique, 0x282500, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0xffffffffffffffc... | exact |
| 58 | 0x484204 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 59 | 0x484204 | (unique, 0x100000d1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x484204 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 61 | 0x484204 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 62 | 0x484208 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x48420c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 64 | 0x484210 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 65 | 0x484210 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 66 | 0x484210 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 67 | 0x484210 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 68 | 0x484210 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 69 | 0x484210 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100000f9, 8), (const, 0xc, 8) | inferred |
| 70 | 0x484214 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 71 | 0x484218 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 72 | 0x484220 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x484220 | if ((unique, 0x31500, 1)) goto (ram, 0x484234, 1) |  | (ram, 0x484234, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x484224 | (register, 0x4020, 1) = copy((const, 0x7a, 1)) | (register, 0x4020, 1) | (const, 0x7a, 1) | inferred |
| 75 | 0x484228 | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x48422c | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x484230 | branch((ram, 0x484240, 1)) |  | (ram, 0x484240, 1) | inferred |
| 78 | 0x484234 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 79 | 0x484238 | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 80 | 0x484240 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (regist... | inferred |
| 81 | 0x484240 | (register, 0x4020, 1) = phi((register, 0x4020, 1), (register, 0x4020, 1)) | (register, 0x4020, 1) | (register, 0x4020, 1), (register, 0x4020, 1) | inferred |
| 82 | 0x484240 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4) | inferred |
| 83 | 0x484240 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xfa, 4) | inferred |
| 84 | 0x484240 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfa, 4) | inferred |
| 85 | 0x484240 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4) | inferred |
| 86 | 0x484240 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 87 | 0x484240 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 88 | 0x484244 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 89 | 0x484250 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 90 | 0x484250 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x105, 4) | inferred |
| 91 | 0x484250 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x105, 4) | inferred |
| 92 | 0x484250 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | inferred |
| 93 | 0x484250 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x105, 4) | inferred |
| 94 | 0x484268 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x484144\n0x484164"]
    BB1["Block 1\n0x484168\n0x484220"]
    BB2["Block 2\n0x484234\n0x48423c"]
    BB3["Block 3\n0x484224\n0x484230"]
    BB4["Block 4\n0x484240\n0x484250"]
    BB5["Block 5\n0x484254\n0x484268"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x484144 | 0x484164 | 0 | 2 |
| 1 | 0x484168 | 0x484220 | 1 | 2 |
| 2 | 0x484234 | 0x48423c | 1 | 1 |
| 3 | 0x484224 | 0x484230 | 1 | 1 |
| 4 | 0x484240 | 0x484250 | 2 | 1 |
| 5 | 0x484254 | 0x484268 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x484144\n0x484167"]
    BB1["Block 1\n0x484168\n0x484223"]
    BB2["Block 2\n0x484224\n0x484233"]
    BB3["Block 3\n0x484234\n0x48423f"]
    BB4["Block 4\n0x484240\n0x484253"]
    BB5["Block 5\n0x484254\n0x48426b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x484144 | 0x484167 | 9 |
| 1 | 0x484168 | 0x484223 | 47 |
| 2 | 0x484224 | 0x484233 | 4 |
| 3 | 0x484234 | 0x48423f | 3 |
| 4 | 0x484240 | 0x484253 | 5 |
| 5 | 0x484254 | 0x48426b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4841d8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4841e8` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484240` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x484250` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ffd0` | — | — | INDIRECTION | No | Yes |
| `0x8ad5f8` | — | — | DATA | No | Yes |
| `0x92a9b0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionHydraulics`

```mermaid
classDiagram
    class CWidgetRegionHydraulics {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionHydraulics()
        ResetHydraulicRegion()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetRegionHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a978`
