# Function: `Update`

> **Qualified Name:** `CWidgetSlider::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487cf4` |
| **Signature** | `void Update(CWidgetSlider * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x487cf4` .. `0x487f03` |

## Function Metadata

**Comment:**

WidgetSlider.cpp:43
DWARF DIE: 428a85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetSlider * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487cf4
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: void Update(CWidgetSlider * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * CALLEE: SetScreenRect @ 0x31e610 | CWidget
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CWidgetSlider * | CWidgetSlider
 * TYPE: int | int
 * TYPE: float | float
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

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.cpp:43
   DWARF DIE: 428a85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetSlider * this) */

void __thiscall CWidgetSlider::Update(CWidgetSlider *this)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  CVector2D CVar6;
  CRect local_50;
  
                    /* Unresolved local var: float fValuePerNotch@[???] */
  CWidget::Update(&this->super_CWidget);
  iVar2 = (this->super_CWidget).m_nTouchIndex;
  fVar4 = 1.0 / ((float)*(int *)&(this->super_CWidget).field_0xa4 + -1.0);
  if ((CWidgetSlider *)CWidget::m_pInitialTouchWidget[iVar2] == this) {
    CVar6 = CTouchInterface::GetTouchPosition(iVar2);
    fVar3 = (this->m_RectBar).left;
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar3 = (CVar6.x - fVar3) / ABS((this->m_RectBar).right - fVar3);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    fVar3 = (float)NEON_fminnm(fVar3,0x3f800000);
    this->m_fSliderPosition = fVar3;
    this->m_nCurrentNotch = (int)(fVar3 / fVar4);
  }
  else if (((byte)this->m_nSliderFlags >> 1 & 1) == 0) {
    iVar2 = (int)(this->m_fSliderPosition / fVar4 + 0.5);
    iVar2 = (uint)(fVar4 * 0.5 <= this->m_fSliderPosition - (float)iVar2 * fVar4) + iVar2;
    this->m_nCurrentNotch = iVar2;
    this->m_fSliderPosition = fVar4 * (float)iVar2;
  }
  CWidget::ManageAlpha(&this->super_CWidget);
  if (((this->super_CWidget).m_bEnabled != false) && (((byte)this->m_nSliderFlags >> 6 & 1) != 0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fButtonSize@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CWidget * pLeftButton@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: inline float Height(CRect * this) */
    fVar3 = (this->super_CWidget).m_RectScreen.bottom;
    fVar5 = ABS((this->super_CWidget).m_RectScreen.top - fVar3) * 0.75;
    if (CTouchInterface::m_pWidgets[this->m_LeftControlButtonID] != (CWidget *)0x0) {
      local_50.left = (this->m_RectBar).left;
      local_50.top = fVar5 + fVar3;
      local_50.right = local_50.left - fVar5;
      local_50.bottom = fVar3;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CWidget::SetScreenRect(CTouchInterface::m_pWidgets[this->m_LeftControlButtonID],&local_50);
    }
                    /* Begin: lexical_block_3_2 - Disjoint
                       Unresolved local var: CWidget * pRightButton@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[this->m_RightControlButtonID] != (CWidget *)0x0) {
      local_50.left = (this->m_RectBar).right;
      local_50.bottom = (this->super_CWidget).m_RectScreen.bottom;
      local_50.right = fVar5 + local_50.left;
      local_50.top = fVar5 + local_50.bottom;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CWidget::SetScreenRect(CTouchInterface::m_pWidgets[this->m_RightControlButtonID],&local_50);
    }
    bVar1 = CTouchInterface::IsTouched(this->m_LeftControlButtonID,(CVector2D *)0x0,1);
    if (bVar1) {
                    /* Begin: inline float Max(float v1, float v2) */
      fVar3 = (float)((double)this->m_fSliderPosition +
                     CWidget::m_fElapsedTime * -0.4000000059604645);
      if (fVar3 <= 0.0) {
        fVar3 = 0.0;
      }
      this->m_fSliderPosition = fVar3;
      this->m_nCurrentNotch = (int)(fVar3 / fVar4);
    }
    bVar1 = CTouchInterface::IsTouched(this->m_RightControlButtonID,(CVector2D *)0x0,1);
    if (bVar1) {
      fVar3 = (float)NEON_fminnm((float)((double)this->m_fSliderPosition +
                                        CWidget::m_fElapsedTime * 0.4000000059604645),0x3f800000);
      this->m_fSliderPosition = fVar3;
      this->m_nCurrentNotch = (int)(fVar3 / fVar4);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487cf4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x487cf4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x487d10` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x10000266, 8)` | Direct function call |
| 3 | `0x487d10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x487d10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x487d10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x487d10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x487d10` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x487d10` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x487d18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 10 | `0x487d18` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x487d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x487d18` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 13 | `0x487d1c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x487d1c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x487d1c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x487d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x487d28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x487d2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 19 | `0x487d30` | **LOAD** | `(unique, 0x10000276, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x487d30` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x487d30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000092, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x487d30` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 23 | `0x487d38` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 24 | `0x487d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 25 | `0x487d40` | **CBRANCH** | `` | `(ram, 0x487d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x487d44` | **LOAD** | `(unique, 0x1000025a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x487d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x487d44` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000025a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x487d48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x487d48` | **CBRANCH** | `` | `(ram, 0x487dc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x487d48` | **INT_RIGHT** | `(unique, 0x10000072, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x487d48` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000072, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x487d4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x487d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x487d54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 36 | `0x487d58` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 37 | `0x487d5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 38 | `0x487d60` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 39 | `0x487d64` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 40 | `0x487d68` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 41 | `0x487d68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 42 | `0x487d6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 43 | `0x487d74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 44 | `0x487d74` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x487d78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 46 | `0x487d7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x487d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 48 | `0x487d80` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x487d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x487d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x487d84` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x487d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x487d88` | **BRANCH** | `` | `(ram, 0x487dc4, 1)` | Unconditional jump to target address |
| 54 | `0x487d8c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 55 | `0x487d8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x487d8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x487d8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x487d8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x487d8c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x487d90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 61 | `0x487d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x487d90` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x487d94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x487d94` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x487d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x487d9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000052, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 67 | `0x487d9c` | **SUBPIECE** | `(unique, 0x10000052, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x487da0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 69 | `0x487da4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 70 | `0x487da8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 71 | `0x487dac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 72 | `0x487dac` | **CBRANCH** | `` | `(ram, 0x487db0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x487dac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x487db0` | **CALLOTHER** | `(unique, 0x1000027e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x487db0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x487db0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| 77 | `0x487db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x487db4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x487db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x487db8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 81 | `0x487dbc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 82 | `0x487dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 83 | `0x487dc0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x487dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x487dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x487dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x487dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x487dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x487dc4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x487dc8` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x10000282, 8)` | Direct function call |
| 91 | `0x487dc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x487dc8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x487dc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x487dc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x487dc8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x487dc8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x487dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x487dcc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x487dcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000122, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x487dd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x487dd0` | **CBRANCH** | `` | `(ram, 0x487eec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x487dd4` | **LOAD** | `(unique, 0x1000025e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x487dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x487dd4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000025e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x487dd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000075, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x487dd8` | **CBRANCH** | `` | `(ram, 0x487eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x487dd8` | **INT_RIGHT** | `(unique, 0x10000074, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x487dd8` | **INT_AND** | `(unique, 0x10000075, 1)` | `(unique, 0x10000074, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x487de0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x487de0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x487de0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000013a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x487de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x487de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x487de4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x487de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x487de8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x487de8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x487de8` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000152, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x487de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x487df4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 121 | `0x487df8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x487df8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x487df8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x487dfc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 125 | `0x487e00` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 126 | `0x487e04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x487e04` | **CBRANCH** | `` | `(ram, 0x487e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x487e08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 129 | `0x487e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x487e08` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x487e0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 132 | `0x487e14` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 133 | `0x487e20` | **CALL** | `` | `(ram, 0x31e610, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 134 | `0x487e20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x487e20` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5040, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x487e20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5060, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x487e20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000262, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x487e20` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x487e20` | **COPY** | `(unique, 0x10000262, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 140 | `0x487e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x487e24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x487e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x487e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x487e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x487e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x487e24` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x487e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x26c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x487e28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 149 | `0x487e28` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x487e28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x487e2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x487e2c` | **CBRANCH** | `` | `(ram, 0x487e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x487e30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x487e30` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x487e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x487e34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x487e34` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x487e34` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000019a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x487e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x487e3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 161 | `0x487e40` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 162 | `0x487e4c` | **CALL** | `` | `(ram, 0x31e610, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 163 | `0x487e4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x487e4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5060, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x487e4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x487e4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5020, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x487e4c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x487e50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x487e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x487e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x487e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x487e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x487e50` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x487e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x487e5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (unique, 0x48f00, 4), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 176 | `0x487e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x487e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x487e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x487e5c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x487e5c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x487e60` | **CBRANCH** | `` | `(ram, 0x487ea0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 182 | `0x487e68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x487e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x487e78` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 185 | `0x487e84` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbfd99999a0000000, 8)` | Floating-point multiplication |
| 186 | `0x487e84` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 187 | `0x487e88` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 188 | `0x487e8c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 189 | `0x487e8c` | **CBRANCH** | `` | `(ram, 0x487e90, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x487e8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x487e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 192 | `0x487e90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x487e90` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x487e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x487e94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 196 | `0x487e98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 197 | `0x487e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 198 | `0x487e9c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x487e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x487ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x487ea0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x487ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x26c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x487eac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (unique, 0x48f00, 4), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 204 | `0x487eac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x487eac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x487eac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x487eac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x487eac` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x487eb0` | **CBRANCH** | `` | `(ram, 0x487eec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 210 | `0x487eb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x487eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x487ec8` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 213 | `0x487ed0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3fd99999a0000000, 8)` | Floating-point multiplication |
| 214 | `0x487ed0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 215 | `0x487ed4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 216 | `0x487ed8` | **CALLOTHER** | `(unique, 0x1000028a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 217 | `0x487ed8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| 218 | `0x487edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 219 | `0x487edc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x487edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x487ee0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 222 | `0x487ee4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 223 | `0x487ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 224 | `0x487ee8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x487ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x487eec` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x487f00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x487f00` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 297 | 302 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 369 | 374 | 5 |
| this | (register, 0x4000, 8) | ? | — | 75 | 1683 | 1608 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 141 | 156 | 15 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 37 | 455 | 418 |
| iVar2 | (register, 0x4040, 4) | ? | — | 115 | 141 | 26 |
| fVar3 | (register, 0x5000, 4) | ? | — | 506 | 1403 | 897 |
| fVar3 | (register, 0x5000, 4) | ? | — | 489 | 1403 | 914 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1403 | 1404 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 508 | 1682 | 1174 |
| fVar3 | (register, 0x5000, 4) | ? | — | 187 | 1678 | 1491 |
| fVar3 | (register, 0x5000, 4) | ? | — | 353 | 1440 | 1087 |
| fVar3 | (register, 0x5000, 4) | ? | — | 335 | 1440 | 1105 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1440 | 1441 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 408 | 1684 | 1276 |
| fVar3 | (register, 0x5020, 4) | ? | — | 457 | 479 | 22 |
| fVar4 | (register, 0x5100, 4) | ? | — | 66 | 509 | 443 |
| fVar5 | (register, 0x5140, 4) | ? | — | 214 | 276 | 62 |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 455 | 1390 | 935 |
| local_50 | (unique, 0x10000262, 4) | ? | — | 1497 | 1678 | 181 |
| local_50 | (register, 0x5020, 4) | ? | — | 265 | 1498 | 1233 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1494 | 1494 | 0 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1494 | 1504 | 10 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1495 | 1504 | 9 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1496 | 1504 | 8 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1496 | 1503 | 7 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1497 | 1503 | 6 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1502 | 1503 | 1 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1498 | 1502 | 4 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1499 | 1502 | 3 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1499 | 1500 | 1 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1500 | 1500 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSlider * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x487db0 | CALLOTHER@0x487db0 |
| fVar3 | (register, 0x5000, 4) | 0x487e90 | STORE@0x487e90, FLOAT_DIV@0x487e94 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | 0x487dc4 | INDIRECT@0x487dc8 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | 0x487e24 | MULTIEQUAL@0x487e50 |
| local_50 | (stack, 0xffffffffffffffbc, 4) | 0x487e50 | INDIRECT@0x487e5c |

### SSA Def-Use Graph

Nodes: 32 | Edges: 113

## Decompiler AST

Nodes: 478 | Edges: 477

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487cf4 | — |
| block_1 | BlockNode | B1 | 0x487d8c | — |
| block_2 | BlockNode | B2 | 0x487dac | — |
| block_3 | BlockNode | B3 | 0x487db0 | — |
| block_4 | BlockNode | B4 | 0x487d44 | — |
| block_5 | BlockNode | B5 | 0x487d4c | — |
| block_6 | BlockNode | B6 | 0x487dc4 | — |
| block_7 | BlockNode | B7 | 0x487dd4 | — |
| block_8 | BlockNode | B8 | 0x487ddc | — |
| block_9 | BlockNode | B9 | 0x487e08 | — |
| block_10 | BlockNode | B10 | 0x487e24 | — |
| block_11 | BlockNode | B11 | 0x487e30 | — |
| block_12 | BlockNode | B12 | 0x487e50 | — |
| block_13 | BlockNode | B13 | 0x487e64 | — |
| block_14 | BlockNode | B14 | 0x487e8c | — |
| block_15 | BlockNode | B15 | 0x487e90 | — |
| block_16 | BlockNode | B16 | 0x487ea0 | — |
| block_17 | BlockNode | B17 | 0x487eb4 | — |
| block_18 | BlockNode | B18 | 0x487eec | — |
| stmt_0 | StmtNode | assignment | 0x487cf4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487cf4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x487d10 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x10000266, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x487d10 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x487d10 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x487d10 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x487d10 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x487d10 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x487d10 | 8 |
| expr_17 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x487d18 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x487d18 | 10 |
| expr_21 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x487d18 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0xa4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x487d18 | 12 |
| expr_25 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x487d1c | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x487d1c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x487d1c | 15 |
| expr_31 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x487d1c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x84, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x487d28 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x487d2c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_38 | StmtNode | load | 0x487d30 | 19 |
| expr_39 | ExprNode | (unique, 0x10000276, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x487d30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x487d30 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000092, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x487d30 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x10000276, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x487d38 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x487d3c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x487d40 | 25 |
| expr_51 | ExprNode | None (ram, 0x487d8c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x487d44 | 26 |
| expr_53 | ExprNode | (unique, 0x1000025a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x487d44 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x487d44 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000025a, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x487d48 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000073, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x487d48 | 30 |
| expr_61 | ExprNode | None (ram, 0x487dc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x487d48 | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x487d48 | 32 |
| expr_65 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000072, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x487d4c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x487d4c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x487d54 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x487d58 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x487d5c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x487d60 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x487d64 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x487d68 | 40 |
| expr_81 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x487d68 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x487d6c | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x487d74 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x487d74 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x487d78 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x487d7c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | store | 0x487d80 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x487d80 | 48 |
| expr_97 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x9c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x487d80 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_100 | StmtNode | store | 0x487d84 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x487d84 | 51 |
| expr_103 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x9e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x487d84 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x487d88 | 53 |
| expr_107 | ExprNode | None (ram, 0x487dc4, 1) | — | — |
| stmt_108 | StmtNode | call | 0x487d8c | 54 |
| expr_109 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x487d8c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1c7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x487d8c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1c7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x487d8c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x487d8c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1c7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x487d8c | 59 |
| expr_119 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1c7, 4) | — | — |
| stmt_120 | StmtNode | load | 0x487d90 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x487d90 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x487d90 | 62 |
| expr_125 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x487d94 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x487d94 | 64 |
| expr_129 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x487d94 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x487d9c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x10000052, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x487d9c | 67 |
| expr_135 | ExprNode | (unique, 0x10000052, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x487da0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x487da4 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x487da8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x487dac | 71 |
| expr_143 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x487dac | 72 |
| expr_145 | ExprNode | None (ram, 0x487db0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x487dac | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x487db0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000027e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_150 | StmtNode | assignment | 0x487db0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x487db0 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x1000027e, 4) | — | — |
| stmt_154 | StmtNode | store | 0x487db4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x487db4 | 78 |
| expr_157 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1fc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x487db4 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x487db8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x487dbc | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | store | 0x487dc0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x487dc0 | 83 |
| expr_167 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x205, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x487dc0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x487dc4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x487dc4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x487dc4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x487dc4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x487dc4 | 89 |
| expr_179 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_180 | StmtNode | call | 0x487dc8 | 90 |
| expr_181 | ExprNode | None (ram, 0x327060, 8), (unique, 0x10000282, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x487dc8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x487dc8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x487dc8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x487dc8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x487dc8 | 95 |
| expr_191 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x487dc8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | load | 0x487dcc | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x487dcc | 98 |
| expr_197 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x487dcc | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000122, 8), (const, 0x59, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x487dd0 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x487dd0 | 101 |
| expr_203 | ExprNode | None (ram, 0x487eec, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | load | 0x487dd4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000025e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x487dd4 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x487dd4 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000025e, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x487dd8 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000075, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x487dd8 | 106 |
| expr_213 | ExprNode | None (ram, 0x487eec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x487dd8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000074, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x487dd8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000075, 1) (unique, 0x10000074, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | load | 0x487de0 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x487de0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x487de0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000013a, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x487de0 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x487de4 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x487de4 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x487de4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x268, 8) | — | — |
| stmt_232 | StmtNode | load | 0x487de8 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x487de8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x487de8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000152, 8), (const, 0x2c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x487de8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x487df4 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | load | 0x487df8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x487df8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x487df8 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x487dfc | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x487e00 | 125 |
| expr_251 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x487e04 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x487e04 | 127 |
| expr_255 | ExprNode | None (ram, 0x487e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x487e08 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x487e08 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x487e08 | 130 |
| expr_261 | ExprNode | (unique, 0x10000172, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x487e0c | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x487e14 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_266 | StmtNode | call | 0x487e20 | 133 |
| expr_267 | ExprNode | None (ram, 0x31e610, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x487e20 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4), (const, 0xf7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x487e20 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5040, 4), (const, 0xf7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x487e20 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5060, 4), (const, 0xf7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x487e20 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000262, 4), (const, 0xf7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x487e20 | 138 |
| expr_277 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xf7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x487e20 | 139 |
| expr_279 | ExprNode | (unique, 0x10000262, 4) (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | load | 0x487e24 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x487e24 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x487e24 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x487e24 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x487e24 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x487e24 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x487e24 | 146 |
| expr_293 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x487e24 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x26c, 8) | — | — |
| stmt_296 | StmtNode | load | 0x487e28 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x487e28 | 149 |
| expr_299 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x487e28 | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x487e2c | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x487e2c | 152 |
| expr_305 | ExprNode | None (ram, 0x487e50, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | load | 0x487e30 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x487e30 | 154 |
| expr_309 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x487e30 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x487e34 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x487e34 | 157 |
| expr_315 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x487e34 | 158 |
| expr_317 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000019a, 8), (const, 0x2c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x487e34 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0xc, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x487e3c | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x487e40 | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | call | 0x487e4c | 162 |
| expr_325 | ExprNode | None (ram, 0x31e610, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x487e4c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x122, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x487e4c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5060, 4), (const, 0x122, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x487e4c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x122, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x487e4c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x5020, 4), (const, 0x122, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x487e4c | 167 |
| expr_335 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x122, 4) | — | — |
| stmt_336 | StmtNode | load | 0x487e50 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x487e50 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x487e50 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x487e50 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x487e50 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x487e50 | 173 |
| expr_347 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x487e50 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x268, 8) | — | — |
| stmt_350 | StmtNode | call | 0x487e5c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (unique, 0x48f00, 4), (const, 0x0, ... | — | — |
| stmt_352 | StmtNode | assignment | 0x487e5c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x129, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x487e5c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x129, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x487e5c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x129, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x487e5c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x129, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x487e5c | 180 |
| expr_361 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x129, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x487e60 | 181 |
| expr_363 | ExprNode | None (ram, 0x487ea0, 1), (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | load | 0x487e68 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x487e68 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x487e78 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x487e84 | 185 |
| expr_371 | ExprNode | (unique, 0x176200, 8) (ram, 0x9d8df0, 8), (const, 0xbfd99999a0000000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x487e84 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x176200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x487e88 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x487e8c | 188 |
| expr_377 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x487e8c | 189 |
| expr_379 | ExprNode | None (ram, 0x487e90, 1), (unique, 0x177b00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x487e8c | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | store | 0x487e90 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x487e90 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x487e90 | 193 |
| expr_387 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x161, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x487e90 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x487e94 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x487e98 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | store | 0x487e9c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x487e9c | 198 |
| expr_397 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x16a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x487e9c | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_400 | StmtNode | load | 0x487ea0 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x487ea0 | 201 |
| expr_403 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x487ea0 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x26c, 8) | — | — |
| stmt_406 | StmtNode | call | 0x487eac | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (unique, 0x48f00, 4), (const, 0x0, ... | — | — |
| stmt_408 | StmtNode | assignment | 0x487eac | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x171, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x487eac | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x171, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x487eac | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x171, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x487eac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x171, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x487eac | 208 |
| expr_417 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x171, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x487eb0 | 209 |
| expr_419 | ExprNode | None (ram, 0x487eec, 1), (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | load | 0x487eb8 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x487eb8 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x487ec8 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x487ed0 | 213 |
| expr_427 | ExprNode | (unique, 0x176200, 8) (ram, 0x9d8df0, 8), (const, 0x3fd99999a0000000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x487ed0 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x176200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x487ed4 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_432 | StmtNode | call | 0x487ed8 | 216 |
| expr_433 | ExprNode | (unique, 0x1000028a, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_434 | StmtNode | assignment | 0x487ed8 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (unique, 0x1000028a, 4) | — | — |
| stmt_436 | StmtNode | store | 0x487edc | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x487edc | 219 |
| expr_439 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x198, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x487edc | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x487ee0 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x487ee4 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | store | 0x487ee8 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x487ee8 | 224 |
| expr_449 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1a1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x487ee8 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x487eec | 226 |
| expr_453 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)... | — | — |
| stmt_454 | StmtNode | return | 0x487f00 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x487f00 | 228 |
| expr_457 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487cf4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x487cf4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x487d10 | (ram, 0x31d930, 8)((unique, 0x10000266, 8)) |  | (ram, 0x31d930, 8), (unique, 0x10000266, 8) | inferred |
| 3 | 0x487d10 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x487d10 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x487d10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x487d10 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1c, 4) | inferred |
| 7 | 0x487d10 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1c, 4) | inferred |
| 8 | 0x487d10 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x487d18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 10 | 0x487d18 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x487d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0xa4, 8) | inferred |
| 12 | 0x487d18 | (unique, 0x1000026e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000026e, 8) | (unique, 0xc000, 8) | inferred |
| 13 | 0x487d1c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x487d1c | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x487d1c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x487d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x84, 8) | inferred |
| 17 | 0x487d28 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x487d2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 19 | 0x487d30 | (unique, 0x10000276, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000276, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x487d30 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 21 | 0x487d30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000092, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x487d30 | (register, 0x4040, 8) = cast((unique, 0x10000276, 8)) | (register, 0x4040, 8) | (unique, 0x10000276, 8) | inferred |
| 23 | 0x487d38 | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x487d3c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x487d40 | if ((register, 0x108, 1)) goto (ram, 0x487d8c, 1) |  | (ram, 0x487d8c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x487d44 | (unique, 0x1000025a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x487d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 28 | 0x487d44 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000025a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000025a, 4), (const, 0x0, 4) | inferred |
| 29 | 0x487d48 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 30 | 0x487d48 | if ((unique, 0x30c00, 1)) goto (ram, 0x487dc4, 1) |  | (ram, 0x487dc4, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x487d48 | (unique, 0x10000072, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000072, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 32 | 0x487d48 | (unique, 0x10000073, 1) = int_and((unique, 0x10000072, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000072, 1), (const, 0x1, 1) | inferred |
| 33 | 0x487d4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x487d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 35 | 0x487d54 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x487d58 | (register, 0x5060, 4) = float_div((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 37 | 0x487d5c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x487d60 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x487d64 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 40 | 0x487d68 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 41 | 0x487d68 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 42 | 0x487d6c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x487d74 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 44 | 0x487d74 | (register, 0x4048, 4) = int_zext((register, 0x100, 1)) | (register, 0x4048, 4) | (register, 0x100, 1) | inferred |
| 45 | 0x487d78 | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 46 | 0x487d7c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x487d80 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 48 | 0x487d80 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x9c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x9c, 4) | inferred |
| 49 | 0x487d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 50 | 0x487d84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 51 | 0x487d84 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x9e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x9e, 4) | inferred |
| 52 | 0x487d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 53 | 0x487d88 | branch((ram, 0x487dc4, 1)) |  | (ram, 0x487dc4, 1) | inferred |
| 54 | 0x487d8c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 55 | 0x487d8c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1c7, 4) | inferred |
| 56 | 0x487d8c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1c7, 4) | inferred |
| 57 | 0x487d8c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4) | inferred |
| 58 | 0x487d8c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1c7, 4) | inferred |
| 59 | 0x487d8c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1c7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1c7, 4) | inferred |
| 60 | 0x487d90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 61 | 0x487d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 62 | 0x487d90 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x487d94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x487d94 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 65 | 0x487d94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 66 | 0x487d9c | (register, 0x5000, 4) = float_sub((unique, 0x10000052, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x10000052, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x487d9c | (unique, 0x10000052, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x10000052, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 68 | 0x487da0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x487da4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 70 | 0x487da8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x487dac | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x487dac | if ((unique, 0x177b00, 1)) goto (ram, 0x487db0, 1) |  | (ram, 0x487db0, 1), (unique, 0x177b00, 1) | inferred |
| 73 | 0x487dac | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x487db0 | (unique, 0x1000027e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000027e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 75 | 0x487db0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x487db0 | (register, 0x5000, 4) = cast((unique, 0x1000027e, 4)) | (register, 0x5000, 4) | (unique, 0x1000027e, 4) | inferred |
| 77 | 0x487db4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x487db4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1fc, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1fc, 4) | inferred |
| 79 | 0x487db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 80 | 0x487db8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 81 | 0x487dbc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x487dc0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 83 | 0x487dc0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x205, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x205, 4) | inferred |
| 84 | 0x487dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 85 | 0x487dc4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 86 | 0x487dc4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 87 | 0x487dc4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 88 | 0x487dc4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 89 | 0x487dc4 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 90 | 0x487dc8 | (ram, 0x327060, 8)((unique, 0x10000282, 8)) |  | (ram, 0x327060, 8), (unique, 0x10000282, 8) | inferred |
| 91 | 0x487dc8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4) | inferred |
| 92 | 0x487dc8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4) | inferred |
| 93 | 0x487dc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4) | inferred |
| 94 | 0x487dc8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4) | inferred |
| 95 | 0x487dc8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa2, 4) | inferred |
| 96 | 0x487dc8 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x487dcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x487dcc | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x487dcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000122, 8), (const, 0x59, 8) | inferred |
| 100 | 0x487dd0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x487dd0 | if ((unique, 0x31500, 1)) goto (ram, 0x487eec, 1) |  | (ram, 0x487eec, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x487dd4 | (unique, 0x1000025e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x487dd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 104 | 0x487dd4 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000025e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000025e, 4), (const, 0x0, 4) | inferred |
| 105 | 0x487dd8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000075, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000075, 1), (const, 0x0, 1) | inferred |
| 106 | 0x487dd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x487eec, 1) |  | (ram, 0x487eec, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x487dd8 | (unique, 0x10000074, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000074, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 108 | 0x487dd8 | (unique, 0x10000075, 1) = int_and((unique, 0x10000074, 1), (const, 0x1, 1)) | (unique, 0x10000075, 1) | (unique, 0x10000074, 1), (const, 0x1, 1) | inferred |
| 109 | 0x487de0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x487de0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x487de0 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x2c, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000013a, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x487de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | inferred |
| 113 | 0x487de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x487de4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 115 | 0x487de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x268, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x268, 8) | inferred |
| 116 | 0x487de8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x487de8 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x487de8 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x2c, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000152, 8), (const, 0x2c, 8) | inferred |
| 119 | 0x487de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0xc, 8) | inferred |
| 120 | 0x487df4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x487df8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x487df8 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 123 | 0x487df8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 124 | 0x487dfc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 125 | 0x487e00 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 126 | 0x487e04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x487e04 | if ((unique, 0x31600, 1)) goto (ram, 0x487e24, 1) |  | (ram, 0x487e24, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x487e08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 129 | 0x487e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 130 | 0x487e08 | (unique, 0x10000172, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x487e0c | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x487e14 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 133 | 0x487e20 | (ram, 0x31e610, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x31e610, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 134 | 0x487e20 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5020, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4), (const, 0xf7, 4) | inferred |
| 135 | 0x487e20 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5040, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5040, 4), (const, 0xf7, 4) | inferred |
| 136 | 0x487e20 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5060, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5060, 4), (const, 0xf7, 4) | inferred |
| 137 | 0x487e20 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000262, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000262, 4), (const, 0xf7, 4) | inferred |
| 138 | 0x487e20 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xf7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xf7, 4) | inferred |
| 139 | 0x487e20 | (unique, 0x10000262, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000262, 4) | (register, 0x5000, 4) | inferred |
| 140 | 0x487e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x487e24 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 142 | 0x487e24 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 143 | 0x487e24 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 144 | 0x487e24 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 145 | 0x487e24 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 146 | 0x487e24 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 147 | 0x487e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x26c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x26c, 8) | inferred |
| 148 | 0x487e28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 149 | 0x487e28 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 150 | 0x487e28 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 151 | 0x487e2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x487e2c | if ((unique, 0x31600, 1)) goto (ram, 0x487e50, 1) |  | (ram, 0x487e50, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x487e30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x487e30 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 155 | 0x487e30 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 156 | 0x487e34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x487e34 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x487e34 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x2c, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000019a, 8), (const, 0x2c, 8) | inferred |
| 159 | 0x487e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0xc, 8) | inferred |
| 160 | 0x487e3c | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x487e40 | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x487e4c | (ram, 0x31e610, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x31e610, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 163 | 0x487e4c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x122, 4) | inferred |
| 164 | 0x487e4c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5060, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5060, 4), (const, 0x122, 4) | inferred |
| 165 | 0x487e4c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x122, 4) | inferred |
| 166 | 0x487e4c | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x5020, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5020, 4), (const, 0x122, 4) | inferred |
| 167 | 0x487e4c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x122, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x122, 4) | inferred |
| 168 | 0x487e50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x487e50 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 170 | 0x487e50 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 171 | 0x487e50 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 172 | 0x487e50 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 173 | 0x487e50 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 174 | 0x487e50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x268, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x268, 8) | inferred |
| 175 | 0x487e5c | (register, 0x4000, 1) = (ram, 0x32c260, 8)((unique, 0x48f00, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (unique, 0x48f00, 4), (const, 0x0, 8), (const, ... | inferred |
| 176 | 0x487e5c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x129, 4) | inferred |
| 177 | 0x487e5c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x129, 4) | inferred |
| 178 | 0x487e5c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x129, 4) | inferred |
| 179 | 0x487e5c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x129, 4) | inferred |
| 180 | 0x487e5c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x129, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x129, 4) | inferred |
| 181 | 0x487e60 | if ((register, 0x4000, 1)) goto (ram, 0x487ea0, 1) |  | (ram, 0x487ea0, 1), (register, 0x4000, 1) | inferred |
| 182 | 0x487e68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x487e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 184 | 0x487e78 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 185 | 0x487e84 | (unique, 0x176200, 8) = float_mult((ram, 0x9d8df0, 8), (const, 0xbfd99999a0000000, 8)) | (unique, 0x176200, 8) | (ram, 0x9d8df0, 8), (const, 0xbfd99999a0000000, 8) | inferred |
| 186 | 0x487e84 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 187 | 0x487e88 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 188 | 0x487e8c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 189 | 0x487e8c | if ((unique, 0x177b00, 1)) goto (ram, 0x487e90, 1) |  | (ram, 0x487e90, 1), (unique, 0x177b00, 1) | inferred |
| 190 | 0x487e8c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x487e90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 192 | 0x487e90 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x487e90 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x161, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x161, 4) | inferred |
| 194 | 0x487e90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 195 | 0x487e94 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 196 | 0x487e98 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 197 | 0x487e9c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 198 | 0x487e9c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x16a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x16a, 4) | inferred |
| 199 | 0x487e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 200 | 0x487ea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x487ea0 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 202 | 0x487ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x26c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x26c, 8) | inferred |
| 203 | 0x487eac | (register, 0x4000, 1) = (ram, 0x32c260, 8)((unique, 0x48f00, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (unique, 0x48f00, 4), (const, 0x0, 8), (const, ... | inferred |
| 204 | 0x487eac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x171, 4) | inferred |
| 205 | 0x487eac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x171, 4) | inferred |
| 206 | 0x487eac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x171, 4) | inferred |
| 207 | 0x487eac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x171, 4) | inferred |
| 208 | 0x487eac | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x171, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x171, 4) | inferred |
| 209 | 0x487eb0 | if ((register, 0x4000, 1)) goto (ram, 0x487eec, 1) |  | (ram, 0x487eec, 1), (register, 0x4000, 1) | inferred |
| 210 | 0x487eb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x487eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 212 | 0x487ec8 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 213 | 0x487ed0 | (unique, 0x176200, 8) = float_mult((ram, 0x9d8df0, 8), (const, 0x3fd99999a0000000, 8)) | (unique, 0x176200, 8) | (ram, 0x9d8df0, 8), (const, 0x3fd99999a0000000, 8) | inferred |
| 214 | 0x487ed0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 215 | 0x487ed4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 216 | 0x487ed8 | (unique, 0x1000028a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000028a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 217 | 0x487ed8 | (register, 0x5000, 4) = cast((unique, 0x1000028a, 4)) | (register, 0x5000, 4) | (unique, 0x1000028a, 4) | inferred |
| 218 | 0x487edc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 219 | 0x487edc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x198, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x198, 4) | inferred |
| 220 | 0x487edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 221 | 0x487ee0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 222 | 0x487ee4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 223 | 0x487ee8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 224 | 0x487ee8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1a1, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1a1, 4) | inferred |
| 225 | 0x487ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 226 | 0x487eec | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 227 | 0x487f00 | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x487f00 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x487cf4\n0x487d40"]
    BB1["Block 1\n0x487d8c\n0x487dac"]
    BB2["Block 2\n0x487dac\n0x487dac"]
    BB3["Block 3\n0x487db0\n0x487dc0"]
    BB4["Block 4\n0x487d44\n0x487d48"]
    BB5["Block 5\n0x487d4c\n0x487d88"]
    BB6["Block 6\n0x487dc4\n0x487dd0"]
    BB7["Block 7\n0x487dd4\n0x487dd8"]
    BB8["Block 8\n0x487ddc\n0x487e04"]
    BB9["Block 9\n0x487e08\n0x487e20"]
    BB10["Block 10\n0x487e24\n0x487e2c"]
    BB11["Block 11\n0x487e30\n0x487e4c"]
    BB12["Block 12\n0x487e50\n0x487e60"]
    BB13["Block 13\n0x487e64\n0x487e8c"]
    BB14["Block 14\n0x487e8c\n0x487e8c"]
    BB15["Block 15\n0x487e90\n0x487e9c"]
    BB16["Block 16\n0x487ea0\n0x487eb0"]
    BB17["Block 17\n0x487eb4\n0x487ee8"]
    BB18["Block 18\n0x487eec\n0x487f00"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487cf4 | 0x487d40 | 0 | 2 |
| 1 | 0x487d8c | 0x487dac | 1 | 2 |
| 2 | 0x487dac | 0x487dac | 1 | 1 |
| 3 | 0x487db0 | 0x487dc0 | 2 | 1 |
| 4 | 0x487d44 | 0x487d48 | 1 | 2 |
| 5 | 0x487d4c | 0x487d88 | 1 | 1 |
| 6 | 0x487dc4 | 0x487dd0 | 3 | 2 |
| 7 | 0x487dd4 | 0x487dd8 | 1 | 2 |
| 8 | 0x487ddc | 0x487e04 | 1 | 2 |
| 9 | 0x487e08 | 0x487e20 | 1 | 1 |
| 10 | 0x487e24 | 0x487e2c | 2 | 2 |
| 11 | 0x487e30 | 0x487e4c | 1 | 1 |
| 12 | 0x487e50 | 0x487e60 | 2 | 2 |
| 13 | 0x487e64 | 0x487e8c | 1 | 2 |
| 14 | 0x487e8c | 0x487e8c | 1 | 1 |
| 15 | 0x487e90 | 0x487e9c | 2 | 1 |
| 16 | 0x487ea0 | 0x487eb0 | 2 | 2 |
| 17 | 0x487eb4 | 0x487ee8 | 1 | 1 |
| 18 | 0x487eec | 0x487f00 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x487cf4\n0x487d43"]
    BB1["Block 1\n0x487d44\n0x487d4b"]
    BB2["Block 2\n0x487d4c\n0x487d8b"]
    BB3["Block 3\n0x487d8c\n0x487dc3"]
    BB4["Block 4\n0x487dc4\n0x487dd3"]
    BB5["Block 5\n0x487dd4\n0x487ddb"]
    BB6["Block 6\n0x487ddc\n0x487e07"]
    BB7["Block 7\n0x487e08\n0x487e23"]
    BB8["Block 8\n0x487e24\n0x487e2f"]
    BB9["Block 9\n0x487e30\n0x487e4f"]
    BB10["Block 10\n0x487e50\n0x487e63"]
    BB11["Block 11\n0x487e64\n0x487e9f"]
    BB12["Block 12\n0x487ea0\n0x487eb3"]
    BB13["Block 13\n0x487eb4\n0x487eeb"]
    BB14["Block 14\n0x487eec\n0x487f03"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487cf4 | 0x487d43 | 20 |
| 1 | 0x487d44 | 0x487d4b | 2 |
| 2 | 0x487d4c | 0x487d8b | 16 |
| 3 | 0x487d8c | 0x487dc3 | 14 |
| 4 | 0x487dc4 | 0x487dd3 | 4 |
| 5 | 0x487dd4 | 0x487ddb | 2 |
| 6 | 0x487ddc | 0x487e07 | 11 |
| 7 | 0x487e08 | 0x487e23 | 7 |
| 8 | 0x487e24 | 0x487e2f | 3 |
| 9 | 0x487e30 | 0x487e4f | 8 |
| 10 | 0x487e50 | 0x487e63 | 5 |
| 11 | 0x487e64 | 0x487e9f | 15 |
| 12 | 0x487ea0 | 0x487eb3 | 5 |
| 13 | 0x487eb4 | 0x487eeb | 14 |
| 14 | 0x487eec | 0x487f03 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 6 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSlider * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    None_callee[""]
    Update -->|"call"| None_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
    SetScreenRect_callee["SetScreenRect"]
    Update -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    Update -->|"call"| SetScreenRect_callee
    IsTouched_callee["IsTouched"]
    Update -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    Update -->|"call"| IsTouched_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x487d10` | No | Yes | Update |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x487d8c` | No | Yes | GetTouchPosition |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x487db0` | No | No |  |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x487dc8` | No | Yes | ManageAlpha |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x487e20` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x487e4c` | No | Yes | SetScreenRect |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x487e5c` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x487eac` | No | Yes | IsTouched |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x487ed8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870188` | — | — | INDIRECTION | No | Yes |
| `0x8add30` | — | — | DATA | No | Yes |
| `0x92b2a8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetSlider`

```mermaid
classDiagram
    class CWidgetSlider {
        CWidget super_CWidget
        int m_nNotches
        float[100] m_fNotchValues
        float m_fSliderPosition
        int m_nCurrentNotch
        CWidgetSlider()
        SetupNotches()
        virtual Update()
        virtual Draw()
        GetTweenedValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b190`
