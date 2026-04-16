# Function: `Update`

> **Qualified Name:** `CWidget::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471ef8` |
| **Signature** | `void Update(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 228 |
| **Body Range** | `0x471ef8` .. `0x472287` |

## Function Metadata

**Comment:**

Widget.cpp:79
DWARF DIE: 307012
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471ef8
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void Update(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: CorrectAspect @ 0x3235b0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
 * CALLEE: ? @ (register, 0x40a8, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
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
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: _func_int * | _func_int
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 */

/* WARNING: Type propagation algorithm not settling */
/* Widget.cpp:79
   DWARF DIE: 307012
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidget * this) */

void __thiscall CWidget::Update(CWidget *this)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  CHoldEffect *pCVar4;
  _func_int *p_Var5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector2D CVar13;
  CVector2D local_48;
  float local_3c;
  float local_38;
  float local_34;
  
                    /* Begin: inline CWidget * GetInitialTouchWidget(int nTouchIndex) */
  if ((this->m_bTaphold == false) || (m_pInitialTouchWidget[this->m_nTouchIndex] != this)) {
LAB_00471f94:
    bVar2 = CHID::Implements(this->m_HIDMapping);
    if ((!bVar2) || (bVar2 = CHID::IsPressed(this->m_HIDMapping,(float *)0x0), !bVar2)) {
      this->m_bTaphold = false;
      this->m_fTapHoldTime = 0.0;
      uVar3 = this->m_nFlags;
      goto joined_r0x0047206c;
    }
    this->m_bTaphold = true;
    fVar6 = this->m_fTapHoldTime;
  }
  else {
    CVar13 = CTouchInterface::GetTouchPosition(this->m_nTouchIndex);
    if ((10.0 <= ABS(CVar13.x - m_vecTouchAnchor[this->m_nTouchIndex].x)) ||
       (CVar13 = CTouchInterface::GetTouchPosition(this->m_nTouchIndex),
       10.0 <= ABS(CVar13.y - m_vecTouchAnchor[this->m_nTouchIndex].y))) goto LAB_00471f94;
    fVar6 = this->m_fTapHoldTime;
  }
  this->m_fTapHoldTime = (float)(m_fElapsedTime + (double)fVar6);
  uVar3 = this->m_nFlags;
joined_r0x0047206c:
  if ((uVar3 >> 0xc & 1) == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
    fVar6 = 640.0;
    iVar1 = RsGlobal.screenWidth;
    if ((uVar3 & 2) == 0) {
      fVar6 = 448.0;
      iVar1 = RsGlobal.screenHeight;
    }
    fVar8 = this->m_fScaleX * ((float)RsGlobal.screenWidth / 640.0);
    fVar10 = ((float)RsGlobal.screenWidth / 640.0) * this->m_fOriginX;
    fVar11 = this->m_fOriginY * ((float)RsGlobal.screenHeight / 448.0);
    fVar9 = this->m_fScaleY * ((float)iVar1 / fVar6);
    fVar6 = fVar8 * this->m_fExtraPaddingScale;
    fVar7 = fVar6 + fVar10;
    fVar12 = fVar9 * this->m_fExtraPaddingScale;
    (this->m_RectScreen).left = fVar10 - fVar8;
    (this->m_RectScreen).top = fVar11 + fVar9;
    (this->m_RectScreen).right = fVar8 + fVar10;
    (this->m_RectScreen).bottom = fVar11 - fVar9;
    fVar8 = fVar11 - fVar12;
    fVar12 = fVar12 + fVar11;
    (this->m_RectPaddedScreen).left = fVar10 - fVar6;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fOriginX@[???] */
    local_48.x = this->m_fScaleX;
    local_34 = this->m_fScaleY;
    local_38 = this->m_fOriginX;
    local_3c = this->m_fOriginY;
    CorrectAspect(&local_38,&local_3c,&local_48.x,&local_34);
    uVar3 = this->m_nFlags;
    fVar6 = local_48.x * this->m_fExtraPaddingScale;
    fVar12 = this->m_fExtraPaddingScale * local_34;
    (this->m_RectScreen).left = local_38 - local_48.x;
    (this->m_RectScreen).top = local_3c + local_34;
    (this->m_RectScreen).right = local_38 + local_48.x;
    (this->m_RectScreen).bottom = local_3c - local_34;
    fVar8 = local_3c - fVar12;
    fVar7 = local_38 + fVar6;
    fVar12 = local_3c + fVar12;
    (this->m_RectPaddedScreen).left = local_38 - fVar6;
  }
  (this->m_RectPaddedScreen).top = fVar12;
  (this->m_RectPaddedScreen).right = fVar7;
  (this->m_RectPaddedScreen).bottom = fVar8;
  if ((uVar3 >> 6 & 1) != 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int ndx@[???] */
    bVar2 = CTouchInterface::IsTouchDown(0);
    if (bVar2) {
      p_Var5 = this->_vptr_CWidget[3];
      local_48 = CTouchInterface::GetTouchPosition(0);
      uVar3 = (*p_Var5)(this,&local_48,1);
      if ((uVar3 & 1) != 0) {
        this->m_nTouchIndex = 0;
      }
    }
    bVar2 = CTouchInterface::IsTouchDown(1);
    if (bVar2) {
      p_Var5 = this->_vptr_CWidget[3];
      local_48 = CTouchInterface::GetTouchPosition(1);
      uVar3 = (*p_Var5)(this,&local_48,1);
      if ((uVar3 & 1) != 0) {
        this->m_nTouchIndex = 1;
      }
    }
    bVar2 = CTouchInterface::IsTouchDown(2);
    if (bVar2) {
      p_Var5 = this->_vptr_CWidget[3];
      local_48 = CTouchInterface::GetTouchPosition(2);
      uVar3 = (*p_Var5)(this,&local_48,1);
      if ((uVar3 & 1) != 0) {
        this->m_nTouchIndex = 2;
      }
    }
    bVar2 = CTouchInterface::IsTouchDown(3);
    if (bVar2) {
      p_Var5 = this->_vptr_CWidget[3];
      local_48 = CTouchInterface::GetTouchPosition(3);
      uVar3 = (*p_Var5)(this,&local_48,1);
      if ((uVar3 & 1) != 0) {
        this->m_nTouchIndex = 3;
      }
    }
    uVar3 = this->m_nFlags;
  }
  if ((uVar3 >> 7 & 1) == 0) {
    pCVar4 = this->m_pHoldEffect;
  }
  else {
    (*this->_vptr_CWidget[0x19])(this);
    pCVar4 = this->m_pHoldEffect;
  }
  if (pCVar4 != (CHoldEffect *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fProgress@[???] */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar6 = this->m_fTapHoldTime + this->m_fHoldEffectPeriod * -0.25;
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm(fVar6 / (this->m_fHoldEffectPeriod * 0.625),0x3f800000);
    if (this->m_bEnabled == false) {
      fVar6 = 0.0;
    }
    pCVar4->m_fProgress = fVar6;
    pCVar4 = this->m_pHoldEffect;
                    /* Begin: inline void SetScreenCoords(CHoldEffect * this, CRect * RectScreen) */
    fVar6 = (this->m_RectScreen).bottom;
    fVar8 = (this->m_RectScreen).left;
    fVar7 = (this->m_RectScreen).top;
    (pCVar4->m_RectScreen).right = (this->m_RectScreen).right;
    (pCVar4->m_RectScreen).bottom = fVar6;
    (pCVar4->m_RectScreen).left = fVar8;
    (pCVar4->m_RectScreen).top = fVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471f14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x471f14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x471f18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x471f18` | **CBRANCH** | `` | `(ram, 0x471f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x471f20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x471f20` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x471f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x471f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x471f28` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x471f28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000118, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x471f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 11 | `0x471f30` | **CBRANCH** | `` | `(ram, 0x471f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x471f34` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 13 | `0x471f34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x471f34` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x471f34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x471f34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x471f34` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x471f34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x471f34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x471f38` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x471f38` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x471f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x471f4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000465, 8)` | Load value from memory address |
| 24 | `0x471f4c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x471f4c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000120, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x471f4c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x471f50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100000c2, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 28 | `0x471f50` | **SUBPIECE** | `(unique, 0x100000c2, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x471f54` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 30 | `0x471f58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x471f5c` | **CBRANCH** | `` | `(ram, 0x471f94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x471f60` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 33 | `0x471f60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x471f60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x471f60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x471f60` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x471f60` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x471f60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x471f60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x471f64` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x471f64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x471f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x471f6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x471f6c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x471f6c` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x471f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000438, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x471f70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100000d5, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 48 | `0x471f70` | **SUBPIECE** | `(unique, 0x100000d5, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x471f74` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 50 | `0x471f78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 51 | `0x471f7c` | **CBRANCH** | `` | `(ram, 0x471f94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x471f88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x471f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x471f90` | **BRANCH** | `` | `(ram, 0x471fc8, 1)` | Unconditional jump to target address |
| 55 | `0x471f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x471f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x471f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x471f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x471f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x471f94` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x471f94` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x471f94` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x471f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x471f98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 65 | `0x471f98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x471f98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x471f98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x471f98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x471f98` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x471f98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x471f98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x471f9c` | **CBRANCH** | `` | `(ram, 0x472060, 1), (unique, 0x100004ec, 1)` | Conditional branch based on boolean condition |
| 73 | `0x471f9c` | **BOOL_NEGATE** | `(unique, 0x100004ec, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 74 | `0x471fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x471fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x471fa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 77 | `0x471fa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x471fa8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x471fa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x471fa8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x471fa8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x471fa8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x471fa8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x471fac` | **CBRANCH** | `` | `(ram, 0x472060, 1), (unique, 0x100004ed, 1)` | Conditional branch based on boolean condition |
| 85 | `0x471fac` | **BOOL_NEGATE** | `(unique, 0x100004ed, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 86 | `0x471fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 87 | `0x471fbc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x471fbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x471fbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x471fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x471fc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x471fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x471fc8` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 94 | `0x471fc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x471fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x471fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x471fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x471fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x471fc8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x471fc8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x471fc8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x471fcc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 103 | `0x471fd0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 104 | `0x471fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x471fd4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x471fd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x471fd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x471fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x471fd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x471fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x471fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x471fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x471fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x471fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x471fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x471ff0` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100004c8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x471ff0` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 118 | `0x471ff0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 119 | `0x471ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x471ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x471ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x472000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x472000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x472008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x472008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x472010` | **CALL** | `` | `(ram, 0x3235b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 127 | `0x472010` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x472010` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x48f00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x472010` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x472010` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x48f00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x472010` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(unique, 0x100004dc, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x472010` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100004e4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x472010` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100004e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x472010` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x472014` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x472018` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x472018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x472024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x472024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x472028` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 141 | `0x47202c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| 142 | `0x472030` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| 143 | `0x472034` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 144 | `0x472038` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| 145 | `0x47203c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| 146 | `0x472040` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 147 | `0x472044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 148 | `0x472044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 149 | `0x472044` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x472044` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x472044` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x472044` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x472044` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x472044` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x472044` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x472044` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x472044` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x472044` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000208, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x472048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 160 | `0x472048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 161 | `0x472048` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x472048` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x472048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x472048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x472048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x472048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x472048` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x472048` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x472048` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x472048` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000230, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x47204c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 172 | `0x472050` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4)` | Floating-point addition |
| 173 | `0x472054` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)` | Floating-point addition |
| 174 | `0x472058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x5060, 4)` | Store value to memory address |
| 175 | `0x472058` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x472058` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x472058` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x472058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x472058` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x47205c` | **BRANCH** | `` | `(ram, 0x472100, 1)` | Unconditional jump to target address |
| 181 | `0x472060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x472060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x472060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x472060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x472060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x472060` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x472060` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x472060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x472060` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x472060` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x472060` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x472060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x472064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x472064` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x472064` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x472064` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x472064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x472068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x472068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x47206c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004c3, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x47206c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 202 | `0x47206c` | **INT_EQUAL** | `(unique, 0x100004c7, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x47206c` | **CBRANCH** | `` | `(ram, 0x471fe0, 1), (unique, 0x100004c7, 1)` | Conditional branch based on boolean condition |
| 204 | `0x47206c` | **MULTIEQUAL** | `(unique, 0x100004c3, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x47206c` | **MULTIEQUAL** | `(unique, 0x100004c8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x47206c` | **MULTIEQUAL** | `(unique, 0x100004d0, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x47206c` | **MULTIEQUAL** | `(unique, 0x100004d4, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x47206c` | **MULTIEQUAL** | `(unique, 0x100004d8, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x47206c` | **MULTIEQUAL** | `(unique, 0x100004dc, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x47206c` | **MULTIEQUAL** | `(unique, 0x100004e4, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x47206c` | **MULTIEQUAL** | `(unique, 0x100004e8, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x472080` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x44200000, 4)` | Direct copy/assignment of a value |
| 213 | `0x472088` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43e00000, 4)` | Direct copy/assignment of a value |
| 214 | `0x47208c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100004c3, 4), (const, 0x2, 4)` | Bitwise AND |
| 215 | `0x47208c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x472090` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 217 | `0x472090` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x472090` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x472090` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x472094` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x100004e4, 4)` | P-code operation |
| 221 | `0x472098` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x472098` | **COPY** | `(unique, 0x1000057e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 223 | `0x472098` | **COPY** | `(unique, 0x10000586, 4)` | `(unique, 0x100004e4, 4)` | Direct copy/assignment of a value |
| 224 | `0x47209c` | **COPY** | `(unique, 0x10000582, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 225 | `0x47209c` | **COPY** | `(unique, 0x1000058a, 4)` | `(unique, 0x100004e8, 4)` | Direct copy/assignment of a value |
| 226 | `0x4720a0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x44200000, 4)` | Floating-point division |
| 227 | `0x4720a0` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x1000057e, 4), (unique, 0x10000582, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4720a0` | **MULTIEQUAL** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000586, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4720a4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x100004e8, 4)` | P-code operation |
| 230 | `0x4720a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 231 | `0x4720a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x4720a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4720a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4720ac` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 235 | `0x4720b0` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x100000fc, 4)` | P-code operation |
| 236 | `0x4720b4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 237 | `0x4720b8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x4720b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4720bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 240 | `0x4720c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 241 | `0x4720c4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 242 | `0x4720c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 243 | `0x4720cc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 244 | `0x4720d0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 245 | `0x4720d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 246 | `0x4720d8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 247 | `0x4720dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 248 | `0x4720e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 249 | `0x4720e4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 250 | `0x4720e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 251 | `0x4720ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (register, 0x5080, 4)` | Store value to memory address |
| 252 | `0x4720ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 253 | `0x4720ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(unique, 0x100004dc, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4720ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4720ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100004e4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4720ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4720ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100004e8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4720ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4720ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4720ec` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4720ec` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4720ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4720f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 264 | `0x4720f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 265 | `0x4720f0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4720f0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4720f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4720f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4720f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4720f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4720f0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4720f0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4720f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4720f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4720f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 276 | `0x4720f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 277 | `0x4720fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 278 | `0x4720fc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4720fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4720fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4720fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4720fc` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x472100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 284 | `0x472100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 285 | `0x472100` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x472100` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x100004c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x472100` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x472100` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x472100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x100004c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x472100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x100004d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x472100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100004d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x472100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100004d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x472100` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x472100` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x472100` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x472100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x472100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x472100` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x472100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x472100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x472100` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x472100` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x472100` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x472100` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000308, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x472100` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x472104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 307 | `0x472104` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x472104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x472104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x472104` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x472104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000338, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x472108` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x472108` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 314 | `0x472108` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 315 | `0x472108` | **CBRANCH** | `` | `(ram, 0x472178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x472110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x472110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x472118` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x472118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x47211c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x47211c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x472124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x472124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x47212c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 325 | `0x47212c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 326 | `0x472134` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f200000, 4)` | Floating-point multiplication |
| 327 | `0x472138` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 328 | `0x472138` | **CBRANCH** | `` | `(ram, 0x47213c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 329 | `0x472138` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x47213c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x472140` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 332 | `0x472144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 333 | `0x472148` | **CALLOTHER** | `(unique, 0x10000596, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 334 | `0x472148` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| 335 | `0x47214c` | **CBRANCH** | `` | `(ram, 0x472150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x47214c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 337 | `0x472150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 338 | `0x472150` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x472150` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(unique, 0x10000451, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x472150` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000459, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x472150` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x1000045d, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x472150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000448, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x472154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x472154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x472158` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x472158` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100004ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x472158` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x472158` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100004fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x472158` | **LOAD** | `(unique, 0x1000050e, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8)` | Load value from memory address |
| 350 | `0x472158` | **LOAD** | `(unique, 0x10000512, 4)` | `(const, 0x1b1, 4), (unique, 0x10000506, 8)` | Load value from memory address |
| 351 | `0x472158` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x472158` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x472158` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x472158` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x472158` | **LOAD** | `(unique, 0x10000556, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8)` | Load value from memory address |
| 356 | `0x472158` | **LOAD** | `(unique, 0x1000055a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 357 | `0x47215c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (unique, 0x1000050e, 4)` | Store value to memory address |
| 358 | `0x47215c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x10000556, 4)` | Store value to memory address |
| 359 | `0x47215c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x47215c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x47215c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x47215c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x47215c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x47215c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x47215c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x47215c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x47215c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x47215c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000526, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x47215c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (unique, 0x10000512, 4)` | Store value to memory address |
| 370 | `0x47215c` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x47215c` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x47215c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x47215c` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000056e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x47215c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000055a, 4)` | Store value to memory address |
| 375 | `0x472160` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(unique, 0x10000451, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x472160` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000459, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x472160` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x1000045d, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x472174` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 379 | `0x472174` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 380 | `0x472174` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 381 | `0x472174` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 382 | `0x47217c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x0, 4)` | Direct function call |
| 383 | `0x47217c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x47217c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x47217c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x47217c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x47217c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x47217c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x47217c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x472180` | **CBRANCH** | `` | `(ram, 0x4721b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 391 | `0x472184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 392 | `0x472184` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x47218c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x47218c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x472190` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (const, 0x0, 4)` | Direct function call |
| 396 | `0x472190` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x472190` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x472190` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x472190` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x472190` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x472190` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x472190` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x472194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4721a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 405 | `0x4721a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(VARIABLE, 0x0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4721a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4721a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4721a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4721a4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4721a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4721a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4721a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 413 | `0x4721a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 414 | `0x4721a8` | **CBRANCH** | `` | `(ram, 0x4721b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x4721ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 416 | `0x4721ac` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4721ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4721ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4721ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4721b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4721b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4721b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4721b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x4721b0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4721b0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4721b0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4721b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x1, 4)` | Direct function call |
| 428 | `0x4721b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4721b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4721b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4721b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4721b4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4721b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4721b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4721b8` | **CBRANCH** | `` | `(ram, 0x4721ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 436 | `0x4721bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 437 | `0x4721bc` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4721c8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x4721c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x4721cc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (const, 0x1, 4)` | Direct function call |
| 441 | `0x4721cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4721cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4721cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4721cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4721cc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4721cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4721cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4721d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4721e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 450 | `0x4721e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(VARIABLE, 0x0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4721e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4721e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4721e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4721e0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4721e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4721e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4721e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 458 | `0x4721e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 459 | `0x4721e4` | **CBRANCH** | `` | `(ram, 0x4721ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 460 | `0x4721e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 461 | `0x4721e8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4721e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4721e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4721e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4721ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x4721ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x4721ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x4721ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x4721ec` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4721ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x4721ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x4721f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x2, 4)` | Direct function call |
| 473 | `0x4721f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4721f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4721f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4721f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4721f0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4721f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4721f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4721f4` | **CBRANCH** | `` | `(ram, 0x472228, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 481 | `0x4721f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8)` | Load value from memory address |
| 482 | `0x4721f8` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x472204` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x472204` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x472208` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (const, 0x2, 4)` | Direct function call |
| 486 | `0x472208` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x472208` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x472208` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x472208` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x472208` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x472208` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x472208` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x47220c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x47221c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 495 | `0x47221c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(VARIABLE, 0x0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x47221c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x47221c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x47221c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x47221c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x47221c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x47221c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x472220` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 503 | `0x472220` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 504 | `0x472220` | **CBRANCH** | `` | `(ram, 0x472228, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 505 | `0x472224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 506 | `0x472224` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x472224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x472224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x472224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x472228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x472228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x472228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x472228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x472228` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x472228` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x472228` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x47222c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x3, 4)` | Direct function call |
| 518 | `0x47222c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x47222c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x47222c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x47222c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x47222c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x47222c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x47222c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x472230` | **CBRANCH** | `` | `(ram, 0x472264, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 526 | `0x472234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000408, 8)` | Load value from memory address |
| 527 | `0x472234` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x472240` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x472240` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x472244` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (const, 0x3, 4)` | Direct function call |
| 531 | `0x472244` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x472244` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x472244` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x472244` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x472244` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x472244` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x472244` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x472248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x472258` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 540 | `0x472258` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(VARIABLE, 0x0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x472258` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x472258` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x472258` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x472258` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x472258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x472258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x47225c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 548 | `0x47225c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 549 | `0x47225c` | **CBRANCH** | `` | `(ram, 0x472264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 550 | `0x472260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 551 | `0x472260` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x472260` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x472260` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x472260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x472264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 556 | `0x472264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x472264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x472264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x472264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x472264` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x472264` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x472264` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x472264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x472268` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004be, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 565 | `0x472268` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 566 | `0x472268` | **INT_EQUAL** | `(unique, 0x10000499, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 567 | `0x472268` | **CBRANCH** | `` | `(ram, 0x472110, 1), (unique, 0x10000499, 1)` | Conditional branch based on boolean condition |
| 568 | `0x472268` | **MULTIEQUAL** | `(unique, 0x1000049a, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x472268` | **MULTIEQUAL** | `(unique, 0x100004a2, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x472268` | **MULTIEQUAL** | `(unique, 0x100004a6, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x472268` | **MULTIEQUAL** | `(unique, 0x100004aa, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x472268` | **MULTIEQUAL** | `(unique, 0x100004ae, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x472268` | **MULTIEQUAL** | `(unique, 0x100004b6, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x472268` | **MULTIEQUAL** | `(unique, 0x100004ba, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x472268` | **MULTIEQUAL** | `(unique, 0x100004be, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x47226c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000428, 8)` | Load value from memory address |
| 577 | `0x47226c` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x472274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 579 | `0x472274` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x472278` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 581 | `0x472278` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000049a, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x472278` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100004a2, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x472278` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100004a6, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x472278` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100004aa, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x472278` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(unique, 0x100004ae, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x472278` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100004b6, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x472278` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100004ba, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x47227c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x47227c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x472280` | **INT_NOTEQUAL** | `(unique, 0x10000450, 1)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 591 | `0x472280` | **CBRANCH** | `` | `(ram, 0x472118, 1), (unique, 0x10000450, 1)` | Conditional branch based on boolean condition |
| 592 | `0x472280` | **MULTIEQUAL** | `(unique, 0x10000448, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x472280` | **MULTIEQUAL** | `(unique, 0x10000451, 8)` | `(ram, 0x9d8df0, 8), (unique, 0x100004ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x472280` | **MULTIEQUAL** | `(unique, 0x10000459, 4)` | `(ram, 0xd9b328, 4), (unique, 0x100004b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x472280` | **MULTIEQUAL** | `(unique, 0x1000045d, 4)` | `(ram, 0xd9b32c, 4), (unique, 0x100004ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5040, 4) | ? | — | 764 | 799 | 35 |
| fVar11 | (register, 0x5060, 4) | ? | — | 769 | 832 | 63 |
| fVar12 | (register, 0x5040, 4) | ? | — | 323 | 2384 | 2061 |
| fVar12 | (register, 0x5040, 4) | ? | — | 314 | 2384 | 2070 |
| fVar12 | (register, 0x5040, 4) | ? | — | 832 | 2384 | 1552 |
| fVar12 | (register, 0x5080, 4) | ? | — | 281 | 314 | 33 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 809 | 832 | 23 |
| CVar13 | (VARIABLE, 0x0, 8) | ? | — | 53 | 3600 | 3547 |
| CVar13 | (VARIABLE, 0x0, 8) | ? | — | 98 | 3615 | 3517 |
| fVar6 | (unique, 0x10000512, 4) | ? | — | 4413 | 4418 | 5 |
| fVar6 | (unique, 0x1000057e, 4) | ? | — | 3184 | 4430 | 1246 |
| fVar6 | (unique, 0x10000582, 4) | ? | — | 3184 | 4431 | 1247 |
| fVar6 | (register, 0x5000, 4) | ? | — | 155 | 3626 | 3471 |
| fVar6 | (register, 0x5000, 4) | ? | — | 144 | 3626 | 3482 |
| fVar6 | (register, 0x5000, 4) | ? | — | 868 | 3626 | 2758 |
| fVar6 | (register, 0x5000, 4) | ? | — | 789 | 799 | 10 |
| fVar6 | (register, 0x5000, 4) | ? | — | 397 | 3687 | 3290 |
| fVar6 | (register, 0x5000, 4) | ? | — | 369 | 3687 | 3318 |
| fVar6 | (register, 0x5000, 4) | ? | — | 3687 | 3688 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 427 | 3697 | 3270 |
| fVar6 | (register, 0x5000, 4) | ? | — | 3697 | 4435 | 738 |
| fVar6 | (register, 0x5000, 4) | ? | — | 3697 | 3698 | 1 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 748 | 3184 | 2436 |
| fVar6 | (register, 0x5200, 4) | ? | — | 261 | 309 | 48 |
| local_48 | (unique, 0x1000049a, 8) | ? | — | 3763 | 4383 | 620 |
| local_48 | (unique, 0x100004c8, 8) | ? | — | 3744 | 4396 | 652 |
| local_48 | (VARIABLE, 0x0, 8) | ? | — | 617 | 3762 | 3145 |
| local_48 | (VARIABLE, 0x0, 8) | ? | — | 572 | 3759 | 3187 |
| local_48 | (VARIABLE, 0x0, 8) | ? | — | 533 | 3756 | 3223 |
| local_48 | (VARIABLE, 0x0, 8) | ? | — | 493 | 3753 | 3260 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3746 | 3768 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3746 | 3768 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3747 | 3769 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3748 | 3768 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3748 | 3774 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3749 | 3774 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3769 | 4396 | 627 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3745 | 3750 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3743 | 3777 | 34 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3774 | 4396 | 622 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3751 | 4383 | 632 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3751 | 3771 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3752 | 3752 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3753 | 3771 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3754 | 3771 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3754 | 3770 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3755 | 3755 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3756 | 3770 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3757 | 3770 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3757 | 3767 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3758 | 3758 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3759 | 3767 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3760 | 3767 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3760 | 3764 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3761 | 3761 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3762 | 3764 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3764 | 4383 | 619 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3763 | 3763 | 0 |
| fVar7 | (unique, 0x1000055a, 4) | ? | — | 4424 | 4429 | 5 |
| fVar7 | (register, 0x5000, 4) | ? | — | 325 | 3654 | 3329 |
| fVar7 | (register, 0x5000, 4) | ? | — | 309 | 3654 | 3345 |
| fVar7 | (register, 0x5000, 4) | ? | — | 799 | 3654 | 2855 |
| local_3c | (unique, 0x48f00, 4) | ? | — | 222 | 3782 | 3560 |
| local_3c | (unique, 0x100004a2, 4) | ? | — | 3795 | 4384 | 589 |
| local_3c | (unique, 0x100004d0, 4) | ? | — | 3809 | 4397 | 588 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3778 | 3801 | 23 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3778 | 3801 | 23 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3779 | 3802 | 23 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3780 | 3801 | 21 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3780 | 3806 | 26 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3781 | 3806 | 25 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3802 | 4397 | 595 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 271 | 3809 | 3538 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3806 | 4397 | 591 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3783 | 4384 | 601 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3783 | 3803 | 20 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3784 | 3785 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3785 | 3803 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3786 | 3803 | 17 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3786 | 3800 | 14 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3787 | 3788 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3788 | 3800 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3789 | 3800 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3789 | 3799 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3790 | 3791 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3791 | 3799 | 8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3792 | 3799 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3792 | 3796 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3793 | 3794 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3794 | 3796 | 2 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3796 | 4384 | 588 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 3795 | 3795 | 0 |
| fVar8 | (unique, 0x10000556, 4) | ? | — | 956 | 4423 | 3467 |
| fVar8 | (register, 0x5000, 4) | ? | — | 759 | 789 | 30 |
| fVar8 | (register, 0x5020, 4) | ? | — | 327 | 3676 | 3349 |
| fVar8 | (register, 0x5020, 4) | ? | — | 304 | 3676 | 3372 |
| fVar8 | (register, 0x5020, 4) | ? | — | 827 | 3676 | 2849 |
| fVar9 | (register, 0x5020, 4) | ? | — | 774 | 814 | 40 |
| bVar2 | (register, 0x4000, 1) | ? | — | 843 | 4405 | 3562 |
| bVar2 | (register, 0x4000, 1) | ? | — | 854 | 4406 | 3552 |
| bVar2 | (register, 0x4000, 1) | ? | — | 480 | 485 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 520 | 525 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 559 | 564 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 600 | 605 | 5 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 642 | 4392 | 3750 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 259 | 3638 | 3379 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 886 | 4394 | 3508 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 171 | 4394 | 4223 |
| uVar3 | (unique, 0x100004be, 4) | ? | — | 644 | 4392 | 3748 |
| uVar3 | (unique, 0x100004c3, 4) | ? | — | 674 | 4394 | 3720 |
| uVar3 | (register, 0x4000, 4) | ? | — | 509 | 511 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 549 | 551 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 588 | 590 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 633 | 635 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 328 | 4392 | 4064 |
| local_38 | (unique, 0x48f00, 4) | ? | — | 217 | 3814 | 3597 |
| local_38 | (unique, 0x100004a6, 4) | ? | — | 3827 | 4385 | 558 |
| local_38 | (unique, 0x100004d4, 4) | ? | — | 3841 | 4398 | 557 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3810 | 3833 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3810 | 3833 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3811 | 3834 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3812 | 3833 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3812 | 3838 | 26 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3813 | 3838 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3834 | 4398 | 564 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 266 | 3841 | 3575 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3838 | 4398 | 560 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3815 | 4385 | 570 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3815 | 3835 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3816 | 3817 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3817 | 3835 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3818 | 3835 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3818 | 3832 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3819 | 3820 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3820 | 3832 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3821 | 3832 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3821 | 3831 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3822 | 3823 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3823 | 3831 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3824 | 3831 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3824 | 3828 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3825 | 3826 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3826 | 3828 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3828 | 4385 | 557 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 3827 | 3827 | 0 |
| pCVar4 | (unique, 0x10000448, 8) | ? | — | 474 | 4363 | 3889 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 473 | 4363 | 3890 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 339 | 4363 | 4024 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 429 | 4427 | 3998 |
| local_34 | (unique, 0x48f00, 4) | ? | — | 205 | 3846 | 3641 |
| local_34 | (unique, 0x100004aa, 4) | ? | — | 3859 | 4386 | 527 |
| local_34 | (unique, 0x100004d8, 4) | ? | — | 3873 | 4399 | 526 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3842 | 3865 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3842 | 3865 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3843 | 3866 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3844 | 3865 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3844 | 3870 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3845 | 3870 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3866 | 4399 | 533 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 271 | 3873 | 3602 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3870 | 4399 | 529 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3847 | 4386 | 539 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3847 | 3867 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3848 | 3849 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3849 | 3867 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3850 | 3867 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3850 | 3864 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3851 | 3852 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3852 | 3864 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3853 | 3864 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3853 | 3863 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3854 | 3855 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3855 | 3863 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3856 | 3863 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3856 | 3860 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3857 | 3858 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3858 | 3860 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3860 | 4386 | 526 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3859 | 3859 | 0 |
| p_Var5 | (register, 0x40a0, 8) | ? | — | 491 | 509 | 18 |
| p_Var5 | (register, 0x40a8, 8) | ? | — | 531 | 549 | 18 |
| p_Var5 | (register, 0x40a8, 8) | ? | — | 570 | 588 | 18 |
| p_Var5 | (register, 0x40a8, 8) | ? | — | 615 | 633 | 18 |
| iVar1 | (unique, 0x100000fc, 4) | ? | — | 743 | 3742 | 2999 |
| iVar1 | (unique, 0x10000586, 4) | ? | — | 3742 | 4432 | 690 |
| iVar1 | (unique, 0x1000058a, 4) | ? | — | 3742 | 4433 | 691 |
| this | (register, 0x4000, 8) | ? | — | 45 | 4421 | 4376 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5040, 4) | 0x472100 | STORE@0x472100 |
| fVar6 | (register, 0x5000, 4) | 0x471fc8 | FLOAT2FLOAT@0x471fc8 |
| fVar6 | (register, 0x5000, 4) | 0x47213c | FLOAT_DIV@0x472140 |
| fVar6 | (register, 0x5000, 4) | 0x472150 | STORE@0x472150 |
| fVar6 | (register, 0x50e0, 4) | 0x4720a0 | FLOAT_DIV@0x4720b4 |
| local_48 | (unique, 0x1000049a, 8) | 0x472268 | INDIRECT@0x472278 |
| local_48 | (unique, 0x100004c8, 8) | 0x47206c | SUBPIECE@0x471ff0, MULTIEQUAL@0x472100 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x471f94 | INDIRECT@0x471f98 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x471fc8 | MULTIEQUAL@0x47206c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x472060 | MULTIEQUAL@0x47206c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x472100 | INDIRECT@0x47217c, MULTIEQUAL@0x472268 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x4721b0 | INDIRECT@0x4721b4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x4721ec | INDIRECT@0x4721f0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x472228 | INDIRECT@0x47222c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x472264 | MULTIEQUAL@0x472268 |
| fVar7 | (register, 0x5000, 4) | 0x472100 | STORE@0x472100 |
| local_3c | (unique, 0x100004a2, 4) | 0x472268 | INDIRECT@0x472278 |
| local_3c | (unique, 0x100004d0, 4) | 0x47206c | MULTIEQUAL@0x472100 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x471f94 | INDIRECT@0x471f98 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x471fc8 | MULTIEQUAL@0x47206c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x472060 | MULTIEQUAL@0x47206c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x472100 | INDIRECT@0x47217c, MULTIEQUAL@0x472268 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x4721b0 | INDIRECT@0x4721b4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x4721ec | INDIRECT@0x4721f0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x472228 | INDIRECT@0x47222c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x472264 | MULTIEQUAL@0x472268 |
| fVar8 | (register, 0x5020, 4) | 0x472100 | STORE@0x472104 |
| uVar3 | (unique, 0x100004be, 4) | 0x472268 | INT_RIGHT@0x472268 |
| uVar3 | (unique, 0x100004c3, 4) | 0x47206c | INT_RIGHT@0x47206c, INT_AND@0x47208c, MULTIEQUAL@0x472100 |
| uVar3 | (register, 0x4040, 4) | 0x472100 | INT_RIGHT@0x472108, MULTIEQUAL@0x472268 |
| local_38 | (unique, 0x100004a6, 4) | 0x472268 | INDIRECT@0x472278 |
| local_38 | (unique, 0x100004d4, 4) | 0x47206c | MULTIEQUAL@0x472100 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x471f94 | INDIRECT@0x471f98 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x471fc8 | MULTIEQUAL@0x47206c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x472060 | MULTIEQUAL@0x47206c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x472100 | INDIRECT@0x47217c, MULTIEQUAL@0x472268 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x4721b0 | INDIRECT@0x4721b4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x4721ec | INDIRECT@0x4721f0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x472228 | INDIRECT@0x47222c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x472264 | MULTIEQUAL@0x472268 |
| pCVar4 | (unique, 0x10000448, 8) | 0x472280 | INT_NOTEQUAL@0x472280, PTRSUB@0x472150 |
| local_34 | (unique, 0x100004aa, 4) | 0x472268 | INDIRECT@0x472278 |
| local_34 | (unique, 0x100004d8, 4) | 0x47206c | MULTIEQUAL@0x472100 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x471f94 | INDIRECT@0x471f98 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x471fc8 | MULTIEQUAL@0x47206c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x472060 | MULTIEQUAL@0x47206c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x472100 | INDIRECT@0x47217c, MULTIEQUAL@0x472268 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x4721b0 | INDIRECT@0x4721b4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x4721ec | INDIRECT@0x4721f0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x472228 | INDIRECT@0x47222c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x472264 | MULTIEQUAL@0x472268 |
| iVar1 | (unique, 0x100000fc, 4) | 0x4720a0 | INT2FLOAT@0x4720b0 |

### SSA Def-Use Graph

Nodes: 187 | Edges: 519

## Decompiler AST

Nodes: 1232 | Edges: 1231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471ef8 | — |
| block_1 | BlockNode | B1 | 0x471f1c | — |
| block_2 | BlockNode | B2 | 0x471f34 | — |
| block_3 | BlockNode | B3 | 0x471f60 | — |
| block_4 | BlockNode | B4 | 0x471f94 | — |
| block_5 | BlockNode | B5 | 0x471fa0 | — |
| block_6 | BlockNode | B6 | 0x472060 | — |
| block_7 | BlockNode | B7 | 0x471fb0 | — |
| block_8 | BlockNode | B8 | 0x471f80 | — |
| block_9 | BlockNode | B9 | 0x471fc8 | — |
| block_10 | BlockNode | B10 | 0x47206c | — |
| block_11 | BlockNode | B11 | 0x472070 | — |
| block_12 | BlockNode | B12 | 0x472098 | — |
| block_13 | BlockNode | B13 | 0x4720a0 | — |
| block_14 | BlockNode | B14 | 0x471fe0 | — |
| block_15 | BlockNode | B15 | 0x472100 | — |
| block_16 | BlockNode | B16 | 0x472178 | — |
| block_17 | BlockNode | B17 | 0x472184 | — |
| block_18 | BlockNode | B18 | 0x4721ac | — |
| block_19 | BlockNode | B19 | 0x4721b0 | — |
| block_20 | BlockNode | B20 | 0x4721bc | — |
| block_21 | BlockNode | B21 | 0x4721e8 | — |
| block_22 | BlockNode | B22 | 0x4721ec | — |
| block_23 | BlockNode | B23 | 0x4721f8 | — |
| block_24 | BlockNode | B24 | 0x472224 | — |
| block_25 | BlockNode | B25 | 0x472228 | — |
| block_26 | BlockNode | B26 | 0x472234 | — |
| block_27 | BlockNode | B27 | 0x472260 | — |
| block_28 | BlockNode | B28 | 0x472264 | — |
| block_29 | BlockNode | B29 | 0x472268 | — |
| block_30 | BlockNode | B30 | 0x472110 | — |
| block_31 | BlockNode | B31 | 0x47226c | — |
| block_32 | BlockNode | B32 | 0x472280 | — |
| block_33 | BlockNode | B33 | 0x472118 | — |
| block_34 | BlockNode | B34 | 0x472138 | — |
| block_35 | BlockNode | B35 | 0x47213c | — |
| block_36 | BlockNode | B36 | 0x47214c | — |
| block_37 | BlockNode | B37 | 0x472150 | — |
| block_38 | BlockNode | B38 | 0x472160 | — |
| stmt_0 | StmtNode | load | 0x471f14 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471f14 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x471f18 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x471f18 | 3 |
| expr_7 | ExprNode | None (ram, 0x471f94, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x471f20 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x471f20 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x471f20 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_14 | StmtNode | load | 0x471f28 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x471f28 | 8 |
| expr_17 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x471f28 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000118, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x471f2c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x471f30 | 11 |
| expr_23 | ExprNode | None (ram, 0x471f94, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x471f34 | 12 |
| expr_25 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x471f34 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x471f34 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x471f34 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x471f34 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x471f34 | 17 |
| expr_35 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x471f34 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x471f34 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | load | 0x471f38 | 20 |
| expr_41 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x471f38 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x471f38 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_46 | StmtNode | load | 0x471f4c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000465, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x471f4c | 24 |
| expr_49 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x471f4c | 25 |
| expr_51 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000120, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x471f4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x471f50 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c2, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x471f50 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c2, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x471f54 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x471f58 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x471f5c | 31 |
| expr_63 | ExprNode | None (ram, 0x471f94, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | call | 0x471f60 | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x471f60 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x62, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x471f60 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x62, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x471f60 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x471f60 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x471f60 | 37 |
| expr_75 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x471f60 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x471f60 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | load | 0x471f64 | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x471f64 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x471f64 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_86 | StmtNode | load | 0x471f6c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x471f6c | 44 |
| expr_89 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x471f6c | 45 |
| expr_91 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000128, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x471f6c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000438, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x471f70 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d5, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x471f70 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d5, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x471f74 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x471f78 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x471f7c | 51 |
| expr_103 | ExprNode | None (ram, 0x471f94, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | load | 0x471f88 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x471f88 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x471f90 | 54 |
| expr_109 | ExprNode | None (ram, 0x471fc8, 1) | — | — |
| stmt_110 | StmtNode | load | 0x471f94 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x471f94 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x471f94 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x471f94 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x471f94 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x471f94 | 60 |
| expr_121 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x471f94 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x471f94 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x471f94 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x471f98 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x471f98 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x34b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x471f98 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x34b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x471f98 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x34b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x471f98 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x34b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x471f98 | 69 |
| expr_139 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x34b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x471f98 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x34b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x471f98 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x34b, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x471f9c | 72 |
| expr_145 | ExprNode | None (ram, 0x472060, 1), (unique, 0x100004ec, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x471f9c | 73 |
| expr_147 | ExprNode | (unique, 0x100004ec, 1) (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | load | 0x471fa0 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x471fa0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x471fa8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x471fa8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x356, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x471fa8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x356, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x471fa8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x356, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x471fa8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x356, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x471fa8 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x356, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x471fa8 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x356, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x471fa8 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x356, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x471fac | 84 |
| expr_169 | ExprNode | None (ram, 0x472060, 1), (unique, 0x100004ed, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x471fac | 85 |
| expr_171 | ExprNode | (unique, 0x100004ed, 1) (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | store | 0x471fbc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x471fbc | 87 |
| expr_175 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x362, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x471fbc | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x362, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x471fbc | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x362, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x471fbc | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_182 | StmtNode | load | 0x471fc0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x471fc0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x471fc8 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x471fc8 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x471fc8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x471fc8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x471fc8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x471fc8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x471fc8 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x471fc8 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x471fc8 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x471fcc | 102 |
| expr_205 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8df0, 8), (register, 0x5000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x471fd0 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_208 | StmtNode | store | 0x471fd4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x471fd4 | 105 |
| expr_211 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x471fd4 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x471fd4 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x471fd4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_218 | StmtNode | load | 0x471fd8 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x471fd8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_222 | StmtNode | load | 0x471fe0 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x471fe0 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x471fe4 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x471fe8 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x471fec | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x471ff0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100004c8, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x471ff0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x471ff0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | load | 0x471ff4 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x471ff4 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x471ff8 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_244 | StmtNode | load | 0x472000 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x472000 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | load | 0x472008 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x472008 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_252 | StmtNode | call | 0x472010 | 126 |
| expr_253 | ExprNode | None (ram, 0x3235b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_254 | StmtNode | assignment | 0x472010 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x472010 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x48f00, 4), (const, 0xe3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x472010 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x472010 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x48f00, 4), (const, 0xe3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x472010 | 131 |
| expr_263 | ExprNode | (ram, 0x9d8df0, 8) (unique, 0x100004dc, 8), (const, 0xe3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x472010 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b328, 4) (unique, 0x100004e4, 4), (const, 0xe3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x472010 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b32c, 4) (unique, 0x100004e8, 4), (const, 0xe3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x472010 | 134 |
| expr_269 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x472014 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x472018 | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x472018 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_276 | StmtNode | load | 0x472024 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x472024 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x472028 | 140 |
| expr_281 | ExprNode | (register, 0x5200, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x47202c | 141 |
| expr_283 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x472030 | 142 |
| expr_285 | ExprNode | (register, 0x50c0, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x472034 | 143 |
| expr_287 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x472038 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x47203c | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x472040 | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4) | — | — |
| stmt_294 | StmtNode | store | 0x472044 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (register, 0x50a0, 4) | — | — |
| stmt_296 | StmtNode | store | 0x472044 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x472044 | 149 |
| expr_299 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x129, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x472044 | 150 |
| expr_301 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x12b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x472044 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x129, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x472044 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x472044 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x129, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x472044 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x472044 | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x472044 | 156 |
| expr_313 | ExprNode | (unique, 0x10000200, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x472044 | 157 |
| expr_315 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x472044 | 158 |
| expr_317 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000208, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | store | 0x472048 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | — | — |
| stmt_320 | StmtNode | store | 0x472048 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x472048 | 161 |
| expr_323 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x12d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x472048 | 162 |
| expr_325 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x12f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x472048 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x472048 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x472048 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x472048 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x472048 | 167 |
| expr_335 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x472048 | 168 |
| expr_337 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x472048 | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x472048 | 170 |
| expr_341 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000230, 8), (const, 0xc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x47204c | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x472050 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x472054 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | — | — |
| stmt_348 | StmtNode | store | 0x472058 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x472058 | 175 |
| expr_351 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x140, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x472058 | 176 |
| expr_353 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x140, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x472058 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x140, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x472058 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x472058 | 179 |
| expr_359 | ExprNode | (unique, 0x10000258, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x47205c | 180 |
| expr_361 | ExprNode | None (ram, 0x472100, 1) | — | — |
| stmt_362 | StmtNode | store | 0x472060 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x472060 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x472060 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x472060 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x472060 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x472060 | 186 |
| expr_373 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x371, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x472060 | 187 |
| expr_375 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x472060 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x371, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x472060 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x472060 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x371, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x472060 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x472060 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_386 | StmtNode | store | 0x472064 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x472064 | 194 |
| expr_389 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x374, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x472064 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x374, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x472064 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x374, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x472064 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_396 | StmtNode | load | 0x472068 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x472068 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x47206c | 200 |
| expr_401 | ExprNode | (unique, 0x30900, 4) (unique, 0x100004c3, 4), (const, 0xc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x47206c | 201 |
| expr_403 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x47206c | 202 |
| expr_405 | ExprNode | (unique, 0x100004c7, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x47206c | 203 |
| expr_407 | ExprNode | None (ram, 0x471fe0, 1), (unique, 0x100004c7, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x47206c | 204 |
| expr_409 | ExprNode | (unique, 0x100004c3, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47206c | 205 |
| expr_411 | ExprNode | (unique, 0x100004c8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x47206c | 206 |
| expr_413 | ExprNode | (unique, 0x100004d0, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x47206c | 207 |
| expr_415 | ExprNode | (unique, 0x100004d4, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x47206c | 208 |
| expr_417 | ExprNode | (unique, 0x100004d8, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x47206c | 209 |
| expr_419 | ExprNode | (unique, 0x100004dc, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x47206c | 210 |
| expr_421 | ExprNode | (unique, 0x100004e4, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x47206c | 211 |
| expr_423 | ExprNode | (unique, 0x100004e8, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x472080 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (const, 0x44200000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x472088 | 213 |
| expr_427 | ExprNode | (register, 0x5060, 4) (const, 0x43e00000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x47208c | 214 |
| expr_429 | ExprNode | (unique, 0x7e200, 4) (unique, 0x100004c3, 4), (const, 0x2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x47208c | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | load | 0x472090 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_434 | StmtNode | load | 0x472090 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x472090 | 218 |
| expr_437 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x472090 | 219 |
| expr_439 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x472094 | 220 |
| expr_441 | ExprNode | (register, 0x50c0, 4) (unique, 0x100004e4, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x472098 | 221 |
| expr_443 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x472098 | 222 |
| expr_445 | ExprNode | (unique, 0x1000057e, 4) (register, 0x5040, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x472098 | 223 |
| expr_447 | ExprNode | (unique, 0x10000586, 4) (unique, 0x100004e4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x47209c | 224 |
| expr_449 | ExprNode | (unique, 0x10000582, 4) (register, 0x5060, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x47209c | 225 |
| expr_451 | ExprNode | (unique, 0x1000058a, 4) (unique, 0x100004e8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4720a0 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (const, 0x44200000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4720a0 | 227 |
| expr_455 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000057e, 4), (unique, 0x10000582, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4720a0 | 228 |
| expr_457 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x10000586, 4), (unique, 0x1000058a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4720a4 | 229 |
| expr_459 | ExprNode | (register, 0x50c0, 4) (unique, 0x100004e8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471f14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x471f14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 2 | 0x471f18 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x471f18 | if ((unique, 0x31500, 1)) goto (ram, 0x471f94, 1) |  | (ram, 0x471f94, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x471f20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x471f20 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x471f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 7 | 0x471f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x471f28 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 9 | 0x471f28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000118, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000118, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x471f2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x471f30 | if ((register, 0x108, 1)) goto (ram, 0x471f94, 1) |  | (ram, 0x471f94, 1), (register, 0x108, 1) | inferred |
| 12 | 0x471f34 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 13 | 0x471f34 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x35, 4) | inferred |
| 14 | 0x471f34 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x35, 4) | inferred |
| 15 | 0x471f34 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x35, 4) | inferred |
| 16 | 0x471f34 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x35, 4) | inferred |
| 17 | 0x471f34 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x35, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x35, 4) | inferred |
| 18 | 0x471f34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35, 4) | inferred |
| 19 | 0x471f34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35, 4) | inferred |
| 20 | 0x471f38 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x471f38 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 22 | 0x471f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 23 | 0x471f4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000465, 8) | exact |
| 24 | 0x471f4c | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 25 | 0x471f4c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000120, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x471f4c | (unique, 0x10000465, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x471f50 | (register, 0x5000, 4) = float_sub((unique, 0x100000c2, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x100000c2, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x471f50 | (unique, 0x100000c2, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x100000c2, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 29 | 0x471f54 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x471f58 | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x471f5c | if ((register, 0x100, 1)) goto (ram, 0x471f94, 1) |  | (ram, 0x471f94, 1), (register, 0x100, 1) | inferred |
| 32 | 0x471f60 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 33 | 0x471f60 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x62, 4) | inferred |
| 34 | 0x471f60 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x62, 4) | inferred |
| 35 | 0x471f60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x62, 4) | inferred |
| 36 | 0x471f60 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x62, 4) | inferred |
| 37 | 0x471f60 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x62, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x62, 4) | inferred |
| 38 | 0x471f60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x62, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x62, 4) | inferred |
| 39 | 0x471f60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x62, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x62, 4) | inferred |
| 40 | 0x471f64 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x471f64 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x471f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 43 | 0x471f6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x471f6c | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 45 | 0x471f6c | (unique, 0x10000438, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x471f6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000438, 8), (const, 0x4, 8) | inferred |
| 47 | 0x471f70 | (register, 0x5000, 4) = float_sub((unique, 0x100000d5, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100000d5, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x471f70 | (unique, 0x100000d5, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x100000d5, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 49 | 0x471f74 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x471f78 | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x471f7c | if ((register, 0x100, 1)) goto (ram, 0x471f94, 1) |  | (ram, 0x471f94, 1), (register, 0x100, 1) | inferred |
| 52 | 0x471f88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x471f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 54 | 0x471f90 | branch((ram, 0x471fc8, 1)) |  | (ram, 0x471fc8, 1) | inferred |
| 55 | 0x471f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x471f94 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 57 | 0x471f94 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 58 | 0x471f94 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 59 | 0x471f94 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 60 | 0x471f94 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 61 | 0x471f94 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 62 | 0x471f94 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 63 | 0x471f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x471f98 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 65 | 0x471f98 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x34b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x34b, 4) | inferred |
| 66 | 0x471f98 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x34b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x34b, 4) | inferred |
| 67 | 0x471f98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x34b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x34b, 4) | inferred |
| 68 | 0x471f98 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x34b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x34b, 4) | inferred |
| 69 | 0x471f98 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x34b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x34b, 4) | inferred |
| 70 | 0x471f98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34b, 4) | inferred |
| 71 | 0x471f98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34b, 4) | inferred |
| 72 | 0x471f9c | if ((unique, 0x100004ec, 1)) goto (ram, 0x472060, 1) |  | (ram, 0x472060, 1), (unique, 0x100004ec, 1) | inferred |
| 73 | 0x471f9c | (unique, 0x100004ec, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100004ec, 1) | (register, 0x4000, 1) | inferred |
| 74 | 0x471fa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x471fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x471fa8 | (register, 0x4000, 1) = (ram, 0x326690, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 77 | 0x471fa8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x356, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x356, 4) | inferred |
| 78 | 0x471fa8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x356, 4) | inferred |
| 79 | 0x471fa8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x356, 4) | inferred |
| 80 | 0x471fa8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x356, 4) | inferred |
| 81 | 0x471fa8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x356, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x356, 4) | inferred |
| 82 | 0x471fa8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x356, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x356, 4) | inferred |
| 83 | 0x471fa8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x356, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x356, 4) | inferred |
| 84 | 0x471fac | if ((unique, 0x100004ed, 1)) goto (ram, 0x472060, 1) |  | (ram, 0x472060, 1), (unique, 0x100004ed, 1) | inferred |
| 85 | 0x471fac | (unique, 0x100004ed, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100004ed, 1) | (register, 0x4000, 1) | inferred |
| 86 | 0x471fbc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 87 | 0x471fbc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x362, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x362, 4) | inferred |
| 88 | 0x471fbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x362, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x362, 4) | inferred |
| 89 | 0x471fbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x362, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x362, 4) | inferred |
| 90 | 0x471fbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 91 | 0x471fc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x471fc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 93 | 0x471fc8 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 94 | 0x471fc8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x471fc8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 96 | 0x471fc8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 97 | 0x471fc8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 98 | 0x471fc8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 99 | 0x471fc8 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 100 | 0x471fc8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 101 | 0x471fc8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 102 | 0x471fcc | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 103 | 0x471fd0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 104 | 0x471fd4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x471fd4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa9, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa9, 4) | inferred |
| 106 | 0x471fd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa9, 4) | inferred |
| 107 | 0x471fd4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa9, 4) | inferred |
| 108 | 0x471fd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 109 | 0x471fd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x471fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 111 | 0x471fe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x471fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x471fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 114 | 0x471fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 115 | 0x471fec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 116 | 0x471ff0 | (stack, 0xffffffffffffffbc, 4) = subpiece((unique, 0x100004c8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100004c8, 8), (const, 0x4, 8) | inferred |
| 117 | 0x471ff0 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 118 | 0x471ff0 | (stack, 0xffffffffffffffb8, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4) | inferred |
| 119 | 0x471ff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x471ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 121 | 0x471ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 122 | 0x472000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x472000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 124 | 0x472008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x472008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 126 | 0x472010 | (ram, 0x3235b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000058e, 8), (unique, 0x23700, 8)) |  | (ram, 0x3235b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 127 | 0x472010 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | inferred |
| 128 | 0x472010 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x48f00, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x48f00, 4), (const, 0xe3, 4) | inferred |
| 129 | 0x472010 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0xe3, 4) | inferred |
| 130 | 0x472010 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x48f00, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x48f00, 4), (const, 0xe3, 4) | inferred |
| 131 | 0x472010 | (ram, 0x9d8df0, 8) = indirect((unique, 0x100004dc, 8), (const, 0xe3, 4)) | (ram, 0x9d8df0, 8) | (unique, 0x100004dc, 8), (const, 0xe3, 4) | inferred |
| 132 | 0x472010 | (ram, 0xd9b328, 4) = indirect((unique, 0x100004e4, 4), (const, 0xe3, 4)) | (ram, 0xd9b328, 4) | (unique, 0x100004e4, 4), (const, 0xe3, 4) | inferred |
| 133 | 0x472010 | (ram, 0xd9b32c, 4) = indirect((unique, 0x100004e8, 4), (const, 0xe3, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x100004e8, 4), (const, 0xe3, 4) | inferred |
| 134 | 0x472010 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000058e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 135 | 0x472014 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 136 | 0x472018 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x472018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 138 | 0x472024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x472024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 140 | 0x472028 | (register, 0x5200, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x47202c | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 142 | 0x472030 | (register, 0x50c0, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 143 | 0x472034 | (register, 0x50e0, 4) = float_add((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 144 | 0x472038 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 145 | 0x47203c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 146 | 0x472040 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4) | inferred |
| 147 | 0x472044 | *((unique, 0x10000200, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (register, 0x50a0, 4) | exact |
| 148 | 0x472044 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 149 | 0x472044 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x129, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x129, 4) | inferred |
| 150 | 0x472044 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12b, 4) | inferred |
| 151 | 0x472044 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x129, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x129, 4) | inferred |
| 152 | 0x472044 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12b, 4) | inferred |
| 153 | 0x472044 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x129, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x129, 4) | inferred |
| 154 | 0x472044 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12b, 4) | inferred |
| 155 | 0x472044 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 156 | 0x472044 | (unique, 0x10000200, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x472044 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 158 | 0x472044 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000208, 8), (const, 0x4, 8) | inferred |
| 159 | 0x472048 | *((unique, 0xef00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | exact |
| 160 | 0x472048 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 161 | 0x472048 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12d, 4) | inferred |
| 162 | 0x472048 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12f, 4) | inferred |
| 163 | 0x472048 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12d, 4) | inferred |
| 164 | 0x472048 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12f, 4) | inferred |
| 165 | 0x472048 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12d, 4) | inferred |
| 166 | 0x472048 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12f, 4) | inferred |
| 167 | 0x472048 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 168 | 0x472048 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 169 | 0x472048 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 170 | 0x472048 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000230, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000230, 8), (const, 0xc, 8) | inferred |
| 171 | 0x47204c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | inferred |
| 172 | 0x472050 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4) | inferred |
| 173 | 0x472054 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | inferred |
| 174 | 0x472058 | *((unique, 0x10000258, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x5060, 4) | exact |
| 175 | 0x472058 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x140, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x140, 4) | inferred |
| 176 | 0x472058 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x140, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x140, 4) | inferred |
| 177 | 0x472058 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x140, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x140, 4) | inferred |
| 178 | 0x472058 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 179 | 0x472058 | (unique, 0x10000258, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x47205c | branch((ram, 0x472100, 1)) |  | (ram, 0x472100, 1) | inferred |
| 181 | 0x472060 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 182 | 0x472060 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 183 | 0x472060 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 184 | 0x472060 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 185 | 0x472060 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 186 | 0x472060 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x371, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x371, 4) | inferred |
| 187 | 0x472060 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 188 | 0x472060 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x371, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x371, 4) | inferred |
| 189 | 0x472060 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 190 | 0x472060 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x371, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x371, 4) | inferred |
| 191 | 0x472060 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 192 | 0x472060 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 193 | 0x472064 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 194 | 0x472064 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x374, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x374, 4) | inferred |
| 195 | 0x472064 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x374, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x374, 4) | inferred |
| 196 | 0x472064 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x374, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x374, 4) | inferred |
| 197 | 0x472064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 198 | 0x472068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x472068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 200 | 0x47206c | (unique, 0x30900, 4) = int_right((unique, 0x100004c3, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x100004c3, 4), (const, 0xc, 4) | inferred |
| 201 | 0x47206c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 202 | 0x47206c | (unique, 0x100004c7, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100004c7, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x47206c | if ((unique, 0x100004c7, 1)) goto (ram, 0x471fe0, 1) |  | (ram, 0x471fe0, 1), (unique, 0x100004c7, 1) | inferred |
| 204 | 0x47206c | (unique, 0x100004c3, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100004c3, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 205 | 0x47206c | (unique, 0x100004c8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100004c8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 206 | 0x47206c | (unique, 0x100004d0, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x100004d0, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 207 | 0x47206c | (unique, 0x100004d4, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100004d4, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 208 | 0x47206c | (unique, 0x100004d8, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100004d8, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 209 | 0x47206c | (unique, 0x100004dc, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (unique, 0x100004dc, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 210 | 0x47206c | (unique, 0x100004e4, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (unique, 0x100004e4, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 211 | 0x47206c | (unique, 0x100004e8, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (unique, 0x100004e8, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 212 | 0x472080 | (register, 0x5040, 4) = copy((const, 0x44200000, 4)) | (register, 0x5040, 4) | (const, 0x44200000, 4) | inferred |
| 213 | 0x472088 | (register, 0x5060, 4) = copy((const, 0x43e00000, 4)) | (register, 0x5060, 4) | (const, 0x43e00000, 4) | inferred |
| 214 | 0x47208c | (unique, 0x7e200, 4) = int_and((unique, 0x100004c3, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (unique, 0x100004c3, 4), (const, 0x2, 4) | inferred |
| 215 | 0x47208c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 216 | 0x472090 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 217 | 0x472090 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x472090 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 219 | 0x472090 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 220 | 0x472094 | (register, 0x50c0, 4) = int2float((unique, 0x100004e4, 4)) | (register, 0x50c0, 4) | (unique, 0x100004e4, 4) | inferred |
| 221 | 0x472098 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 222 | 0x472098 | (unique, 0x1000057e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000057e, 4) | (register, 0x5040, 4) | inferred |
| 223 | 0x472098 | (unique, 0x10000586, 4) = copy((unique, 0x100004e4, 4)) | (unique, 0x10000586, 4) | (unique, 0x100004e4, 4) | inferred |
| 224 | 0x47209c | (unique, 0x10000582, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000582, 4) | (register, 0x5060, 4) | inferred |
| 225 | 0x47209c | (unique, 0x1000058a, 4) = copy((unique, 0x100004e8, 4)) | (unique, 0x1000058a, 4) | (unique, 0x100004e8, 4) | inferred |
| 226 | 0x4720a0 | (register, 0x5040, 4) = float_div((register, 0x50c0, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (const, 0x44200000, 4) | inferred |
| 227 | 0x4720a0 | (register, 0x50e0, 4) = phi((unique, 0x1000057e, 4), (unique, 0x10000582, 4)) | (register, 0x50e0, 4) | (unique, 0x1000057e, 4), (unique, 0x10000582, 4) | inferred |
| 228 | 0x4720a0 | (unique, 0x100000fc, 4) = phi((unique, 0x10000586, 4), (unique, 0x1000058a, 4)) | (unique, 0x100000fc, 4) | (unique, 0x10000586, 4), (unique, 0x1000058a, 4) | inferred |
| 229 | 0x4720a4 | (register, 0x50c0, 4) = int2float((unique, 0x100004e8, 4)) | (register, 0x50c0, 4) | (unique, 0x100004e8, 4) | inferred |
| 230 | 0x4720a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 231 | 0x4720a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x4720a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 233 | 0x4720a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 234 | 0x4720ac | (register, 0x5060, 4) = float_div((register, 0x50c0, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0x43e00000, 4) | inferred |
| 235 | 0x4720b0 | (register, 0x50c0, 4) = int2float((unique, 0x100000fc, 4)) | (register, 0x50c0, 4) | (unique, 0x100000fc, 4) | inferred |
| 236 | 0x4720b4 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 237 | 0x4720b8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x4720b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 239 | 0x4720bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 240 | 0x4720c0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 241 | 0x4720c4 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x4720c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 243 | 0x4720cc | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x4720d0 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x4720d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 246 | 0x4720d8 | (register, 0x50c0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x4720dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 248 | 0x4720e0 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x4720e4 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 250 | 0x4720e8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x4720ec | *((unique, 0x100002a8, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (register, 0x5080, 4) | exact |
| 252 | 0x4720ec | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 253 | 0x4720ec | (ram, 0x9d8df0, 8) = indirect((unique, 0x100004dc, 8), (const, 0x334, 4)) | (ram, 0x9d8df0, 8) | (unique, 0x100004dc, 8), (const, 0x334, 4) | inferred |
| 254 | 0x4720ec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x336, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x336, 4) | inferred |
| 255 | 0x4720ec | (ram, 0xd9b328, 4) = indirect((unique, 0x100004e4, 4), (const, 0x334, 4)) | (ram, 0xd9b328, 4) | (unique, 0x100004e4, 4), (const, 0x334, 4) | inferred |
| 256 | 0x4720ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x336, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x336, 4) | inferred |
| 257 | 0x4720ec | (ram, 0xd9b32c, 4) = indirect((unique, 0x100004e8, 4), (const, 0x334, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x100004e8, 4), (const, 0x334, 4) | inferred |
| 258 | 0x4720ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x336, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x336, 4) | inferred |
| 259 | 0x4720ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 260 | 0x4720ec | (unique, 0x100002a8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4720ec | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 262 | 0x4720ec | (unique, 0x282500, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002b0, 8), (const, 0x4, 8) | inferred |
| 263 | 0x4720f0 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 264 | 0x4720f0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 265 | 0x4720f0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x338, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x338, 4) | inferred |
| 266 | 0x4720f0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x33a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x33a, 4) | inferred |
| 267 | 0x4720f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x338, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x338, 4) | inferred |
| 268 | 0x4720f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x33a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x33a, 4) | inferred |
| 269 | 0x4720f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x338, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x338, 4) | inferred |
| 270 | 0x4720f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x33a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x33a, 4) | inferred |
| 271 | 0x4720f0 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 272 | 0x4720f0 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 273 | 0x4720f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8) | inferred |
| 274 | 0x4720f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100002d8, 8), (const, 0xc, 8) | inferred |
| 275 | 0x4720f4 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 276 | 0x4720f8 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 277 | 0x4720fc | *((unique, 0x10000300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x50c0, 4) | exact |
| 278 | 0x4720fc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x346, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x346, 4) | inferred |
| 279 | 0x4720fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x346, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x346, 4) | inferred |
| 280 | 0x4720fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x346, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x346, 4) | inferred |
| 281 | 0x4720fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 282 | 0x4720fc | (unique, 0x10000300, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x472100 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 284 | 0x472100 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 285 | 0x472100 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 286 | 0x472100 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x100004c3, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x100004c3, 4) | inferred |
| 287 | 0x472100 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x472100 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x472100 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (unique, 0x100004c8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x100004c8, 8) | inferred |
| 290 | 0x472100 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (unique, 0x100004d0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x100004d0, 4) | inferred |
| 291 | 0x472100 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x100004d4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x100004d4, 4) | inferred |
| 292 | 0x472100 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (unique, 0x100004d8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (unique, 0x100004d8, 4) | inferred |
| 293 | 0x472100 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x143, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x143, 4) | inferred |
| 294 | 0x472100 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x145, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x145, 4) | inferred |
| 295 | 0x472100 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 296 | 0x472100 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x143, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x143, 4) | inferred |
| 297 | 0x472100 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x145, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x145, 4) | inferred |
| 298 | 0x472100 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 299 | 0x472100 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x143, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x143, 4) | inferred |
| 300 | 0x472100 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x145, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x145, 4) | inferred |
| 301 | 0x472100 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 302 | 0x472100 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 303 | 0x472100 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 304 | 0x472100 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000308, 8), (const, 0x4, 8) | inferred |
| 305 | 0x472100 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 306 | 0x472104 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 307 | 0x472104 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x147, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x147, 4) | inferred |
| 308 | 0x472104 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x147, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x147, 4) | inferred |
| 309 | 0x472104 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x147, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x147, 4) | inferred |
| 310 | 0x472104 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 311 | 0x472104 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000338, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000338, 8), (const, 0xc, 8) | inferred |
| 312 | 0x472108 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 313 | 0x472108 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 314 | 0x472108 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 315 | 0x472108 | if ((unique, 0x30c00, 1)) goto (ram, 0x472178, 1) |  | (ram, 0x472178, 1), (unique, 0x30c00, 1) | inferred |
| 316 | 0x472110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x472110 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 318 | 0x472118 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x472118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 320 | 0x47211c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x47211c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 322 | 0x472124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x472124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 324 | 0x47212c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbe800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbe800000, 4) | inferred |
| 325 | 0x47212c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 326 | 0x472134 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f200000, 4) | inferred |
| 327 | 0x472138 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 328 | 0x472138 | if ((unique, 0x177b00, 1)) goto (ram, 0x47213c, 1) |  | (ram, 0x47213c, 1), (unique, 0x177b00, 1) | inferred |
| 329 | 0x472138 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x47213c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 331 | 0x472140 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 332 | 0x472144 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 333 | 0x472148 | (unique, 0x10000596, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000596, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 334 | 0x472148 | (register, 0x5000, 4) = cast((unique, 0x10000596, 4)) | (register, 0x5000, 4) | (unique, 0x10000596, 4) | inferred |
| 335 | 0x47214c | if ((register, 0x108, 1)) goto (ram, 0x472150, 1) |  | (ram, 0x472150, 1), (register, 0x108, 1) | inferred |
| 336 | 0x47214c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 337 | 0x472150 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 338 | 0x472150 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x472150 | (ram, 0x9d8df0, 8) = indirect((unique, 0x10000451, 8), (const, 0x1ab, 4)) | (ram, 0x9d8df0, 8) | (unique, 0x10000451, 8), (const, 0x1ab, 4) | inferred |
| 340 | 0x472150 | (ram, 0xd9b328, 4) = indirect((unique, 0x10000459, 4), (const, 0x1ab, 4)) | (ram, 0xd9b328, 4) | (unique, 0x10000459, 4), (const, 0x1ab, 4) | inferred |
| 341 | 0x472150 | (ram, 0xd9b32c, 4) = indirect((unique, 0x1000045d, 4), (const, 0x1ab, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x1000045d, 4), (const, 0x1ab, 4) | inferred |
| 342 | 0x472150 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000448, 8), (const, 0x28, 8) | inferred |
| 343 | 0x472154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x472154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 345 | 0x472158 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 346 | 0x472158 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x8, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100004ee, 8), (const, 0x8, 8) | inferred |
| 347 | 0x472158 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 348 | 0x472158 | (unique, 0x10000506, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0xc, 8)) | (unique, 0x10000506, 8) | (unique, 0x100004fe, 8), (const, 0xc, 8) | inferred |
| 349 | 0x472158 | (unique, 0x1000050e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000050e, 4) | (const, 0x1b1, 4), (unique, 0x100004f6, 8) | exact |
| 350 | 0x472158 | (unique, 0x10000512, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000512, 4) | (const, 0x1b1, 4), (unique, 0x10000506, 8) | exact |
| 351 | 0x472158 | (unique, 0x10000536, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000536, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 352 | 0x472158 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 353 | 0x472158 | (unique, 0x10000546, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000546, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 354 | 0x472158 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x4, 8)) | (unique, 0x1000054e, 8) | (unique, 0x10000546, 8), (const, 0x4, 8) | inferred |
| 355 | 0x472158 | (unique, 0x10000556, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000556, 4) | (const, 0x1b1, 4), (unique, 0x1000053e, 8) | exact |
| 356 | 0x472158 | (unique, 0x1000055a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055a, 4) | (const, 0x1b1, 4), (unique, 0x1000054e, 8) | exact |
| 357 | 0x47215c | *((unique, 0x1000051e, 8)) = (unique, 0x1000050e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051e, 8), (unique, 0x1000050e, 4) | exact |
| 358 | 0x47215c | *((unique, 0x10000566, 8)) = (unique, 0x10000556, 4) |  | (const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x10000556, 4) | exact |
| 359 | 0x47215c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3bb, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3bb, 4) | inferred |
| 360 | 0x47215c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3bc, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3bc, 4) | inferred |
| 361 | 0x47215c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3bb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3bb, 4) | inferred |
| 362 | 0x47215c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3bc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3bc, 4) | inferred |
| 363 | 0x47215c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3bb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3bb, 4) | inferred |
| 364 | 0x47215c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3bc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3bc, 4) | inferred |
| 365 | 0x47215c | (unique, 0x10000516, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000516, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 366 | 0x47215c | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x8, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0x8, 8) | inferred |
| 367 | 0x47215c | (unique, 0x10000526, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000526, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 368 | 0x47215c | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000526, 8), (const, 0xc, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000526, 8), (const, 0xc, 8) | inferred |
| 369 | 0x47215c | *((unique, 0x1000052e, 8)) = (unique, 0x10000512, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052e, 8), (unique, 0x10000512, 4) | exact |
| 370 | 0x47215c | (unique, 0x1000055e, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000055e, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 371 | 0x47215c | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 372 | 0x47215c | (unique, 0x1000056e, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000056e, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 373 | 0x47215c | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x4, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000056e, 8), (const, 0x4, 8) | inferred |
| 374 | 0x47215c | *((unique, 0x10000576, 8)) = (unique, 0x1000055a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000055a, 4) | exact |
| 375 | 0x472160 | (ram, 0x9d8df0, 8) = phi((unique, 0x10000451, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (unique, 0x10000451, 8), (ram, 0x9d8df0, 8) | inferred |
| 376 | 0x472160 | (ram, 0xd9b328, 4) = phi((unique, 0x10000459, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (unique, 0x10000459, 4), (ram, 0xd9b328, 4) | inferred |
| 377 | 0x472160 | (ram, 0xd9b32c, 4) = phi((unique, 0x1000045d, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x1000045d, 4), (ram, 0xd9b32c, 4) | inferred |
| 378 | 0x472174 | return  |  | (const, 0x0, 8) | inferred |
| 379 | 0x472174 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 380 | 0x472174 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 381 | 0x472174 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 382 | 0x47217c | (register, 0x4000, 1) = (ram, 0x31b010, 8)((const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (const, 0x0, 4) | inferred |
| 383 | 0x47217c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1e0, 4) | inferred |
| 384 | 0x47217c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1e0, 4) | inferred |
| 385 | 0x47217c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4) | inferred |
| 386 | 0x47217c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1e0, 4) | inferred |
| 387 | 0x47217c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1e0, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1e0, 4) | inferred |
| 388 | 0x47217c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e0, 4) | inferred |
| 389 | 0x47217c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e0, 4) | inferred |
| 390 | 0x472180 | if ((register, 0x4000, 1)) goto (ram, 0x4721b0, 1) |  | (ram, 0x4721b0, 1), (register, 0x4000, 1) | inferred |
| 391 | 0x472184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 392 | 0x472184 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x47218c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x47218c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 395 | 0x472190 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((const, 0x0, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (const, 0x0, 4) | inferred |
| 396 | 0x472190 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1ed, 4) | inferred |
| 397 | 0x472190 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1ed, 4) | inferred |
| 398 | 0x472190 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4) | inferred |
| 399 | 0x472190 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1ed, 4) | inferred |
| 400 | 0x472190 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1ed, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1ed, 4) | inferred |
| 401 | 0x472190 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ed, 4) | inferred |
| 402 | 0x472190 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ed, 4) | inferred |
| 403 | 0x472194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 404 | 0x4721a4 | (register, 0x4000, 4) = (register, 0x40a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x40a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 405 | 0x4721a4 | (stack, 0xffffffffffffffb8, 8) = indirect((VARIABLE, 0x0, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffb8, 8) | (VARIABLE, 0x0, 8), (const, 0x1fd, 4) | inferred |
| 406 | 0x4721a4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1fd, 4) | inferred |
| 407 | 0x4721a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1fd, 4) | inferred |
| 408 | 0x4721a4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1fd, 4) | inferred |
| 409 | 0x4721a4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1fd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1fd, 4) | inferred |
| 410 | 0x4721a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fd, 4) | inferred |
| 411 | 0x4721a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fd, 4) | inferred |
| 412 | 0x4721a8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 413 | 0x4721a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 414 | 0x4721a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4721b0, 1) |  | (ram, 0x4721b0, 1), (unique, 0x30c00, 1) | inferred |
| 415 | 0x4721ac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 416 | 0x4721ac | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x205, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x205, 4) | inferred |
| 417 | 0x4721ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x205, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x205, 4) | inferred |
| 418 | 0x4721ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x205, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x205, 4) | inferred |
| 419 | 0x4721ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 420 | 0x4721b0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 421 | 0x4721b0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 422 | 0x4721b0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 423 | 0x4721b0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 424 | 0x4721b0 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 425 | 0x4721b0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 426 | 0x4721b0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 427 | 0x4721b4 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (const, 0x1, 4) | inferred |
| 428 | 0x4721b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x208, 4) | inferred |
| 429 | 0x4721b4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x208, 4) | inferred |
| 430 | 0x4721b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x208, 4) | inferred |
| 431 | 0x4721b4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x208, 4) | inferred |
| 432 | 0x4721b4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x208, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x208, 4) | inferred |
| 433 | 0x4721b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x208, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x208, 4) | inferred |
| 434 | 0x4721b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x208, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x208, 4) | inferred |
| 435 | 0x4721b8 | if ((register, 0x4000, 1)) goto (ram, 0x4721ec, 1) |  | (ram, 0x4721ec, 1), (register, 0x4000, 1) | inferred |
| 436 | 0x4721bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 437 | 0x4721bc | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4721c8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x4721c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 440 | 0x4721cc | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((const, 0x1, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (const, 0x1, 4) | inferred |
| 441 | 0x4721cc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x215, 4) | inferred |
| 442 | 0x4721cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x215, 4) | inferred |
| 443 | 0x4721cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x215, 4) | inferred |
| 444 | 0x4721cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x215, 4) | inferred |
| 445 | 0x4721cc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x215, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x215, 4) | inferred |
| 446 | 0x4721cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x215, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x215, 4) | inferred |
| 447 | 0x4721cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x215, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x215, 4) | inferred |
| 448 | 0x4721d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 449 | 0x4721e0 | (register, 0x4000, 4) = (register, 0x40a8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 450 | 0x4721e0 | (stack, 0xffffffffffffffb8, 8) = indirect((VARIABLE, 0x0, 8), (const, 0x225, 4)) | (stack, 0xffffffffffffffb8, 8) | (VARIABLE, 0x0, 8), (const, 0x225, 4) | inferred |
| 451 | 0x4721e0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x225, 4) | inferred |
| 452 | 0x4721e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x225, 4) | inferred |
| 453 | 0x4721e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x225, 4) | inferred |
| 454 | 0x4721e0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x225, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x225, 4) | inferred |
| 455 | 0x4721e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x225, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x225, 4) | inferred |
| 456 | 0x4721e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x225, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x225, 4) | inferred |
| 457 | 0x4721e4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 458 | 0x4721e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 459 | 0x4721e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4721ec, 1) |  | (ram, 0x4721ec, 1), (unique, 0x30c00, 1) | inferred |
| 460 | 0x4721e8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 461 | 0x4721e8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x22c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x22c, 4) | inferred |
| 462 | 0x4721e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22c, 4) | inferred |
| 463 | 0x4721e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22c, 4) | inferred |
| 464 | 0x4721e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 465 | 0x4721ec | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 466 | 0x4721ec | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 467 | 0x4721ec | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 468 | 0x4721ec | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 469 | 0x4721ec | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 470 | 0x4721ec | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 471 | 0x4721ec | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 472 | 0x4721f0 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (const, 0x2, 4) | inferred |
| 473 | 0x4721f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x22f, 4) | inferred |
| 474 | 0x4721f0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x22f, 4) | inferred |
| 475 | 0x4721f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x22f, 4) | inferred |
| 476 | 0x4721f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x22f, 4) | inferred |
| 477 | 0x4721f0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x22f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x22f, 4) | inferred |
| 478 | 0x4721f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22f, 4) | inferred |
| 479 | 0x4721f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22f, 4) | inferred |
| 480 | 0x4721f4 | if ((register, 0x4000, 1)) goto (ram, 0x472228, 1) |  | (ram, 0x472228, 1), (register, 0x4000, 1) | inferred |
| 481 | 0x4721f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f0, 8) | exact |
| 482 | 0x4721f8 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x472204 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x472204 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 485 | 0x472208 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((const, 0x2, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (const, 0x2, 4) | inferred |
| 486 | 0x472208 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x23c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x23c, 4) | inferred |
| 487 | 0x472208 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x23c, 4) | inferred |
| 488 | 0x472208 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x23c, 4) | inferred |
| 489 | 0x472208 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x23c, 4) | inferred |
| 490 | 0x472208 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x23c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x23c, 4) | inferred |
| 491 | 0x472208 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23c, 4) | inferred |
| 492 | 0x472208 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23c, 4) | inferred |
| 493 | 0x47220c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 494 | 0x47221c | (register, 0x4000, 4) = (register, 0x40a8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 495 | 0x47221c | (stack, 0xffffffffffffffb8, 8) = indirect((VARIABLE, 0x0, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffffb8, 8) | (VARIABLE, 0x0, 8), (const, 0x24c, 4) | inferred |
| 496 | 0x47221c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x24c, 4) | inferred |
| 497 | 0x47221c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x24c, 4) | inferred |
| 498 | 0x47221c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x24c, 4) | inferred |
| 499 | 0x47221c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x24c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x24c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x471ef8\n0x471f18"]
    BB1["Block 1\n0x471f1c\n0x471f30"]
    BB2["Block 2\n0x471f34\n0x471f5c"]
    BB3["Block 3\n0x471f60\n0x471f7c"]
    BB4["Block 4\n0x471f94\n0x471f9c"]
    BB5["Block 5\n0x471fa0\n0x471fac"]
    BB6["Block 6\n0x472060\n0x47206c"]
    BB7["Block 7\n0x471fb0\n0x471fc4"]
    BB8["Block 8\n0x471f80\n0x471f90"]
    BB9["Block 9\n0x471fc8\n0x471fdc"]
    BB10["Block 10\n0x47206c\n0x47206c"]
    BB11["Block 11\n0x472070\n0x472098"]
    BB12["Block 12\n0x472098\n0x47209c"]
    BB13["Block 13\n0x4720a0\n0x4720fc"]
    BB14["Block 14\n0x471fe0\n0x47205c"]
    BB15["Block 15\n0x472100\n0x472108"]
    BB16["Block 16\n0x472178\n0x472180"]
    BB17["Block 17\n0x472184\n0x4721a8"]
    BB18["Block 18\n0x4721ac\n0x4721ac"]
    BB19["Block 19\n0x4721b0\n0x4721b8"]
    BB20["Block 20\n0x4721bc\n0x4721e4"]
    BB21["Block 21\n0x4721e8\n0x4721e8"]
    BB22["Block 22\n0x4721ec\n0x4721f4"]
    BB23["Block 23\n0x4721f8\n0x472220"]
    BB24["Block 24\n0x472224\n0x472224"]
    BB25["Block 25\n0x472228\n0x472230"]
    BB26["Block 26\n0x472234\n0x47225c"]
    BB27["Block 27\n0x472260\n0x472260"]
    BB28["Block 28\n0x472264\n0x472268"]
    BB29["Block 29\n0x472268\n0x472268"]
    BB30["Block 30\n0x472110\n0x472114"]
    BB31["Block 31\n0x47226c\n0x472280"]
    BB32["Block 32\n0x472280\n0x472280"]
    BB33["Block 33\n0x472118\n0x472138"]
    BB34["Block 34\n0x472138\n0x472138"]
    BB35["Block 35\n0x47213c\n0x47214c"]
    BB36["Block 36\n0x47214c\n0x47214c"]
    BB37["Block 37\n0x472150\n0x47215c"]
    BB38["Block 38\n0x472160\n0x472174"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471ef8 | 0x471f18 | 0 | 2 |
| 1 | 0x471f1c | 0x471f30 | 1 | 2 |
| 2 | 0x471f34 | 0x471f5c | 1 | 2 |
| 3 | 0x471f60 | 0x471f7c | 1 | 2 |
| 4 | 0x471f94 | 0x471f9c | 4 | 2 |
| 5 | 0x471fa0 | 0x471fac | 1 | 2 |
| 6 | 0x472060 | 0x47206c | 2 | 1 |
| 7 | 0x471fb0 | 0x471fc4 | 1 | 1 |
| 8 | 0x471f80 | 0x471f90 | 1 | 1 |
| 9 | 0x471fc8 | 0x471fdc | 2 | 1 |
| 10 | 0x47206c | 0x47206c | 2 | 2 |
| 11 | 0x472070 | 0x472098 | 1 | 2 |
| 12 | 0x472098 | 0x47209c | 1 | 1 |
| 13 | 0x4720a0 | 0x4720fc | 2 | 1 |
| 14 | 0x471fe0 | 0x47205c | 1 | 1 |
| 15 | 0x472100 | 0x472108 | 2 | 2 |
| 16 | 0x472178 | 0x472180 | 1 | 2 |
| 17 | 0x472184 | 0x4721a8 | 1 | 2 |
| 18 | 0x4721ac | 0x4721ac | 1 | 1 |
| 19 | 0x4721b0 | 0x4721b8 | 3 | 2 |
| 20 | 0x4721bc | 0x4721e4 | 1 | 2 |
| 21 | 0x4721e8 | 0x4721e8 | 1 | 1 |
| 22 | 0x4721ec | 0x4721f4 | 3 | 2 |
| 23 | 0x4721f8 | 0x472220 | 1 | 2 |
| 24 | 0x472224 | 0x472224 | 1 | 1 |
| 25 | 0x472228 | 0x472230 | 3 | 2 |
| 26 | 0x472234 | 0x47225c | 1 | 2 |
| 27 | 0x472260 | 0x472260 | 1 | 1 |
| 28 | 0x472264 | 0x472268 | 3 | 1 |
| 29 | 0x472268 | 0x472268 | 2 | 2 |
| 30 | 0x472110 | 0x472114 | 1 | 1 |
| 31 | 0x47226c | 0x472280 | 1 | 1 |
| 32 | 0x472280 | 0x472280 | 2 | 2 |
| 33 | 0x472118 | 0x472138 | 1 | 2 |
| 34 | 0x472138 | 0x472138 | 1 | 1 |
| 35 | 0x47213c | 0x47214c | 2 | 2 |
| 36 | 0x47214c | 0x47214c | 1 | 1 |
| 37 | 0x472150 | 0x47215c | 2 | 1 |
| 38 | 0x472160 | 0x472174 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x471ef8\n0x471f1b"]
    BB1["Block 1\n0x471f1c\n0x471f33"]
    BB2["Block 2\n0x471f34\n0x471f5f"]
    BB3["Block 3\n0x471f60\n0x471f7f"]
    BB4["Block 4\n0x471f80\n0x471f93"]
    BB5["Block 5\n0x471f94\n0x471f9f"]
    BB6["Block 6\n0x471fa0\n0x471faf"]
    BB7["Block 7\n0x471fb0\n0x471fc7"]
    BB8["Block 8\n0x471fc8\n0x471fdf"]
    BB9["Block 9\n0x471fe0\n0x47205f"]
    BB10["Block 10\n0x472060\n0x47206f"]
    BB11["Block 11\n0x472070\n0x4720ff"]
    BB12["Block 12\n0x472100\n0x47210b"]
    BB13["Block 13\n0x47210c\n0x47210f"]
    BB14["Block 14\n0x472110\n0x472117"]
    BB15["Block 15\n0x472118\n0x47215f"]
    BB16["Block 16\n0x472160\n0x472177"]
    BB17["Block 17\n0x472178\n0x472183"]
    BB18["Block 18\n0x472184\n0x4721ab"]
    BB19["Block 19\n0x4721ac\n0x4721af"]
    BB20["Block 20\n0x4721b0\n0x4721bb"]
    BB21["Block 21\n0x4721bc\n0x4721e7"]
    BB22["Block 22\n0x4721e8\n0x4721eb"]
    BB23["Block 23\n0x4721ec\n0x4721f7"]
    BB24["Block 24\n0x4721f8\n0x472223"]
    BB25["Block 25\n0x472224\n0x472227"]
    BB26["Block 26\n0x472228\n0x472233"]
    BB27["Block 27\n0x472234\n0x47225f"]
    BB28["Block 28\n0x472260\n0x472263"]
    BB29["Block 29\n0x472264\n0x47226b"]
    BB30["Block 30\n0x47226c\n0x472283"]
    BB31["Block 31\n0x472284\n0x472287"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB14
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB15
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471ef8 | 0x471f1b | 9 |
| 1 | 0x471f1c | 0x471f33 | 6 |
| 2 | 0x471f34 | 0x471f5f | 11 |
| 3 | 0x471f60 | 0x471f7f | 8 |
| 4 | 0x471f80 | 0x471f93 | 5 |
| 5 | 0x471f94 | 0x471f9f | 3 |
| 6 | 0x471fa0 | 0x471faf | 4 |
| 7 | 0x471fb0 | 0x471fc7 | 6 |
| 8 | 0x471fc8 | 0x471fdf | 6 |
| 9 | 0x471fe0 | 0x47205f | 32 |
| 10 | 0x472060 | 0x47206f | 4 |
| 11 | 0x472070 | 0x4720ff | 36 |
| 12 | 0x472100 | 0x47210b | 3 |
| 13 | 0x47210c | 0x47210f | 1 |
| 14 | 0x472110 | 0x472117 | 2 |
| 15 | 0x472118 | 0x47215f | 18 |
| 16 | 0x472160 | 0x472177 | 6 |
| 17 | 0x472178 | 0x472183 | 3 |
| 18 | 0x472184 | 0x4721ab | 10 |
| 19 | 0x4721ac | 0x4721af | 1 |
| 20 | 0x4721b0 | 0x4721bb | 3 |
| 21 | 0x4721bc | 0x4721e7 | 11 |
| 22 | 0x4721e8 | 0x4721eb | 1 |
| 23 | 0x4721ec | 0x4721f7 | 3 |
| 24 | 0x4721f8 | 0x472223 | 11 |
| 25 | 0x472224 | 0x472227 | 1 |
| 26 | 0x472228 | 0x472233 | 3 |
| 27 | 0x472234 | 0x47225f | 11 |
| 28 | 0x472260 | 0x472263 | 1 |
| 29 | 0x472264 | 0x47226b | 2 |
| 30 | 0x47226c | 0x472283 | 6 |
| 31 | 0x472284 | 0x472287 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 3 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 15 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 32 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3235b0, 8) |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000051e, 8) |
| global_write | addr: (unique, 0x10000566, 8) |
| global_write | addr: (unique, 0x1000052e, 8) |
| global_write | addr: (unique, 0x10000576, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b010, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    Update -->|"call"| IsPressed_callee
    CorrectAspect_callee["CorrectAspect"]
    Update -->|"call"| CorrectAspect_callee
    None_callee[""]
    Update -->|"call"| None_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x471f34` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x471f60` | No | Yes | GetTouchPosition |
| `Implements` | `CHID` | `0x321cd0` | `0x471f98` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x471fa8` | No | Yes | IsPressed |
| `CorrectAspect` | `—` | `0x3235b0` | `0x472010` | No | Yes | CorrectAspect |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x472148` | No | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x47217c` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x472190` | No | Yes | GetTouchPosition |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x4721a4` | Yes | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x4721b4` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4721cc` | No | Yes | GetTouchPosition |
| `(register, 0x40a8, 8)` | `—` | `(register, 0x40a8, 8)` | `0x4721e0` | Yes | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x4721f0` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x472208` | No | Yes | GetTouchPosition |
| `(register, 0x40a8, 8)` | `—` | `(register, 0x40a8, 8)` | `0x47221c` | Yes | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x47222c` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x472244` | No | Yes | GetTouchPosition |
| `(register, 0x40a8, 8)` | `—` | `(register, 0x40a8, 8)` | `0x472258` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x472278` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd48` | — | — | DATA | No | Yes |
| `0x31d93c` | CWidget::Update | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f338` | — | — | INDIRECTION | No | Yes |
| `0x8aa290` | — | — | DATA | No | Yes |
| `0x926cd0` | — | — | DATA | No | Yes |
| `0x929120` | — | — | DATA | No | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
