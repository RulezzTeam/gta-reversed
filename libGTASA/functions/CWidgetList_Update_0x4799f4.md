# Function: `Update`

> **Qualified Name:** `CWidgetList::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4799f4` |
| **Signature** | `void Update(CWidgetList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 417 |
| **Body Range** | `0x4799f4` .. `0x47a077` |

## Function Metadata

**Comment:**

WidgetList.cpp:53
DWARF DIE: 37c121
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4799f4
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void Update(CWidgetList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: IsCheatMenuOpen @ 0x32fd00 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: CWidgetList * | CWidgetList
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
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: double | double
 */

/* WidgetList.cpp:53
   DWARF DIE: 37c121
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetList * this) */

void __thiscall CWidgetList::Update(CWidgetList *this)

{
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  double dVar8;
  bool bVar9;
  HIDInputType HVar10;
  CPad *pCVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  CVector2D CVar18;
  
                    /* Unresolved local var: bool isLastInputJoystick@[???]
                       Unresolved local var: float fScrollable@[???]
                       Unresolved local var: float fTerminalVelocity@[???] */
  HVar10 = CHID::GetInputType();
  if ((HVar10 == HID_INPUT_TYPE_JOYPAD) && (this->m_nSelectedItem == -1)) {
    this->m_nSelectedItem = 0;
  }
  CWidget::Update(&this->super_CWidget);
  CWidget::ManageAlpha(&this->super_CWidget);
  pfVar1 = &this->m_fScroll;
  piVar2 = &this->m_nEntries;
  fVar12 = (this->super_CWidget).m_RectScreen.right;
  fVar14 = (this->super_CWidget).m_RectScreen.bottom;
  pfVar3 = &this->m_fRowHeight;
  fVar15 = *pfVar1;
  iVar16 = *piVar2;
  fVar17 = *pfVar3;
  (this->m_RectClient).left = (this->super_CWidget).m_RectScreen.left + 2.0;
  fVar15 = (fVar14 - fVar15) + 2.0;
  pfVar4 = &(this->m_RectClient).bottom;
  (this->m_RectClient).top = fVar15 + fVar17 * (float)iVar16;
  (this->m_RectClient).right = fVar12 + -2.0;
  *pfVar4 = fVar15;
  fVar15 = (this->super_CWidget).m_RectScreen.bottom;
  fVar12 = (this->super_CWidget).m_RectScreen.left;
  fVar13 = (this->super_CWidget).m_RectScreen.top;
  (this->m_RectScissor).right = (this->super_CWidget).m_RectScreen.right;
  (this->m_RectScissor).bottom = fVar15;
  (this->m_RectScissor).left = fVar12;
  (this->m_RectScissor).top = fVar13;
                    /* Begin: inline float Height(CRect * this) */
                    /* Begin: inline float Max(float v1, float v2) */
  fVar15 = (fVar17 * (float)iVar16 - ABS((this->super_CWidget).m_RectScreen.top - fVar14)) + 4.0;
  bVar9 = CHID::IsReleased(HID_MAPPING_MENU_DOWN);
  if ((bVar9) ||
     ((bVar9 = CHID::IsPressedPositive(HID_MAPPING_PED_MOVE_Y), bVar9 &&
      (0.25 < CWidget::m_fTime - (double)this->m_fLastPressTime)))) {
    this->m_fLastPressTime = (float)CWidget::m_fTime;
    piVar5 = &this->m_nSelectedItem;
    iVar7 = *piVar5;
    iVar16 = iVar7 + 1;
    *piVar5 = iVar16;
    if ((this->super_CWidget).m_RectScreen.top + 2.0 < *pfVar4 + (float)(iVar7 + 2) * *pfVar3) {
      this->m_fScrollVelocity = *pfVar3 * 10.0;
    }
    if (*piVar2 <= iVar16) {
      *piVar5 = 0;
      *pfVar1 = 0.0;
      this->m_fScrollVelocity = 0.0;
    }
  }
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  bVar9 = CHID::IsReleased(HID_MAPPING_MENU_UP);
  if ((bVar9) ||
     ((bVar9 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_Y), bVar9 &&
      (0.25 < CWidget::m_fTime - (double)this->m_fLastPressTime)))) {
    this->m_fLastPressTime = (float)CWidget::m_fTime;
    piVar5 = &this->m_nSelectedItem;
    iVar16 = *piVar5;
    iVar7 = iVar16 + -1;
    *piVar5 = iVar7;
    if (*pfVar4 + (float)iVar7 * *pfVar3 < (this->super_CWidget).m_RectScreen.bottom + 2.0) {
      this->m_fScrollVelocity = *pfVar3 * -10.0;
    }
    if (iVar16 < 1) {
      *piVar5 = *piVar2 + -1;
      *pfVar1 = fVar15;
      this->m_fScrollVelocity = 0.0;
    }
  }
  bVar9 = CTouchInterface::IsTouchDown((this->super_CWidget).m_nTouchIndex);
  if ((bVar9) &&
     (iVar16 = (this->super_CWidget).m_nTouchIndex,
     (CWidgetList *)CWidget::m_pInitialTouchWidget[iVar16] == this)) {
    Update()::isLastInputJoystick = '\0';
                    /* Begin: lexical_block_2
                       Unresolved local var: float fScroll@[???] */
    CVar18 = CTouchInterface::GetTouchPosition(iVar16);
    bVar9 = this->m_bScrolling;
    fVar12 = CVar18.y - this->m_fLastTouchPositionY;
    if (ABS(fVar12) <= (float)RsGlobal.screenHeight * 0.01) {
      if (bVar9 != false) goto LAB_00479d4c;
    }
    else {
      if (bVar9 != false) {
LAB_00479d4c:
        *pfVar1 = *pfVar1 - fVar12;
      }
      CVar18 = CTouchInterface::GetTouchPosition((this->super_CWidget).m_nTouchIndex);
      this->m_fLastTouchPositionY = CVar18.y;
      this->m_bScrolling = true;
      if (this->m_bAlwaysHasSelection == false) {
        this->m_nSelectedItem = -1;
      }
    }
  }
  CPad::GetPad(0);
                    /* Begin: inline float GetAmountWheelMoved(CPad * this) */
  if (CPad::NewMouseControllerState.m_fWheelMoved != 0.0) {
    CPad::GetPad(0);
    this->m_fScrollVelocity =
         this->m_fScrollVelocity +
         (CPad::NewMouseControllerState.m_fWheelMoved / -120.0) * *pfVar3 * 10.0;
  }
  CPad::GetPad(0);
                    /* Begin: inline bool GetUpArrowJustDown(CPad * this) */
  iVar16 = LIB_KeyboardPressed(KK_ARROWUP);
                    /* Begin: inline bool LeftShoulder1JustDown(CPad * this) */
  if ((iVar16 != 0) ||
     (((bVar9 = IsCheatMenuOpen(), bVar9 &&
       (pCVar11 = CPad::GetPad(0), (pCVar11->NewState).LeftShoulder1 != 0)) &&
      ((pCVar11->OldState).LeftShoulder1 == 0)))) {
                    /* Begin: inline float Height(CRect * this) */
    *pfVar1 = *pfVar1 + ABS((this->super_CWidget).m_RectScreen.top -
                            (this->super_CWidget).m_RectScreen.bottom) * -0.5;
  }
  CPad::GetPad(0);
                    /* Begin: inline bool GetDownArrowJustDown(CPad * this) */
  iVar16 = LIB_KeyboardPressed(KK_ARROWDOWN);
                    /* Begin: inline bool RightShoulder1JustDown(CPad * this) */
  if ((iVar16 != 0) ||
     (((bVar9 = IsCheatMenuOpen(), bVar9 &&
       (pCVar11 = CPad::GetPad(0), (pCVar11->NewState).RightShoulder1 != 0)) &&
      ((pCVar11->OldState).RightShoulder1 == 0)))) {
                    /* Begin: inline float Height(CRect * this) */
    *pfVar1 = *pfVar1 + ABS((this->super_CWidget).m_RectScreen.top -
                            (this->super_CWidget).m_RectScreen.bottom) * 0.5;
  }
  fVar13 = *pfVar3;
  pfVar6 = &this->m_fScrollVelocity;
  fVar12 = (float)NEON_fminnm(*pfVar6,fVar13 * 50.0);
  *pfVar6 = fVar12;
  dVar8 = CWidget::m_fElapsedTime;
  if (fVar12 <= 0.0) {
    if (0.0 <= fVar12) goto LAB_00479f44;
                    /* Begin: inline float Min(float v1, float v2) */
    fVar12 = (float)NEON_fminnm((float)((double)fVar12 +
                                       (double)(fVar13 * 35.0) * CWidget::m_fElapsedTime),0);
  }
  else {
    fVar12 = (float)((double)fVar12 + (double)(fVar13 * -35.0) * CWidget::m_fElapsedTime);
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
  }
  *pfVar6 = fVar12;
LAB_00479f44:
  fVar12 = (float)((double)*pfVar1 + (double)fVar12 * dVar8);
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  fVar12 = (float)NEON_fminnm(fVar12,fVar15);
  *pfVar1 = fVar12;
  if ((fVar12 == 0.0) || (fVar12 == fVar15)) {
    *pfVar6 = 0.0;
  }
  bVar9 = IsCheatMenuOpen();
                    /* Begin: inline bool LeftShoulder1JustDown(CPad * this) */
                    /* Begin: inline bool RightShoulder1JustDown(CPad * this) */
  if ((bVar9) &&
     (((pCVar11 = CPad::GetPad(0), (pCVar11->NewState).LeftShoulder1 != 0 &&
       ((pCVar11->OldState).LeftShoulder1 == 0)) ||
      ((pCVar11 = CPad::GetPad(0), (pCVar11->NewState).RightShoulder1 != 0 &&
       ((pCVar11->OldState).RightShoulder1 == 0)))))) {
    Update()::isLastInputJoystick = '\x01';
  }
  HVar10 = CHID::GetInputType();
  if (((HVar10 == HID_INPUT_TYPE_JOYPAD) && (bVar9 = IsCheatMenuOpen(), bVar9)) &&
     (Update()::isLastInputJoystick == '\x01')) {
    fVar15 = *pfVar3;
    iVar16 = this->m_nSelectedItem;
    fVar12 = *pfVar4;
    fVar13 = ((this->super_CWidget).m_RectScreen.bottom - fVar15) + 2.0;
    if (fVar13 <= fVar12 + (float)iVar16 * fVar15) {
      fVar13 = fVar15 + (this->super_CWidget).m_RectScreen.top + -2.0;
      if (fVar12 + (float)(iVar16 + 1) * fVar15 <= fVar13) {
        return;
      }
      fVar15 = (fVar13 - fVar12) / fVar15 + -2.0;
    }
    else {
      fVar15 = (fVar13 - fVar12) / fVar15 + 2.0;
    }
    this->m_nSelectedItem = (int)fVar15;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x479a14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1 | `0x479a14` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x479a14` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x479a14` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x479a14` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x479a14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x479a18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x479a1c` | **CBRANCH** | `` | `(ram, 0x479a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x479a28` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x479a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10 | `0x479a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 11 | `0x479a34` | **CBRANCH** | `` | `(ram, 0x479a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x479a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x479a38` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x479a38` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x479a38` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x479a38` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x479a38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x479a3c` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x479a3c` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x479a3c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x479a3c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x479a3c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x479a40` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x10000700, 8)` | Direct function call |
| 24 | `0x479a40` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x479a40` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x479a40` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x479a40` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x479a40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x479a40` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x479a48` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x10000708, 8)` | Direct function call |
| 31 | `0x479a48` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x479a48` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x479a48` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x479a48` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x479a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x479a48` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x479a60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 38 | `0x479a60` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x479a60` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x479a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x479a68` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120d0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x479a6c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x479a70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 44 | `0x479a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x479a70` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x479a70` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x479a70` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000219, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x479a70` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000229, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x479a70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000499, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x479a70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x479a74` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x479a78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 53 | `0x479a7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 54 | `0x479a80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 55 | `0x479a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 56 | `0x479a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x479a94` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x479a94` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x479a94` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x479a94` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x479a94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x479a94` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x479a94` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x479a98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 65 | `0x479a9c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 66 | `0x479ab0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 67 | `0x479ab4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 68 | `0x479ac4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 69 | `0x479ac8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x479ac8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000251, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x479acc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 72 | `0x479ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4)` | Store value to memory address |
| 73 | `0x479ad0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x479ad0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x479ad0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x479ad0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x479ad0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x479ad0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x479ad0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000261, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x479ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 81 | `0x479ad4` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x479ad4` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x479ad4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x479ad4` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x479ad4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x479ad4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x479ad4` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x479ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x479ad8` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x479ad8` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x479ad8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x479ad8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x479ad8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x479adc` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x479adc` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x479adc` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x479adc` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x479adc` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000654, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x479adc` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x479adc` | **LOAD** | `(unique, 0x1000066c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 101 | `0x479adc` | **LOAD** | `(unique, 0x10000670, 4)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 102 | `0x479adc` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x479adc` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x479adc` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x479adc` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x479adc` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006ac, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x479adc` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x479adc` | **LOAD** | `(unique, 0x100006c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8)` | Load value from memory address |
| 109 | `0x479adc` | **LOAD** | `(unique, 0x100006c8, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8)` | Load value from memory address |
| 110 | `0x479aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8), (unique, 0x1000066c, 4)` | Store value to memory address |
| 111 | `0x479aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d4, 8), (unique, 0x100006c4, 4)` | Store value to memory address |
| 112 | `0x479aec` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x479aec` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x479aec` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x479aec` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x479aec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x479aec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x479aec` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x479aec` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x479aec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x479aec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x479aec` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x479aec` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x479aec` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x479aec` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000684, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x479aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8), (unique, 0x10000670, 4)` | Store value to memory address |
| 127 | `0x479aec` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x479aec` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x479aec` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x479aec` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x479aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8), (unique, 0x100006c8, 4)` | Store value to memory address |
| 132 | `0x479af0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x479af0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x479af0` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100002b9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x479af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x479afc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 137 | `0x479b00` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 138 | `0x479b04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 139 | `0x479b08` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 140 | `0x479b0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3c, 4)` | Direct function call |
| 141 | `0x479b0c` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x479b0c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x479b0c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x479b0c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x479b0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x479b10` | **CBRANCH** | `` | `(ram, 0x479b30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 147 | `0x479b34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1f, 4)` | Direct function call |
| 148 | `0x479b34` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x479b34` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x479b34` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x479b34` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x479b34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x479b38` | **CBRANCH** | `` | `(ram, 0x479be4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 154 | `0x479b4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120e4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x479b50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 156 | `0x479b5c` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 157 | `0x479b60` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 158 | `0x479b68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fd0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 159 | `0x479b68` | **CBRANCH** | `` | `(ram, 0x479be4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x479b6c` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x479b6c` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x479b6c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x479b6c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x479b6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x479b6c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x120e4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x479b70` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x9d8de8, 8)` | P-code operation |
| 167 | `0x479b78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 168 | `0x479b78` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x479b78` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x479b78` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x479b78` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x479b78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x479b7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x479b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 175 | `0x479b84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 176 | `0x479b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 177 | `0x479b88` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x479b88` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x479b88` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x479b88` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x479b88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x479b8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 183 | `0x479b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 184 | `0x479b94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x479b94` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x479b94` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100002e1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x479b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x479b98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 189 | `0x479b9c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 190 | `0x479ba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 191 | `0x479ba0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x479ba4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 193 | `0x479bac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 194 | `0x479bac` | **CBRANCH** | `` | `(ram, 0x479bc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x479bb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 196 | `0x479bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 197 | `0x479bc0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x479bc0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x479bc0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x479bc0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x479bc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x479bc0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x120d4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x479bc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 204 | `0x479bc4` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x479bc4` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x479bc4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x479bc4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x479bc4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x479bcc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 210 | `0x479bcc` | **CBRANCH** | `` | `(ram, 0x479be4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 211 | `0x479bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x479bd0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x479bd0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x479bd0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x479bd0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x479bd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x479bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x479bdc` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x479bdc` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x479bdc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x479bdc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x479bdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x479be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x479be0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x479be0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x479be0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x479be0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x479be0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x479be0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120d4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x479be4` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x479be4` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x479be4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x479be4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x479be4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x479be8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 236 | `0x479be8` | **CBRANCH** | `` | `(ram, 0x479bec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x479be8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x479bec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3d, 4)` | Direct function call |
| 239 | `0x479bec` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x479bec` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x479bec` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x479bec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x479bec` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x479bec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x479bf0` | **CBRANCH** | `` | `(ram, 0x479c10, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 246 | `0x479c14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1f, 4)` | Direct function call |
| 247 | `0x479c14` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x479c14` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x479c14` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x479c14` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x479c14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x479c18` | **CBRANCH** | `` | `(ram, 0x479cc4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 253 | `0x479c2c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120e4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x479c30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 255 | `0x479c3c` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 256 | `0x479c40` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 257 | `0x479c48` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fd0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 258 | `0x479c48` | **CBRANCH** | `` | `(ram, 0x479cc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x479c4c` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x479c4c` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x479c4c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x479c4c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x479c4c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x479c4c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x120e4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x479c50` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x9d8de8, 8)` | P-code operation |
| 266 | `0x479c58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 267 | `0x479c58` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x479c58` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x479c58` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x479c58` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x479c58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x479c5c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x479c60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 274 | `0x479c64` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 275 | `0x479c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 276 | `0x479c68` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x479c68` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x479c68` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x479c68` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x479c68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x479c6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 282 | `0x479c70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 283 | `0x479c74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x479c74` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x479c74` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000319, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x479c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000511, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x479c78` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 288 | `0x479c7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x479c7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 290 | `0x479c80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 291 | `0x479c84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 292 | `0x479c88` | **CBRANCH** | `` | `(ram, 0x479ca0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 293 | `0x479c94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 294 | `0x479c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 295 | `0x479c9c` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x479c9c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x479c9c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x479c9c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x479c9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x479c9c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x120d4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x479ca0` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x479ca0` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x479ca0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x479ca0` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x479ca0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x479ca4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 307 | `0x479ca4` | **CBRANCH** | `` | `(ram, 0x479cc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 308 | `0x479ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 309 | `0x479cb4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 310 | `0x479cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 311 | `0x479cb8` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x479cb8` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x479cb8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x479cb8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x479cb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x479cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5140, 4)` | Store value to memory address |
| 317 | `0x479cbc` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x479cbc` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x479cbc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x479cbc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x479cbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x479cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x479cc0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x479cc0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x479cc0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x479cc0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x479cc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x479cc0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120d4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x479cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x479cc4` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x479cc4` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x479cc4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x479cc4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x479cc4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x479cc4` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x479cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x479cc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 338 | `0x479cc8` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x479cc8` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x479cc8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x479cc8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x479cc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x479ccc` | **CBRANCH** | `` | `(ram, 0x479d8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 344 | `0x479cd4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x479cd4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 346 | `0x479cd4` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x479cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000349, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x479cdc` | **LOAD** | `(unique, 0x10000710, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 349 | `0x479cdc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x479cdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x479cdc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000710, 8)` | Type cast without changing bit representation |
| 352 | `0x479ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 353 | `0x479ce4` | **CBRANCH** | `` | `(ram, 0x479d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x479cec` | **COPY** | `(ram, 0x9d8ed8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 355 | `0x479cf0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 356 | `0x479cf0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x479cf0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x479cf0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x479cf0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x479cf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x479d04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120e8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x479d14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 363 | `0x479d20` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120ec, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x479d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 365 | `0x479d28` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 366 | `0x479d2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000136, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 367 | `0x479d2c` | **SUBPIECE** | `(unique, 0x10000136, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x479d30` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 369 | `0x479d34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 370 | `0x479d3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 371 | `0x479d3c` | **CBRANCH** | `` | `(ram, 0x479d48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 372 | `0x479d40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 373 | `0x479d40` | **CBRANCH** | `` | `(ram, 0x479d4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 374 | `0x479d48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 375 | `0x479d48` | **CBRANCH** | `` | `(ram, 0x479d8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 376 | `0x479d4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 377 | `0x479d50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 378 | `0x479d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 379 | `0x479d54` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x479d54` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x479d54` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x479d54` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x479d54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x479d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x479d58` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x479d58` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x479d58` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x479d58` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x479d58` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x479d58` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x479d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000371, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x479d5c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 393 | `0x479d5c` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x479d5c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x479d5c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x479d5c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x479d5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x479d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000014c, 4)` | Store value to memory address |
| 399 | `0x479d64` | **SUBPIECE** | `(unique, 0x1000014c, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x479d64` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x479d64` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x479d64` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x479d64` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x479d64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x479d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 406 | `0x479d68` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x479d68` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x479d68` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x479d68` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x479d68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x479d74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 412 | `0x479d74` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120ee, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x479d78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 414 | `0x479d78` | **CBRANCH** | `` | `(ram, 0x479d8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 415 | `0x479d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 416 | `0x479d88` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x479d88` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x479d88` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x479d88` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x479d88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x479d88` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x479d8c` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x479d8c` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x479d8c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x479d8c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x479d8c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x479d90` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 428 | `0x479d90` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x479d90` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x479d90` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x479d90` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x479d90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x479da0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xcc29c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 434 | `0x479da4` | **CBRANCH** | `` | `(ram, 0x479de0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 435 | `0x479dac` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 436 | `0x479dac` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x479dac` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x479dac` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x479dac` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x479dac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x479dc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 442 | `0x479dc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 443 | `0x479dc8` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x120d4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x479dcc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcc29c0, 4), (const, 0xc2f00000, 4)` | Floating-point division |
| 445 | `0x479dd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 446 | `0x479dd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 447 | `0x479dd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 448 | `0x479ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 449 | `0x479ddc` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x479ddc` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x479ddc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x479ddc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x479ddc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x479ddc` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x120d4, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x479de0` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x479de0` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x479de0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x479de0` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x479de0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x479de4` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 461 | `0x479de4` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x479de4` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x479de4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x479de4` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x479de4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x479dec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x4f, 4)` | Direct function call |
| 467 | `0x479dec` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x479dec` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x479dec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x479dec` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x479dec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x479df0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 473 | `0x479df0` | **CBRANCH** | `` | `(ram, 0x479e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 474 | `0x479df4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x479df4` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x479df4` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x479df4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x479df4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x479df4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x479df4` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x479df4` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x100003a1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x479df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000539, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x479df8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x479df8` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x479df8` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x100003b1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x479df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000549, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x479dfc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 488 | `0x479e00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 489 | `0x479e04` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 490 | `0x479e0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 491 | `0x479e0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 492 | `0x479e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 493 | `0x479e10` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x479e10` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x479e10` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x479e10` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x479e10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x479e14` | **BRANCH** | `` | `(ram, 0x479e38, 1)` | Unconditional jump to target address |
| 499 | `0x479e18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fd00, 8)` | Direct function call |
| 500 | `0x479e18` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x479e18` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x479e18` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x479e18` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x479e18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x479e1c` | **CBRANCH** | `` | `(ram, 0x479e38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 506 | `0x479e24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 507 | `0x479e24` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x479e24` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x479e24` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x479e24` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x479e24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x479e28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 513 | `0x479e28` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x479e28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x479e2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 516 | `0x479e2c` | **CBRANCH** | `` | `(ram, 0x479e38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 517 | `0x479e30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 518 | `0x479e30` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x479e30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x479e34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 521 | `0x479e34` | **CBRANCH** | `` | `(ram, 0x479df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 522 | `0x479e38` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x479e38` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x479e38` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x479e38` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x479e38` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x479e3c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 528 | `0x479e3c` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x479e3c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x479e3c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x479e3c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x479e3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x479e44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x50, 4)` | Direct function call |
| 534 | `0x479e44` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x479e44` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x479e44` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x479e44` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x479e44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x479e48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 540 | `0x479e48` | **CBRANCH** | `` | `(ram, 0x479e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 541 | `0x479e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 542 | `0x479e4c` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x479e4c` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x479e4c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x479e4c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x479e4c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x479e4c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x479e4c` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x100003e1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x479e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x479e50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 551 | `0x479e50` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x479e50` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x100003f1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x479e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000579, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x479e54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 555 | `0x479e58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 556 | `0x479e5c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 557 | `0x479e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 558 | `0x479e64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 559 | `0x479e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 560 | `0x479e68` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x479e68` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x479e68` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x479e68` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x479e68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x479e6c` | **BRANCH** | `` | `(ram, 0x479e90, 1)` | Unconditional jump to target address |
| 566 | `0x479e70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fd00, 8)` | Direct function call |
| 567 | `0x479e70` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x479e70` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x479e70` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x479e70` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x479e70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x479e74` | **CBRANCH** | `` | `(ram, 0x479e90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 573 | `0x479e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 574 | `0x479e7c` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x479e7c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x479e7c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x479e7c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x479e7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x479e80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 580 | `0x479e80` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x479e80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000401, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x479e84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 583 | `0x479e84` | **CBRANCH** | `` | `(ram, 0x479e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 584 | `0x479e88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 585 | `0x479e88` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x479e88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000411, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x479e8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 588 | `0x479e8c` | **CBRANCH** | `` | `(ram, 0x479e4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 589 | `0x479e90` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x479e90` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x479e90` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x479e90` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x479e90` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x479e9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 595 | `0x479ea4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120d4, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x479ea8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 597 | `0x479eac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 598 | `0x479eb8` | **CALLOTHER** | `(unique, 0x10000718, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 599 | `0x479eb8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| 600 | `0x479ebc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 601 | `0x479ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 602 | `0x479ec0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x479ec0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x479ec0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x479ec0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x479ec0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x479ec0` | **COPY** | `(unique, 0x100006ec, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 608 | `0x479ec4` | **CBRANCH** | `` | `(ram, 0x479efc, 1), (unique, 0x100001a8, 1)` | Conditional branch based on boolean condition |
| 609 | `0x479ec4` | **FLOAT_LESSEQUAL** | `(unique, 0x100001a8, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 610 | `0x479ed8` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 611 | `0x479edc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc20c0000, 4)` | Floating-point multiplication |
| 612 | `0x479ee0` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 613 | `0x479ee8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (ram, 0x9d8df0, 8)` | Floating-point multiplication |
| 614 | `0x479ee8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 615 | `0x479eec` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 616 | `0x479ef0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 617 | `0x479ef4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 618 | `0x479ef4` | **CBRANCH** | `` | `(ram, 0x479ef8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 619 | `0x479ef4` | **COPY** | `(unique, 0x100006f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 620 | `0x479ef4` | **COPY** | `(unique, 0x100006fc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 621 | `0x479efc` | **CBRANCH** | `` | `(ram, 0x479f38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 622 | `0x479f10` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 623 | `0x479f14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x420c0000, 4)` | Floating-point multiplication |
| 624 | `0x479f18` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 625 | `0x479f20` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (ram, 0x9d8df0, 8)` | Floating-point multiplication |
| 626 | `0x479f20` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 627 | `0x479f24` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 628 | `0x479f2c` | **CALLOTHER** | `(unique, 0x1000071c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 629 | `0x479f2c` | **COPY** | `(unique, 0x100006f4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 630 | `0x479f2c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| 631 | `0x479f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 632 | `0x479f30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006f4, 4), (unique, 0x100006f8, 4), (unique, 0x100006fc...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x479f30` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x479f30` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x479f30` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x479f30` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x479f30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x479f34` | **BRANCH** | `` | `(ram, 0x479f44, 1)` | Unconditional jump to target address |
| 639 | `0x479f44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 640 | `0x479f44` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x479f44` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x479f44` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x479f44` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x479f44` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x479f44` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x479f48` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 647 | `0x479f4c` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 648 | `0x479f50` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (unique, 0x100006ec, 8)` | Floating-point multiplication |
| 649 | `0x479f50` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 650 | `0x479f54` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 651 | `0x479f5c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 652 | `0x479f5c` | **CBRANCH** | `` | `(ram, 0x479f60, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x479f5c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 654 | `0x479f60` | **CALLOTHER** | `(unique, 0x10000720, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5140, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 655 | `0x479f60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x479f60` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| 657 | `0x479f64` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 658 | `0x479f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 659 | `0x479f68` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x479f68` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x479f68` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x479f68` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x479f68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x479f6c` | **CBRANCH** | `` | `(ram, 0x479f78, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 665 | `0x479f70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point equality comparison |
| 666 | `0x479f74` | **CBRANCH** | `` | `(ram, 0x479f7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 667 | `0x479f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 668 | `0x479f78` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x479f78` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x479f78` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x479f78` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x479f78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x479f7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fd00, 8)` | Direct function call |
| 674 | `0x479f7c` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x479f7c` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x479f7c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x479f7c` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x479f7c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x479f7c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x479f7c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x479f7c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x479f7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x479f7c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x479f80` | **CBRANCH** | `` | `(ram, 0x479fc0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 685 | `0x479f88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 686 | `0x479f88` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x479f88` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x479f88` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x479f88` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x479f88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x479f8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 692 | `0x479f8c` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x479f8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000429, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x479f90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 695 | `0x479f90` | **CBRANCH** | `` | `(ram, 0x479f9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 696 | `0x479f94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 697 | `0x479f94` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x479f94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000439, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x479f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 700 | `0x479f98` | **CBRANCH** | `` | `(ram, 0x479fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 701 | `0x479fa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 702 | `0x479fa0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x479fa0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x479fa0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x479fa0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x479fa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x479fa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 708 | `0x479fa4` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x479fa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000449, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x479fa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 711 | `0x479fa8` | **CBRANCH** | `` | `(ram, 0x479fc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 712 | `0x479fac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 713 | `0x479fac` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x479fac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000459, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x479fb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 716 | `0x479fb0` | **CBRANCH** | `` | `(ram, 0x479fc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 717 | `0x479fb4` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x479fb4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x479fb4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x479fb4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x479fbc` | **COPY** | `(ram, 0x9d8ed8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 722 | `0x479fc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 723 | `0x479fc0` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x479fc0` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x479fc0` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x479fc0` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x479fc0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x479fc0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x479fc0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x479fc0` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x479fc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x479fc0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x479fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 734 | `0x479fc8` | **CBRANCH** | `` | `(ram, 0x47a05c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 735 | `0x479fcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fd00, 8)` | Direct function call |
| 736 | `0x479fcc` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x479fcc` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x479fcc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x479fcc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x479fcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x479fd0` | **CBRANCH** | `` | `(ram, 0x47a05c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 742 | `0x479fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 743 | `0x479fe0` | **CBRANCH** | `` | `(ram, 0x47a05c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 744 | `0x479fec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x479ff0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 746 | `0x479ff4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 747 | `0x479ff4` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x479ff4` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000471, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x479ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x479ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 751 | `0x479ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 752 | `0x47a000` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 753 | `0x47a004` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 754 | `0x47a008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 755 | `0x47a008` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 756 | `0x47a00c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 757 | `0x47a010` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 758 | `0x47a014` | **CBRANCH** | `` | `(ram, 0x47a028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 759 | `0x47a018` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 760 | `0x47a01c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 761 | `0x47a020` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 762 | `0x47a024` | **BRANCH** | `` | `(ram, 0x47a054, 1)` | Unconditional jump to target address |
| 763 | `0x47a028` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 764 | `0x47a028` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x47a028` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000481, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x47a028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x47a02c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 768 | `0x47a030` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 769 | `0x47a034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 770 | `0x47a034` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 771 | `0x47a038` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 772 | `0x47a03c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 773 | `0x47a044` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 774 | `0x47a044` | **CBRANCH** | `` | `(ram, 0x47a05c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 775 | `0x47a048` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 776 | `0x47a04c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 777 | `0x47a050` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 778 | `0x47a054` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 779 | `0x47a054` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x47a058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4)` | Store value to memory address |
| 781 | `0x47a058` | **INDIRECT** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x47a058` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x47a058` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x47a058` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x47a058` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x47a05c` | **MULTIEQUAL** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x47a05c` | **MULTIEQUAL** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x47a05c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x47a05c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x47a05c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x47a074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 792 | `0x47a074` | **COPY** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1)` | Direct copy/assignment of a value |
| 793 | `0x47a074` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 794 | `0x47a074` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 795 | `0x47a074` | **COPY** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4)` | Direct copy/assignment of a value |
| 796 | `0x47a074` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 797 | `0x47a074` | **COPY** | `(ram, 0x9d8ed8, 1)` | `(ram, 0x9d8ed8, 1)` | Direct copy/assignment of a value |
| 798 | `0x47a074` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 799 | `0x47a074` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 800 | `0x47a074` | **COPY** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4)` | Direct copy/assignment of a value |
| 801 | `0x47a074` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 802 | `0x47a074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_EQUAL | Floating-point equality comparison |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar3 | (unique, 0x24100, 8) | ? | — | 153 | 6170 | 6017 |
| piVar2 | (unique, 0x24100, 8) | ? | — | 147 | 6165 | 6018 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 141 | 6164 | 6023 |
| this | (register, 0x4000, 8) | ? | — | 630 | 6343 | 5713 |
| CVar18 | (VARIABLE, 0x0, 8) | ? | — | 643 | 5058 | 4415 |
| CVar18 | (VARIABLE, 0x0, 8) | ? | — | 733 | 5080 | 4347 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 153 | 198 | 45 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 339 | 426 | 87 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 504 | 583 | 79 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 1241 | 1356 | 115 |
| iVar16 | (unique, 0x4cd00, 4) | ? | — | 617 | 643 | 26 |
| iVar16 | (register, 0x4000, 4) | ? | — | 850 | 851 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 897 | 898 | 1 |
| iVar16 | (register, 0x5080, 4) | ? | — | 147 | 180 | 33 |
| fVar15 | (unique, 0x10000670, 4) | ? | — | 6319 | 6324 | 5 |
| fVar15 | (register, 0x5000, 4) | ? | — | 193 | 236 | 43 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1229 | 1397 | 168 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1296 | 5233 | 3937 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1290 | 5233 | 3943 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1402 | 5233 | 3831 |
| fVar15 | (register, 0x5060, 4) | ? | — | 141 | 175 | 34 |
| fVar15 | (register, 0x5140, 4) | ? | — | 597 | 5200 | 4603 |
| fVar15 | (register, 0x5140, 4) | ? | — | 283 | 5011 | 4728 |
| fVar15 | (register, 0x5140, 4) | ? | — | 5011 | 5012 | 1 |
| fVar14 | (register, 0x5040, 4) | ? | — | 128 | 268 | 140 |
| fVar13 | (unique, 0x100006c8, 4) | ? | — | 6332 | 6337 | 5 |
| fVar13 | (register, 0x5020, 4) | ? | — | 944 | 1423 | 479 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1261 | 5224 | 3963 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1372 | 1392 | 20 |
| fVar12 | (unique, 0x100006c4, 4) | ? | — | 1711 | 6331 | 4620 |
| fVar12 | (unique, 0x100006f4, 4) | ? | — | 5150 | 6339 | 1189 |
| fVar12 | (unique, 0x100006f8, 4) | ? | — | 5150 | 6340 | 1190 |
| fVar12 | (unique, 0x100006fc, 4) | ? | — | 5150 | 6341 | 1191 |
| fVar12 | (register, 0x5000, 4) | ? | — | 696 | 1507 | 811 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1073 | 5149 | 4076 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1065 | 5150 | 4085 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1006 | 6345 | 5339 |
| fVar12 | (register, 0x5000, 4) | ? | — | 6339 | 6346 | 7 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1040 | 6340 | 5300 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1106 | 5191 | 4085 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1083 | 5191 | 4108 |
| fVar12 | (register, 0x5000, 4) | ? | — | 5191 | 5192 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1121 | 6347 | 5226 |
| fVar12 | (register, 0x5020, 4) | ? | — | 122 | 224 | 102 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1244 | 1392 | 148 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1490 | 6221 | 4731 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1469 | 6229 | 4760 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1150 | 6234 | 5084 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1164 | 6238 | 5074 |
| HVar10 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |
| HVar10 | (register, 0x4000, 4) | ? | — | 1181 | 1187 | 6 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 689 | 1514 | 825 |
| bVar9 | (register, 0x4000, 1) | ? | — | 289 | 294 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1582 | 1587 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 459 | 464 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1520 | 1525 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 609 | 614 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1481 | 1486 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1460 | 1465 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1141 | 1146 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1195 | 1200 | 5 |
| dVar8 | (unique, 0x100006ec, 8) | ? | — | 1081 | 6338 | 5257 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 334 | 366 | 32 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 506 | 528 | 22 |
| pfVar6 | (unique, 0x24100, 8) | ? | — | 963 | 6231 | 5268 |
| piVar5 | (unique, 0x24100, 8) | ? | — | 334 | 6190 | 5856 |
| piVar5 | (unique, 0x24100, 8) | ? | — | 504 | 6197 | 5693 |
| pfVar4 | (unique, 0x24100, 8) | ? | — | 236 | 6250 | 6014 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5000, 4) | 0x47a054 | TRUNC@0x47a054 |
| fVar15 | (register, 0x5140, 4) | 0x479bec | STORE@0x479cbc, CALLOTHER@0x479f60, FLOAT_EQUAL@0x479f70 |
| fVar12 | (register, 0x5000, 4) | 0x479f44 | FLOAT2FLOAT@0x479f48 |
| fVar12 | (register, 0x5000, 4) | 0x479f30 | STORE@0x479f30, MULTIEQUAL@0x479f44 |
| fVar12 | (register, 0x5000, 4) | 0x479f60 | CALLOTHER@0x479f60 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 252

## Decompiler AST

Nodes: 1673 | Edges: 1672

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4799f4 | — |
| block_1 | BlockNode | B1 | 0x479a20 | — |
| block_2 | BlockNode | B2 | 0x479a38 | — |
| block_3 | BlockNode | B3 | 0x479a3c | — |
| block_4 | BlockNode | B4 | 0x479b30 | — |
| block_5 | BlockNode | B5 | 0x479b3c | — |
| block_6 | BlockNode | B6 | 0x479b6c | — |
| block_7 | BlockNode | B7 | 0x479bb0 | — |
| block_8 | BlockNode | B8 | 0x479bc4 | — |
| block_9 | BlockNode | B9 | 0x479bd0 | — |
| block_10 | BlockNode | B10 | 0x479be4 | — |
| block_11 | BlockNode | B11 | 0x479be8 | — |
| block_12 | BlockNode | B12 | 0x479bec | — |
| block_13 | BlockNode | B13 | 0x479c10 | — |
| block_14 | BlockNode | B14 | 0x479c1c | — |
| block_15 | BlockNode | B15 | 0x479c4c | — |
| block_16 | BlockNode | B16 | 0x479c8c | — |
| block_17 | BlockNode | B17 | 0x479ca0 | — |
| block_18 | BlockNode | B18 | 0x479ca8 | — |
| block_19 | BlockNode | B19 | 0x479cc4 | — |
| block_20 | BlockNode | B20 | 0x479cd0 | — |
| block_21 | BlockNode | B21 | 0x479ce8 | — |
| block_22 | BlockNode | B22 | 0x479d48 | — |
| block_23 | BlockNode | B23 | 0x479d40 | — |
| block_24 | BlockNode | B24 | 0x479d4c | — |
| block_25 | BlockNode | B25 | 0x479d58 | — |
| block_26 | BlockNode | B26 | 0x479d7c | — |
| block_27 | BlockNode | B27 | 0x479d8c | — |
| block_28 | BlockNode | B28 | 0x479da8 | — |
| block_29 | BlockNode | B29 | 0x479de0 | — |
| block_30 | BlockNode | B30 | 0x479e18 | — |
| block_31 | BlockNode | B31 | 0x479e20 | — |
| block_32 | BlockNode | B32 | 0x479e30 | — |
| block_33 | BlockNode | B33 | 0x479df4 | — |
| block_34 | BlockNode | B34 | 0x479e38 | — |
| block_35 | BlockNode | B35 | 0x479e70 | — |
| block_36 | BlockNode | B36 | 0x479e78 | — |
| block_37 | BlockNode | B37 | 0x479e88 | — |
| block_38 | BlockNode | B38 | 0x479e4c | — |
| block_39 | BlockNode | B39 | 0x479e90 | — |
| block_40 | BlockNode | B40 | 0x479efc | — |
| block_41 | BlockNode | B41 | 0x479f00 | — |
| block_42 | BlockNode | B42 | 0x479ec8 | — |
| block_43 | BlockNode | B43 | 0x479ef4 | — |
| block_44 | BlockNode | B44 | 0x479f30 | — |
| block_45 | BlockNode | B45 | 0x479f44 | — |
| block_46 | BlockNode | B46 | 0x479f5c | — |
| block_47 | BlockNode | B47 | 0x479f60 | — |
| block_48 | BlockNode | B48 | 0x479f70 | — |
| block_49 | BlockNode | B49 | 0x479f78 | — |
| block_50 | BlockNode | B50 | 0x479f7c | — |
| block_51 | BlockNode | B51 | 0x479f84 | — |
| block_52 | BlockNode | B52 | 0x479f94 | — |
| block_53 | BlockNode | B53 | 0x479f9c | — |
| block_54 | BlockNode | B54 | 0x479fac | — |
| block_55 | BlockNode | B55 | 0x479fb4 | — |
| block_56 | BlockNode | B56 | 0x479fc0 | — |
| block_57 | BlockNode | B57 | 0x479fcc | — |
| block_58 | BlockNode | B58 | 0x479fd4 | — |
| block_59 | BlockNode | B59 | 0x479fe4 | — |
| block_60 | BlockNode | B60 | 0x47a028 | — |
| block_61 | BlockNode | B61 | 0x47a05c | — |
| block_62 | BlockNode | B62 | 0x47a048 | — |
| block_63 | BlockNode | B63 | 0x47a018 | — |
| block_64 | BlockNode | B64 | 0x47a054 | — |
| block_65 | BlockNode | B65 | 0x47a05c | — |
| stmt_0 | StmtNode | call | 0x479a14 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x479a14 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x29, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x479a14 | 2 |
| expr_5 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x479a14 | 3 |
| expr_7 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x479a14 | 4 |
| expr_9 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x479a14 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x479a18 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x479a1c | 7 |
| expr_15 | ExprNode | None (ram, 0x479a3c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x479a28 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120d8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x479a2c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x479a30 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x479a34 | 11 |
| expr_23 | ExprNode | None (ram, 0x479a3c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | store | 0x479a38 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x479a38 | 13 |
| expr_27 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x479a38 | 14 |
| expr_29 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x52, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x479a38 | 15 |
| expr_31 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x479a38 | 16 |
| expr_33 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x479a38 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x479a3c | 18 |
| expr_37 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x479a3c | 19 |
| expr_39 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x479a3c | 20 |
| expr_41 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x479a3c | 21 |
| expr_43 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x479a3c | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_46 | StmtNode | call | 0x479a40 | 23 |
| expr_47 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x10000700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x479a40 | 24 |
| expr_49 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x479a40 | 25 |
| expr_51 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x479a40 | 26 |
| expr_53 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x479a40 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x479a40 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x479a40 | 29 |
| expr_59 | ExprNode | (unique, 0x10000700, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x479a48 | 30 |
| expr_61 | ExprNode | None (ram, 0x327060, 8), (unique, 0x10000708, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x479a48 | 31 |
| expr_63 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x479a48 | 32 |
| expr_65 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x479a48 | 33 |
| expr_67 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x479a48 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x479a48 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x479a48 | 36 |
| expr_73 | ExprNode | (unique, 0x10000708, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | load | 0x479a60 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x479a60 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x479a60 | 39 |
| expr_79 | ExprNode | (unique, 0x10000201, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x479a60 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f1, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x479a68 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x479a6c | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x479a70 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x479a70 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x479a70 | 45 |
| expr_91 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x479a70 | 46 |
| expr_93 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x479a70 | 47 |
| expr_95 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000219, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x479a70 | 48 |
| expr_97 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000229, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x479a70 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000499, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x479a70 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a9, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x479a74 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120cc, 8) | — | — |
| stmt_104 | StmtNode | load | 0x479a78 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | load | 0x479a7c | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | load | 0x479a80 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x479a90 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_112 | StmtNode | store | 0x479a94 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x479a94 | 57 |
| expr_115 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0xae, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x479a94 | 58 |
| expr_117 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0xae, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x479a94 | 59 |
| expr_119 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xae, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x479a94 | 60 |
| expr_121 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0xae, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x479a94 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xae, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x479a94 | 62 |
| expr_125 | ExprNode | (unique, 0x284300, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x479a94 | 63 |
| expr_127 | ExprNode | (unique, 0x10000249, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x479a98 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x479a9c | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x479ab0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x479ab4 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x479ac4 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x479ac8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x479ac8 | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000251, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x479acc | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0000000, 4) | — | — |
| stmt_144 | StmtNode | store | 0x479ad0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x479ad0 | 73 |
| expr_147 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0xe7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x479ad0 | 74 |
| expr_149 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0xe7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x479ad0 | 75 |
| expr_151 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xe7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x479ad0 | 76 |
| expr_153 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0xe7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x479ad0 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x479ad0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x479ad0 | 79 |
| expr_159 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000261, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x479ad4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x479ad4 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0xea, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x479ad4 | 82 |
| expr_165 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0xea, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x479ad4 | 83 |
| expr_167 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xea, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x479ad4 | 84 |
| expr_169 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0xea, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x479ad4 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xea, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x479ad4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x479ad4 | 87 |
| expr_175 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x479ad8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x479ad8 | 89 |
| expr_179 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0xec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x479ad8 | 90 |
| expr_181 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0xec, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x479ad8 | 91 |
| expr_183 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xec, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x479ad8 | 92 |
| expr_185 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0xec, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x479ad8 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xec, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x479adc | 94 |
| expr_189 | ExprNode | (unique, 0x1000063c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x479adc | 95 |
| expr_191 | ExprNode | (unique, 0x10000644, 8) (unique, 0x1000063c, 8), (const, 0x2c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x479adc | 96 |
| expr_193 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000644, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x479adc | 97 |
| expr_195 | ExprNode | (unique, 0x10000654, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x479adc | 98 |
| expr_197 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x10000654, 8), (const, 0x2c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x479adc | 99 |
| expr_199 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000065c, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | load | 0x479adc | 100 |
| expr_201 | ExprNode | (unique, 0x1000066c, 4) (const, 0x1b1, 4), (unique, 0x1000064c, 8) | — | — |
| stmt_202 | StmtNode | load | 0x479adc | 101 |
| expr_203 | ExprNode | (unique, 0x10000670, 4) (const, 0x1b1, 4), (unique, 0x10000664, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x479adc | 102 |
| expr_205 | ExprNode | (unique, 0x10000694, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x479adc | 103 |
| expr_207 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x10000694, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x479adc | 104 |
| expr_209 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x1000069c, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x479adc | 105 |
| expr_211 | ExprNode | (unique, 0x100006ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x479adc | 106 |
| expr_213 | ExprNode | (unique, 0x100006b4, 8) (unique, 0x100006ac, 8), (const, 0x2c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x479adc | 107 |
| expr_215 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x100006b4, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x479adc | 108 |
| expr_217 | ExprNode | (unique, 0x100006c4, 4) (const, 0x1b1, 4), (unique, 0x100006a4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x479adc | 109 |
| expr_219 | ExprNode | (unique, 0x100006c8, 4) (const, 0x1b1, 4), (unique, 0x100006bc, 8) | — | — |
| stmt_220 | StmtNode | store | 0x479aec | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067c, 8), (unique, 0x1000066c, 4) | — | — |
| stmt_222 | StmtNode | store | 0x479aec | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d4, 8), (unique, 0x100006c4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x479aec | 112 |
| expr_225 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x6ae, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x479aec | 113 |
| expr_227 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x6af, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x479aec | 114 |
| expr_229 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x6ae, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x479aec | 115 |
| expr_231 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x6af, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x479aec | 116 |
| expr_233 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x6ae, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x479aec | 117 |
| expr_235 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x6af, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x479aec | 118 |
| expr_237 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x6ae, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x479aec | 119 |
| expr_239 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x6af, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x479aec | 120 |
| expr_241 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6ae, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x479aec | 121 |
| expr_243 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6af, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x479aec | 122 |
| expr_245 | ExprNode | (unique, 0x10000674, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x479aec | 123 |
| expr_247 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x10000674, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x479aec | 124 |
| expr_249 | ExprNode | (unique, 0x10000684, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x479aec | 125 |
| expr_251 | ExprNode | (unique, 0x1000068c, 8) (unique, 0x10000684, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | store | 0x479aec | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068c, 8), (unique, 0x10000670, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x479aec | 127 |
| expr_255 | ExprNode | (unique, 0x100006cc, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x479aec | 128 |
| expr_257 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x100006cc, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x479aec | 129 |
| expr_259 | ExprNode | (unique, 0x100006dc, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x479aec | 130 |
| expr_261 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100006dc, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | store | 0x479aec | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e4, 8), (unique, 0x100006c8, 4) | — | — |
| stmt_264 | StmtNode | load | 0x479af0 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x479af0 | 133 |
| expr_267 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x479af0 | 134 |
| expr_269 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100002b9, 8), (const, 0x2c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x479af0 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f1, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x479afc | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x479b00 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x479b04 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x479b08 | 139 |
| expr_279 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_280 | StmtNode | call | 0x479b0c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x3c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x479b0c | 141 |
| expr_283 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x121, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x479b0c | 142 |
| expr_285 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x121, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x479b0c | 143 |
| expr_287 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x121, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x479b0c | 144 |
| expr_289 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x121, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x479b0c | 145 |
| expr_291 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x121, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x479b10 | 146 |
| expr_293 | ExprNode | None (ram, 0x479b30, 1), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | call | 0x479b34 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x479b34 | 148 |
| expr_297 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x62e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x479b34 | 149 |
| expr_299 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x62e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x479b34 | 150 |
| expr_301 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x62e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x479b34 | 151 |
| expr_303 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x62e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x479b34 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x62e, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x479b38 | 153 |
| expr_307 | ExprNode | None (ram, 0x479be4, 1), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x479b4c | 154 |
| expr_309 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120e4, 8) | — | — |
| stmt_310 | StmtNode | load | 0x479b50 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x479b5c | 156 |
| expr_313 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x479b60 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 8) (ram, 0x9d8de8, 8), (register, 0x5020, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x479b68 | 158 |
| expr_317 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fd0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x479b68 | 159 |
| expr_319 | ExprNode | None (ram, 0x479be4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x479b6c | 160 |
| expr_321 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x479b6c | 161 |
| expr_323 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x479b6c | 162 |
| expr_325 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x479b6c | 163 |
| expr_327 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x479b6c | 164 |
| expr_329 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x479b6c | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x120e4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x479b70 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (ram, 0x9d8de8, 8) | — | — |
| stmt_334 | StmtNode | store | 0x479b78 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x479b78 | 168 |
| expr_337 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x145, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x479b78 | 169 |
| expr_339 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x145, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x479b78 | 170 |
| expr_341 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x145, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x479b78 | 171 |
| expr_343 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x145, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x479b78 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x145, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x479b7c | 173 |
| expr_347 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120d8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x479b80 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x479b84 | 175 |
| expr_351 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | store | 0x479b88 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x479b88 | 177 |
| expr_355 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x158, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x479b88 | 178 |
| expr_357 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x158, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x479b88 | 179 |
| expr_359 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x158, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x479b88 | 180 |
| expr_361 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x158, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x479b88 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x158, 4) | — | — |
| stmt_364 | StmtNode | load | 0x479b8c | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_366 | StmtNode | load | 0x479b90 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_368 | StmtNode | load | 0x479b94 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x479b94 | 185 |
| expr_371 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x479b94 | 186 |
| expr_373 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100002e1, 8), (const, 0x2c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x479b94 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000501, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x479b98 | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x479b9c | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (unique, 0x22f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x479ba0 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x479ba0 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x479ba4 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x479bac | 193 |
| expr_387 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x479bac | 194 |
| expr_389 | ExprNode | None (ram, 0x479bc4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x479bb8 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_392 | StmtNode | store | 0x479bc0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x479bc0 | 197 |
| expr_395 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x19d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x479bc0 | 198 |
| expr_397 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x19d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x479bc0 | 199 |
| expr_399 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x19d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x479bc0 | 200 |
| expr_401 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x19d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x479bc0 | 201 |
| expr_403 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x19d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x479bc0 | 202 |
| expr_405 | ExprNode | (unique, 0x284300, 8) (register, 0x4000, 8), (const, 0x120d4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x479bc4 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x479bc4 | 204 |
| expr_409 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x479bc4 | 205 |
| expr_411 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x479bc4 | 206 |
| expr_413 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x479bc4 | 207 |
| expr_415 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x479bc4 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x479bcc | 209 |
| expr_419 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x479bcc | 210 |
| expr_421 | ExprNode | None (ram, 0x479be4, 1), (unique, 0x2400, 1) | — | — |
| stmt_422 | StmtNode | store | 0x479bd0 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x479bd0 | 212 |
| expr_425 | ExprNode | (ram, 0x9d8ed8, 1) (ram, 0x9d8ed8, 1), (const, 0x1ae, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x479bd0 | 213 |
| expr_427 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x1ae, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x479bd0 | 214 |
| expr_429 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1ae, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x479bd0 | 215 |
| expr_431 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 4), (const, 0x1ae, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x479bd0 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x479a14 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 1 | 0x479a14 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x29, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x29, 4) | inferred |
| 2 | 0x479a14 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x29, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x29, 4) | inferred |
| 3 | 0x479a14 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x29, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x29, 4) | inferred |
| 4 | 0x479a14 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x29, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x29, 4) | inferred |
| 5 | 0x479a14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29, 4) | inferred |
| 6 | 0x479a18 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 7 | 0x479a1c | if ((register, 0x108, 1)) goto (ram, 0x479a3c, 1) |  | (ram, 0x479a3c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x479a28 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 9 | 0x479a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 10 | 0x479a30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x479a34 | if ((register, 0x108, 1)) goto (ram, 0x479a3c, 1) |  | (ram, 0x479a3c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x479a38 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 13 | 0x479a38 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x52, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x52, 4) | inferred |
| 14 | 0x479a38 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x52, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x52, 4) | inferred |
| 15 | 0x479a38 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x52, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x52, 4) | inferred |
| 16 | 0x479a38 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x52, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x52, 4) | inferred |
| 17 | 0x479a38 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 18 | 0x479a3c | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | inferred |
| 19 | 0x479a3c | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | inferred |
| 20 | 0x479a3c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 21 | 0x479a3c | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | inferred |
| 22 | 0x479a3c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 23 | 0x479a40 | (ram, 0x31d930, 8)((unique, 0x10000700, 8)) |  | (ram, 0x31d930, 8), (unique, 0x10000700, 8) | inferred |
| 24 | 0x479a40 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x55, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x55, 4) | inferred |
| 25 | 0x479a40 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x55, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x55, 4) | inferred |
| 26 | 0x479a40 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x55, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x55, 4) | inferred |
| 27 | 0x479a40 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x55, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x55, 4) | inferred |
| 28 | 0x479a40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x55, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x55, 4) | inferred |
| 29 | 0x479a40 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x479a48 | (ram, 0x327060, 8)((unique, 0x10000708, 8)) |  | (ram, 0x327060, 8), (unique, 0x10000708, 8) | inferred |
| 31 | 0x479a48 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x58, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x58, 4) | inferred |
| 32 | 0x479a48 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x58, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x58, 4) | inferred |
| 33 | 0x479a48 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x58, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x58, 4) | inferred |
| 34 | 0x479a48 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x58, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x58, 4) | inferred |
| 35 | 0x479a48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x58, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x58, 4) | inferred |
| 36 | 0x479a48 | (unique, 0x10000708, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000708, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x479a60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 38 | 0x479a60 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x479a60 | (unique, 0x10000201, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x479a60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f1, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x479a68 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120d0, 8) | inferred |
| 42 | 0x479a6c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 43 | 0x479a70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 44 | 0x479a70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x479a70 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x479a70 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x479a70 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x2c, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000219, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x479a70 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x2c, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000229, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x479a70 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000499, 8), (const, 0x8, 8) | inferred |
| 50 | 0x479a70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a9, 8), (const, 0xc, 8) | inferred |
| 51 | 0x479a74 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120cc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120cc, 8) | inferred |
| 52 | 0x479a78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 53 | 0x479a7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 54 | 0x479a80 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 55 | 0x479a90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 56 | 0x479a94 | *((unique, 0x10000249, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x5000, 4) | exact |
| 57 | 0x479a94 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0xae, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0xae, 4) | inferred |
| 58 | 0x479a94 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0xae, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0xae, 4) | inferred |
| 59 | 0x479a94 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xae, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xae, 4) | inferred |
| 60 | 0x479a94 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0xae, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0xae, 4) | inferred |
| 61 | 0x479a94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xae, 4) | inferred |
| 62 | 0x479a94 | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 63 | 0x479a94 | (unique, 0x10000249, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 64 | 0x479a98 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x479a9c | (register, 0x5060, 4) = int2float((register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4) | inferred |
| 66 | 0x479ab0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 67 | 0x479ab4 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 68 | 0x479ac4 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x479ac8 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 70 | 0x479ac8 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000251, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (unique, 0x10000251, 8), (const, 0xc, 8) | inferred |
| 71 | 0x479acc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 72 | 0x479ad0 | *((unique, 0x284300, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | exact |
| 73 | 0x479ad0 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0xe7, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0xe7, 4) | inferred |
| 74 | 0x479ad0 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0xe7, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0xe7, 4) | inferred |
| 75 | 0x479ad0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xe7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xe7, 4) | inferred |
| 76 | 0x479ad0 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0xe7, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0xe7, 4) | inferred |
| 77 | 0x479ad0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe7, 4) | inferred |
| 78 | 0x479ad0 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 79 | 0x479ad0 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000261, 8), (const, 0x4, 8) | inferred |
| 80 | 0x479ad4 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 81 | 0x479ad4 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0xea, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0xea, 4) | inferred |
| 82 | 0x479ad4 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0xea, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0xea, 4) | inferred |
| 83 | 0x479ad4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xea, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xea, 4) | inferred |
| 84 | 0x479ad4 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0xea, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0xea, 4) | inferred |
| 85 | 0x479ad4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xea, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xea, 4) | inferred |
| 86 | 0x479ad4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 87 | 0x479ad4 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 88 | 0x479ad8 | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 89 | 0x479ad8 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0xec, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0xec, 4) | inferred |
| 90 | 0x479ad8 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0xec, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0xec, 4) | inferred |
| 91 | 0x479ad8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xec, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xec, 4) | inferred |
| 92 | 0x479ad8 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0xec, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0xec, 4) | inferred |
| 93 | 0x479ad8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xec, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xec, 4) | inferred |
| 94 | 0x479adc | (unique, 0x1000063c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x479adc | (unique, 0x10000644, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x2c, 8)) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (const, 0x2c, 8) | inferred |
| 96 | 0x479adc | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x8, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x8, 8) | inferred |
| 97 | 0x479adc | (unique, 0x10000654, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x479adc | (unique, 0x1000065c, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x2c, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000654, 8), (const, 0x2c, 8) | inferred |
| 99 | 0x479adc | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0xc, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0xc, 8) | inferred |
| 100 | 0x479adc | (unique, 0x1000066c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000066c, 4) | (const, 0x1b1, 4), (unique, 0x1000064c, 8) | exact |
| 101 | 0x479adc | (unique, 0x10000670, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000670, 4) | (const, 0x1b1, 4), (unique, 0x10000664, 8) | exact |
| 102 | 0x479adc | (unique, 0x10000694, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x479adc | (unique, 0x1000069c, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x2c, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000694, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x479adc | (unique, 0x100006a4, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 105 | 0x479adc | (unique, 0x100006ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x479adc | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x2c, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100006ac, 8), (const, 0x2c, 8) | inferred |
| 107 | 0x479adc | (unique, 0x100006bc, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x4, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100006b4, 8), (const, 0x4, 8) | inferred |
| 108 | 0x479adc | (unique, 0x100006c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006c4, 4) | (const, 0x1b1, 4), (unique, 0x100006a4, 8) | exact |
| 109 | 0x479adc | (unique, 0x100006c8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006c8, 4) | (const, 0x1b1, 4), (unique, 0x100006bc, 8) | exact |
| 110 | 0x479aec | *((unique, 0x1000067c, 8)) = (unique, 0x1000066c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067c, 8), (unique, 0x1000066c, 4) | exact |
| 111 | 0x479aec | *((unique, 0x100006d4, 8)) = (unique, 0x100006c4, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d4, 8), (unique, 0x100006c4, 4) | exact |
| 112 | 0x479aec | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x6ae, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x6ae, 4) | inferred |
| 113 | 0x479aec | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x6af, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x6af, 4) | inferred |
| 114 | 0x479aec | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x6ae, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x6ae, 4) | inferred |
| 115 | 0x479aec | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x6af, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x6af, 4) | inferred |
| 116 | 0x479aec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x6ae, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x6ae, 4) | inferred |
| 117 | 0x479aec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x6af, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x6af, 4) | inferred |
| 118 | 0x479aec | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x6ae, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x6ae, 4) | inferred |
| 119 | 0x479aec | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x6af, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x6af, 4) | inferred |
| 120 | 0x479aec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6ae, 4) | inferred |
| 121 | 0x479aec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6af, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6af, 4) | inferred |
| 122 | 0x479aec | (unique, 0x10000674, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x10000674, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 123 | 0x479aec | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x8, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (const, 0x8, 8) | inferred |
| 124 | 0x479aec | (unique, 0x10000684, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 125 | 0x479aec | (unique, 0x1000068c, 8) = ptrsub((unique, 0x10000684, 8), (const, 0xc, 8)) | (unique, 0x1000068c, 8) | (unique, 0x10000684, 8), (const, 0xc, 8) | inferred |
| 126 | 0x479aec | *((unique, 0x1000068c, 8)) = (unique, 0x10000670, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068c, 8), (unique, 0x10000670, 4) | exact |
| 127 | 0x479aec | (unique, 0x100006cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x100006cc, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 128 | 0x479aec | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100006cc, 8), (const, 0x0, 8) | inferred |
| 129 | 0x479aec | (unique, 0x100006dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x100006dc, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 130 | 0x479aec | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x4, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100006dc, 8), (const, 0x4, 8) | inferred |
| 131 | 0x479aec | *((unique, 0x100006e4, 8)) = (unique, 0x100006c8, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e4, 8), (unique, 0x100006c8, 4) | exact |
| 132 | 0x479af0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x479af0 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x479af0 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x2c, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100002b9, 8), (const, 0x2c, 8) | inferred |
| 135 | 0x479af0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f1, 8), (const, 0x4, 8) | inferred |
| 136 | 0x479afc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 137 | 0x479b00 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 138 | 0x479b04 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x479b08 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 140 | 0x479b0c | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3c, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3c, 4) | inferred |
| 141 | 0x479b0c | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x121, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x121, 4) | inferred |
| 142 | 0x479b0c | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x121, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x121, 4) | inferred |
| 143 | 0x479b0c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x121, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x121, 4) | inferred |
| 144 | 0x479b0c | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x121, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x121, 4) | inferred |
| 145 | 0x479b0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x121, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x121, 4) | inferred |
| 146 | 0x479b10 | if ((register, 0x4000, 1)) goto (ram, 0x479b30, 1) |  | (ram, 0x479b30, 1), (register, 0x4000, 1) | inferred |
| 147 | 0x479b34 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1f, 4) | inferred |
| 148 | 0x479b34 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x62e, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x62e, 4) | inferred |
| 149 | 0x479b34 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x62e, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x62e, 4) | inferred |
| 150 | 0x479b34 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x62e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x62e, 4) | inferred |
| 151 | 0x479b34 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x62e, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x62e, 4) | inferred |
| 152 | 0x479b34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x62e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x62e, 4) | inferred |
| 153 | 0x479b38 | if ((register, 0x4000, 1)) goto (ram, 0x479be4, 1) |  | (ram, 0x479be4, 1), (register, 0x4000, 1) | inferred |
| 154 | 0x479b4c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120e4, 8) | inferred |
| 155 | 0x479b50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 156 | 0x479b5c | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 157 | 0x479b60 | (register, 0x5020, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (ram, 0x9d8de8, 8), (register, 0x5020, 8) | inferred |
| 158 | 0x479b68 | (unique, 0x2b00, 1) = float_less((const, 0x3fd0000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x3fd0000000000000, 8), (register, 0x5020, 8) | inferred |
| 159 | 0x479b68 | if ((unique, 0x2b00, 1)) goto (ram, 0x479be4, 1) |  | (ram, 0x479be4, 1), (unique, 0x2b00, 1) | inferred |
| 160 | 0x479b6c | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | inferred |
| 161 | 0x479b6c | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | inferred |
| 162 | 0x479b6c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 163 | 0x479b6c | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | inferred |
| 164 | 0x479b6c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 165 | 0x479b6c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e4, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x120e4, 8) | inferred |
| 166 | 0x479b70 | (register, 0x5000, 4) = float2float((ram, 0x9d8de8, 8)) | (register, 0x5000, 4) | (ram, 0x9d8de8, 8) | inferred |
| 167 | 0x479b78 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 168 | 0x479b78 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x145, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x145, 4) | inferred |
| 169 | 0x479b78 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x145, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x145, 4) | inferred |
| 170 | 0x479b78 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x145, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x145, 4) | inferred |
| 171 | 0x479b78 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x145, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x145, 4) | inferred |
| 172 | 0x479b78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x145, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x145, 4) | inferred |
| 173 | 0x479b7c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 174 | 0x479b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 175 | 0x479b84 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 176 | 0x479b88 | *((unique, 0x24100, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | exact |
| 177 | 0x479b88 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x158, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x158, 4) | inferred |
| 178 | 0x479b88 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x158, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x158, 4) | inferred |
| 179 | 0x479b88 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x158, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x158, 4) | inferred |
| 180 | 0x479b88 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x158, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x158, 4) | inferred |
| 181 | 0x479b88 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x158, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x158, 4) | inferred |
| 182 | 0x479b8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 183 | 0x479b90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 184 | 0x479b94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x479b94 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x479b94 | (unique, 0x10000501, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x2c, 8)) | (unique, 0x10000501, 8) | (unique, 0x100002e1, 8), (const, 0x2c, 8) | inferred |
| 187 | 0x479b94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000501, 8), (const, 0x4, 8) | inferred |
| 188 | 0x479b98 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 189 | 0x479b9c | (register, 0x5060, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5060, 4) | (unique, 0x22f00, 4) | inferred |
| 190 | 0x479ba0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x479ba0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x479ba4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 193 | 0x479bac | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x479bac | if ((unique, 0x2b00, 1)) goto (ram, 0x479bc4, 1) |  | (ram, 0x479bc4, 1), (unique, 0x2b00, 1) | inferred |
| 195 | 0x479bb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 196 | 0x479bc0 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 197 | 0x479bc0 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x19d, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x19d, 4) | inferred |
| 198 | 0x479bc0 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x19d, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x19d, 4) | inferred |
| 199 | 0x479bc0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x19d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x19d, 4) | inferred |
| 200 | 0x479bc0 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x19d, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x19d, 4) | inferred |
| 201 | 0x479bc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19d, 4) | inferred |
| 202 | 0x479bc0 | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d4, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x120d4, 8) | inferred |
| 203 | 0x479bc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 204 | 0x479bc4 | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | inferred |
| 205 | 0x479bc4 | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | inferred |
| 206 | 0x479bc4 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 207 | 0x479bc4 | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | inferred |
| 208 | 0x479bc4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 209 | 0x479bcc | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 210 | 0x479bcc | if ((unique, 0x2400, 1)) goto (ram, 0x479be4, 1) |  | (ram, 0x479be4, 1), (unique, 0x2400, 1) | inferred |
| 211 | 0x479bd0 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 212 | 0x479bd0 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x1ae, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x1ae, 4) | inferred |
| 213 | 0x479bd0 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x1ae, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x1ae, 4) | inferred |
| 214 | 0x479bd0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1ae, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1ae, 4) | inferred |
| 215 | 0x479bd0 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x1ae, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x1ae, 4) | inferred |
| 216 | 0x479bd0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ae, 4) | inferred |
| 217 | 0x479bdc | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 218 | 0x479bdc | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x1b5, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x1b5, 4) | inferred |
| 219 | 0x479bdc | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x1b5, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x1b5, 4) | inferred |
| 220 | 0x479bdc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1b5, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1b5, 4) | inferred |
| 221 | 0x479bdc | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x1b5, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x1b5, 4) | inferred |
| 222 | 0x479bdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b5, 4) | inferred |
| 223 | 0x479be0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 224 | 0x479be0 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x1bc, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x1bc, 4) | inferred |
| 225 | 0x479be0 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x1bc, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x1bc, 4) | inferred |
| 226 | 0x479be0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1bc, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1bc, 4) | inferred |
| 227 | 0x479be0 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x1bc, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x1bc, 4) | inferred |
| 228 | 0x479be0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bc, 4) | inferred |
| 229 | 0x479be0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120d4, 8) | inferred |
| 230 | 0x479be4 | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0... | inferred |
| 231 | 0x479be4 | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0... | inferred |
| 232 | 0x479be4 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 233 | 0x479be4 | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0... | inferred |
| 234 | 0x479be4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 235 | 0x479be8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 236 | 0x479be8 | if ((unique, 0x177b00, 1)) goto (ram, 0x479bec, 1) |  | (ram, 0x479bec, 1), (unique, 0x177b00, 1) | inferred |
| 237 | 0x479be8 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x479bec | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3d, 4) | inferred |
| 239 | 0x479bec | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 240 | 0x479bec | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x1cb, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x1cb, 4) | inferred |
| 241 | 0x479bec | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x1cb, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x1cb, 4) | inferred |
| 242 | 0x479bec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1cb, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1cb, 4) | inferred |
| 243 | 0x479bec | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x1cb, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x1cb, 4) | inferred |
| 244 | 0x479bec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1cb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1cb, 4) | inferred |
| 245 | 0x479bf0 | if ((register, 0x4000, 1)) goto (ram, 0x479c10, 1) |  | (ram, 0x479c10, 1), (register, 0x4000, 1) | inferred |
| 246 | 0x479c14 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1f, 4) | inferred |
| 247 | 0x479c14 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x5f0, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x5f0, 4) | inferred |
| 248 | 0x479c14 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x5f0, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x5f0, 4) | inferred |
| 249 | 0x479c14 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x5f0, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x5f0, 4) | inferred |
| 250 | 0x479c14 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x5f0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x5f0, 4) | inferred |
| 251 | 0x479c14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5f0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5f0, 4) | inferred |
| 252 | 0x479c18 | if ((register, 0x4000, 1)) goto (ram, 0x479cc4, 1) |  | (ram, 0x479cc4, 1), (register, 0x4000, 1) | inferred |
| 253 | 0x479c2c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120e4, 8) | inferred |
| 254 | 0x479c30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 255 | 0x479c3c | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 256 | 0x479c40 | (register, 0x5020, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (ram, 0x9d8de8, 8), (register, 0x5020, 8) | inferred |
| 257 | 0x479c48 | (unique, 0x2b00, 1) = float_less((const, 0x3fd0000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x3fd0000000000000, 8), (register, 0x5020, 8) | inferred |
| 258 | 0x479c48 | if ((unique, 0x2b00, 1)) goto (ram, 0x479cc4, 1) |  | (ram, 0x479cc4, 1), (unique, 0x2b00, 1) | inferred |
| 259 | 0x479c4c | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | inferred |
| 260 | 0x479c4c | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | inferred |
| 261 | 0x479c4c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 262 | 0x479c4c | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | inferred |
| 263 | 0x479c4c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 264 | 0x479c4c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e4, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x120e4, 8) | inferred |
| 265 | 0x479c50 | (register, 0x5000, 4) = float2float((ram, 0x9d8de8, 8)) | (register, 0x5000, 4) | (ram, 0x9d8de8, 8) | inferred |
| 266 | 0x479c58 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 267 | 0x479c58 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x1ef, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x1ef, 4) | inferred |
| 268 | 0x479c58 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x1ef, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x1ef, 4) | inferred |
| 269 | 0x479c58 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1ef, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1ef, 4) | inferred |
| 270 | 0x479c58 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x1ef, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x1ef, 4) | inferred |
| 271 | 0x479c58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ef, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ef, 4) | inferred |
| 272 | 0x479c5c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 273 | 0x479c60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 274 | 0x479c64 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 275 | 0x479c68 | *((unique, 0x24100, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | exact |
| 276 | 0x479c68 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x1fd, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x1fd, 4) | inferred |
| 277 | 0x479c68 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x1fd, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x1fd, 4) | inferred |
| 278 | 0x479c68 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1fd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1fd, 4) | inferred |
| 279 | 0x479c68 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x1fd, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x1fd, 4) | inferred |
| 280 | 0x479c68 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fd, 4) | inferred |
| 281 | 0x479c6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 282 | 0x479c70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 283 | 0x479c74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x479c74 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x479c74 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x2c, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000319, 8), (const, 0x2c, 8) | inferred |
| 286 | 0x479c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000511, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000511, 8), (const, 0xc, 8) | inferred |
| 287 | 0x479c78 | (register, 0x5060, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5060, 4) | (unique, 0x78c00, 4) | inferred |
| 288 | 0x479c7c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x479c7c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 290 | 0x479c80 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 291 | 0x479c84 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x479c88 | if ((register, 0x100, 1)) goto (ram, 0x479ca0, 1) |  | (ram, 0x479ca0, 1), (register, 0x100, 1) | inferred |
| 293 | 0x479c94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc1200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |
| 294 | 0x479c9c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 295 | 0x479c9c | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x23a, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x23a, 4) | inferred |
| 296 | 0x479c9c | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x23a, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x23a, 4) | inferred |
| 297 | 0x479c9c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x23a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x23a, 4) | inferred |
| 298 | 0x479c9c | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x23a, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x23a, 4) | inferred |
| 299 | 0x479c9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23a, 4) | inferred |
| 300 | 0x479c9c | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d4, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x120d4, 8) | inferred |
| 301 | 0x479ca0 | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | inferred |
| 302 | 0x479ca0 | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | inferred |
| 303 | 0x479ca0 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 304 | 0x479ca0 | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | inferred |
| 305 | 0x479ca0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 306 | 0x479ca4 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 307 | 0x479ca4 | if ((unique, 0x2800, 1)) goto (ram, 0x479cc4, 1) |  | (ram, 0x479cc4, 1), (unique, 0x2800, 1) | inferred |
| 308 | 0x479ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 309 | 0x479cb4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 310 | 0x479cb8 | *((unique, 0x24100, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | exact |
| 311 | 0x479cb8 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x253, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x253, 4) | inferred |
| 312 | 0x479cb8 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x253, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x253, 4) | inferred |
| 313 | 0x479cb8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x253, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x253, 4) | inferred |
| 314 | 0x479cb8 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x253, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x253, 4) | inferred |
| 315 | 0x479cb8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x253, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x253, 4) | inferred |
| 316 | 0x479cbc | *((unique, 0x24100, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5140, 4) | exact |
| 317 | 0x479cbc | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x255, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x255, 4) | inferred |
| 318 | 0x479cbc | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x255, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x255, 4) | inferred |
| 319 | 0x479cbc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x255, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x255, 4) | inferred |
| 320 | 0x479cbc | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x255, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x255, 4) | inferred |
| 321 | 0x479cbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x255, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x255, 4) | inferred |
| 322 | 0x479cc0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 323 | 0x479cc0 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x25c, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x25c, 4) | inferred |
| 324 | 0x479cc0 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x25c, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x25c, 4) | inferred |
| 325 | 0x479cc0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x25c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x25c, 4) | inferred |
| 326 | 0x479cc0 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x25c, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x25c, 4) | inferred |
| 327 | 0x479cc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25c, 4) | inferred |
| 328 | 0x479cc0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120d4, 8) | inferred |
| 329 | 0x479cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x479cc4 | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0... | inferred |
| 331 | 0x479cc4 | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0... | inferred |
| 332 | 0x479cc4 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 333 | 0x479cc4 | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0... | inferred |
| 334 | 0x479cc4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 335 | 0x479cc4 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x479cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0x84, 8) | inferred |
| 337 | 0x479cc8 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x48f00, 4) | inferred |
| 338 | 0x479cc8 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x261, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x261, 4) | inferred |
| 339 | 0x479cc8 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x261, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x261, 4) | inferred |
| 340 | 0x479cc8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x261, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x261, 4) | inferred |
| 341 | 0x479cc8 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x261, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x261, 4) | inferred |
| 342 | 0x479cc8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x261, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x261, 4) | inferred |
| 343 | 0x479ccc | if ((register, 0x4000, 1)) goto (ram, 0x479d8c, 1) |  | (ram, 0x479d8c, 1), (register, 0x4000, 1) | inferred |
| 344 | 0x479cd4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x479cd4 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 346 | 0x479cd4 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x479cd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000349, 8), (const, 0x84, 8) | inferred |
| 348 | 0x479cdc | (unique, 0x10000710, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000710, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 349 | 0x479cdc | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 350 | 0x479cdc | (unique, 0xe300, 8) = ptradd((unique, 0x100001e1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 351 | 0x479cdc | (register, 0x4040, 8) = cast((unique, 0x10000710, 8)) | (register, 0x4040, 8) | (unique, 0x10000710, 8) | inferred |
| 352 | 0x479ce0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 353 | 0x479ce4 | if ((register, 0x108, 1)) goto (ram, 0x479d8c, 1) |  | (ram, 0x479d8c, 1), (register, 0x108, 1) | inferred |
| 354 | 0x479cec | (ram, 0x9d8ed8, 1) = copy((const, 0x0, 1)) | (ram, 0x9d8ed8, 1) | (const, 0x0, 1) | inferred |
| 355 | 0x479cf0 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 356 | 0x479cf0 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x283, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x283, 4) | inferred |
| 357 | 0x479cf0 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x283, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x283, 4) | inferred |
| 358 | 0x479cf0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x283, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x283, 4) | inferred |
| 359 | 0x479cf0 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x283, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x283, 4) | inferred |
| 360 | 0x479cf0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x283, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x283, 4) | inferred |
| 361 | 0x479d04 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120e8, 8) | inferred |
| 362 | 0x479d14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 363 | 0x479d20 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120ec, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120ec, 8) | inferred |
| 364 | 0x479d24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 365 | 0x479d28 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 366 | 0x479d2c | (register, 0x5000, 4) = float_sub((unique, 0x10000136, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (unique, 0x10000136, 4), (register, 0x5060, 4) | inferred |
| 367 | 0x479d2c | (unique, 0x10000136, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x10000136, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 368 | 0x479d30 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 369 | 0x479d34 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 370 | 0x479d3c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x479d3c | if ((unique, 0x2b00, 1)) goto (ram, 0x479d48, 1) |  | (ram, 0x479d48, 1), (unique, 0x2b00, 1) | inferred |
| 372 | 0x479d40 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 373 | 0x479d40 | if ((unique, 0x31300, 1)) goto (ram, 0x479d4c, 1) |  | (ram, 0x479d4c, 1), (unique, 0x31300, 1) | inferred |
| 374 | 0x479d48 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 375 | 0x479d48 | if ((unique, 0x31500, 1)) goto (ram, 0x479d8c, 1) |  | (ram, 0x479d8c, 1), (unique, 0x31500, 1) | inferred |
| 376 | 0x479d4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 377 | 0x479d50 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 378 | 0x479d54 | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 379 | 0x479d54 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x5e9, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x5e9, 4) | inferred |
| 380 | 0x479d54 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x5e9, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x5e9, 4) | inferred |
| 381 | 0x479d54 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x5e9, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x5e9, 4) | inferred |
| 382 | 0x479d54 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x5e9, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x5e9, 4) | inferred |
| 383 | 0x479d54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5e9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5e9, 4) | inferred |
| 384 | 0x479d58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x479d58 | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | inferred |
| 386 | 0x479d58 | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | inferred |
| 387 | 0x479d58 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 388 | 0x479d58 | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | inferred |
| 389 | 0x479d58 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 390 | 0x479d58 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x479d58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000371, 8), (const, 0x84, 8) | inferred |
| 392 | 0x479d5c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 393 | 0x479d5c | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x2dd, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x2dd, 4) | inferred |
| 394 | 0x479d5c | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x2dd, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x2dd, 4) | inferred |
| 395 | 0x479d5c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2dd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2dd, 4) | inferred |
| 396 | 0x479d5c | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x2dd, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x2dd, 4) | inferred |
| 397 | 0x479d5c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2dd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2dd, 4) | inferred |
| 398 | 0x479d64 | *((unique, 0x24100, 8)) = (unique, 0x1000014c, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000014c, 4) | exact |
| 399 | 0x479d64 | (unique, 0x1000014c, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x1000014c, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 400 | 0x479d64 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x2e0, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x2e0, 4) | inferred |
| 401 | 0x479d64 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x2e0, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x2e0, 4) | inferred |
| 402 | 0x479d64 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2e0, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2e0, 4) | inferred |
| 403 | 0x479d64 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x2e0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x2e0, 4) | inferred |
| 404 | 0x479d64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e0, 4) | inferred |
| 405 | 0x479d68 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 406 | 0x479d68 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x2e3, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x2e3, 4) | inferred |
| 407 | 0x479d68 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x2e3, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x2e3, 4) | inferred |
| 408 | 0x479d68 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2e3, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2e3, 4) | inferred |
| 409 | 0x479d68 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x2e3, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x2e3, 4) | inferred |
| 410 | 0x479d68 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e3, 4) | inferred |
| 411 | 0x479d74 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 412 | 0x479d74 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120ee, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120ee, 8) | inferred |
| 413 | 0x479d78 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 414 | 0x479d78 | if ((unique, 0x31300, 1)) goto (ram, 0x479d8c, 1) |  | (ram, 0x479d8c, 1), (unique, 0x31300, 1) | inferred |
| 415 | 0x479d88 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 416 | 0x479d88 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x2fa, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x2fa, 4) | inferred |
| 417 | 0x479d88 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x2fa, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x2fa, 4) | inferred |
| 418 | 0x479d88 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2fa, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2fa, 4) | inferred |
| 419 | 0x479d88 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x2fa, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x2fa, 4) | inferred |
| 420 | 0x479d88 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2fa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2fa, 4) | inferred |
| 421 | 0x479d88 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 422 | 0x479d8c | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1), (ram, 0... | inferred |
| 423 | 0x479d8c | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8), (ram, 0... | inferred |
| 424 | 0x479d8c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 425 | 0x479d8c | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0... | inferred |
| 426 | 0x479d8c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 427 | 0x479d90 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 428 | 0x479d90 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x2fe, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x2fe, 4) | inferred |
| 429 | 0x479d90 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x2fe, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x2fe, 4) | inferred |
| 430 | 0x479d90 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2fe, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2fe, 4) | inferred |
| 431 | 0x479d90 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x2fe, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x2fe, 4) | inferred |
| 432 | 0x479d90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2fe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2fe, 4) | inferred |
| 433 | 0x479da0 | (register, 0x101, 1) = float_notequal((ram, 0xcc29c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcc29c0, 4), (const, 0x0, 4) | inferred |
| 434 | 0x479da4 | if ((register, 0x101, 1)) goto (ram, 0x479de0, 1) |  | (ram, 0x479de0, 1), (register, 0x101, 1) | inferred |
| 435 | 0x479dac | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 436 | 0x479dac | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x319, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x319, 4) | inferred |
| 437 | 0x479dac | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x319, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x319, 4) | inferred |
| 438 | 0x479dac | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x319, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x319, 4) | inferred |
| 439 | 0x479dac | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x319, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x319, 4) | inferred |
| 440 | 0x479dac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x319, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x319, 4) | inferred |
| 441 | 0x479dc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 442 | 0x479dc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 443 | 0x479dc8 | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x120d4, 8) | inferred |
| 444 | 0x479dcc | (register, 0x5000, 4) = float_div((ram, 0xcc29c0, 4), (const, 0xc2f00000, 4)) | (register, 0x5000, 4) | (ram, 0xcc29c0, 4), (const, 0xc2f00000, 4) | inferred |
| 445 | 0x479dd0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 446 | 0x479dd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 447 | 0x479dd8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 448 | 0x479ddc | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 449 | 0x479ddc | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x34b, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x34b, 4) | inferred |
| 450 | 0x479ddc | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x34b, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x34b, 4) | inferred |
| 451 | 0x479ddc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x34b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x34b, 4) | inferred |
| 452 | 0x479ddc | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x34b, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x34b, 4) | inferred |
| 453 | 0x479ddc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34b, 4) | inferred |
| 454 | 0x479ddc | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d4, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x120d4, 8) | inferred |
| 455 | 0x479de0 | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | inferred |
| 456 | 0x479de0 | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | inferred |
| 457 | 0x479de0 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 458 | 0x479de0 | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | inferred |
| 459 | 0x479de0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 460 | 0x479de4 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 461 | 0x479de4 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x34f, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x34f, 4) | inferred |
| 462 | 0x479de4 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x34f, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x34f, 4) | inferred |
| 463 | 0x479de4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x34f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x34f, 4) | inferred |
| 464 | 0x479de4 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x34f, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x34f, 4) | inferred |
| 465 | 0x479de4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34f, 4) | inferred |
| 466 | 0x479dec | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x4f, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x4f, 4) | inferred |
| 467 | 0x479dec | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x352, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x352, 4) | inferred |
| 468 | 0x479dec | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x352, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x352, 4) | inferred |
| 469 | 0x479dec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x352, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x352, 4) | inferred |
| 470 | 0x479dec | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x352, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x352, 4) | inferred |
| 471 | 0x479dec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x352, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x352, 4) | inferred |
| 472 | 0x479df0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 473 | 0x479df0 | if ((unique, 0x31500, 1)) goto (ram, 0x479e18, 1) |  | (ram, 0x479e18, 1), (unique, 0x31500, 1) | inferred |
| 474 | 0x479df4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x479df4 | (ram, 0x9d8ed8, 1) = phi((ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (ram, 0x9d8ed8, 1) | inferred |
| 476 | 0x479df4 | (ram, 0x9d8de8, 8) = phi((ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (ram, 0x9d8de8, 8) | inferred |
| 477 | 0x479df4 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 478 | 0x479df4 | (ram, 0xcc29c0, 4) = phi((ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4) | inferred |
| 479 | 0x479df4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 480 | 0x479df4 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x479df4 | (unique, 0x10000539, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x2c, 8)) | (unique, 0x10000539, 8) | (unique, 0x100003a1, 8), (const, 0x2c, 8) | inferred |
| 482 | 0x479df4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000539, 8), (const, 0x4, 8) | inferred |
| 483 | 0x479df8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x479df8 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x479df8 | (unique, 0x10000549, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x2c, 8)) | (unique, 0x10000549, 8) | (unique, 0x100003b1, 8), (const, 0x2c, 8) | inferred |
| 486 | 0x479df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000549, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000549, 8), (const, 0xc, 8) | inferred |
| 487 | 0x479dfc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 488 | 0x479e00 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 489 | 0x479e04 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 490 | 0x479e0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 491 | 0x479e0c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 492 | 0x479e10 | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 493 | 0x479e10 | (ram, 0x9d8ed8, 1) = indirect((ram, 0x9d8ed8, 1), (const, 0x379, 4)) | (ram, 0x9d8ed8, 1) | (ram, 0x9d8ed8, 1), (const, 0x379, 4) | inferred |
| 494 | 0x479e10 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x379, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x379, 4) | inferred |
| 495 | 0x479e10 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x379, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x379, 4) | inferred |
| 496 | 0x479e10 | (ram, 0xcc29c0, 4) = indirect((ram, 0xcc29c0, 4), (const, 0x379, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 4), (const, 0x379, 4) | inferred |
| 497 | 0x479e10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x379, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x379, 4) | inferred |
| 498 | 0x479e14 | branch((ram, 0x479e38, 1)) |  | (ram, 0x479e38, 1) | inferred |
| 499 | 0x479e18 | (register, 0x4000, 1) = (ram, 0x32fd00, 8)() | (register, 0x4000, 1) | (ram, 0x32fd00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x4799f4\n0x479a1c"]
    BB1["Block 1\n0x479a20\n0x479a34"]
    BB2["Block 2\n0x479a38\n0x479a38"]
    BB3["Block 3\n0x479a3c\n0x479b10"]
    BB4["Block 4\n0x479b30\n0x479b38"]
    BB5["Block 5\n0x479b3c\n0x479b68"]
    BB6["Block 6\n0x479b6c\n0x479bac"]
    BB7["Block 7\n0x479bb0\n0x479bc0"]
    BB8["Block 8\n0x479bc4\n0x479bcc"]
    BB9["Block 9\n0x479bd0\n0x479be0"]
    BB10["Block 10\n0x479be4\n0x479be8"]
    BB11["Block 11\n0x479be8\n0x479be8"]
    BB12["Block 12\n0x479bec\n0x479bf0"]
    BB13["Block 13\n0x479c10\n0x479c18"]
    BB14["Block 14\n0x479c1c\n0x479c48"]
    BB15["Block 15\n0x479c4c\n0x479c88"]
    BB16["Block 16\n0x479c8c\n0x479c9c"]
    BB17["Block 17\n0x479ca0\n0x479ca4"]
    BB18["Block 18\n0x479ca8\n0x479cc0"]
    BB19["Block 19\n0x479cc4\n0x479ccc"]
    BB20["Block 20\n0x479cd0\n0x479ce4"]
    BB21["Block 21\n0x479ce8\n0x479d3c"]
    BB22["Block 22\n0x479d48\n0x479d48"]
    BB23["Block 23\n0x479d40\n0x479d40"]
    BB24["Block 24\n0x479d4c\n0x479d54"]
    BB25["Block 25\n0x479d58\n0x479d78"]
    BB26["Block 26\n0x479d7c\n0x479d88"]
    BB27["Block 27\n0x479d8c\n0x479da4"]
    BB28["Block 28\n0x479da8\n0x479ddc"]
    BB29["Block 29\n0x479de0\n0x479df0"]
    BB30["Block 30\n0x479e18\n0x479e1c"]
    BB31["Block 31\n0x479e20\n0x479e2c"]
    BB32["Block 32\n0x479e30\n0x479e34"]
    BB33["Block 33\n0x479df4\n0x479e14"]
    BB34["Block 34\n0x479e38\n0x479e48"]
    BB35["Block 35\n0x479e70\n0x479e74"]
    BB36["Block 36\n0x479e78\n0x479e84"]
    BB37["Block 37\n0x479e88\n0x479e8c"]
    BB38["Block 38\n0x479e4c\n0x479e6c"]
    BB39["Block 39\n0x479e90\n0x479ec4"]
    BB40["Block 40\n0x479efc\n0x479efc"]
    BB41["Block 41\n0x479f00\n0x479f2c"]
    BB42["Block 42\n0x479ec8\n0x479ef4"]
    BB43["Block 43\n0x479ef4\n0x479ef4"]
    BB44["Block 44\n0x479f30\n0x479f34"]
    BB45["Block 45\n0x479f44\n0x479f5c"]
    BB46["Block 46\n0x479f5c\n0x479f5c"]
    BB47["Block 47\n0x479f60\n0x479f6c"]
    BB48["Block 48\n0x479f70\n0x479f74"]
    BB49["Block 49\n0x479f78\n0x479f78"]
    BB50["Block 50\n0x479f7c\n0x479f80"]
    BB51["Block 51\n0x479f84\n0x479f90"]
    BB52["Block 52\n0x479f94\n0x479f98"]
    BB53["Block 53\n0x479f9c\n0x479fa8"]
    BB54["Block 54\n0x479fac\n0x479fb0"]
    BB55["Block 55\n0x479fb4\n0x479fbc"]
    BB56["Block 56\n0x479fc0\n0x479fc8"]
    BB57["Block 57\n0x479fcc\n0x479fd0"]
    BB58["Block 58\n0x479fd4\n0x479fe0"]
    BB59["Block 59\n0x479fe4\n0x47a014"]
    BB60["Block 60\n0x47a028\n0x47a044"]
    BB61["Block 61\n0x47a05c\n0x47a074"]
    BB62["Block 62\n0x47a048\n0x47a050"]
    BB63["Block 63\n0x47a018\n0x47a024"]
    BB64["Block 64\n0x47a054\n0x47a058"]
    BB65["Block 65\n0x47a05c\n0x47a074"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB55
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB65
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB65
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB65
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB65
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4799f4 | 0x479a1c | 0 | 2 |
| 1 | 0x479a20 | 0x479a34 | 1 | 2 |
| 2 | 0x479a38 | 0x479a38 | 1 | 1 |
| 3 | 0x479a3c | 0x479b10 | 3 | 2 |
| 4 | 0x479b30 | 0x479b38 | 1 | 2 |
| 5 | 0x479b3c | 0x479b68 | 1 | 2 |
| 6 | 0x479b6c | 0x479bac | 2 | 2 |
| 7 | 0x479bb0 | 0x479bc0 | 1 | 1 |
| 8 | 0x479bc4 | 0x479bcc | 2 | 2 |
| 9 | 0x479bd0 | 0x479be0 | 1 | 1 |
| 10 | 0x479be4 | 0x479be8 | 4 | 2 |
| 11 | 0x479be8 | 0x479be8 | 1 | 1 |
| 12 | 0x479bec | 0x479bf0 | 2 | 2 |
| 13 | 0x479c10 | 0x479c18 | 1 | 2 |
| 14 | 0x479c1c | 0x479c48 | 1 | 2 |
| 15 | 0x479c4c | 0x479c88 | 2 | 2 |
| 16 | 0x479c8c | 0x479c9c | 1 | 1 |
| 17 | 0x479ca0 | 0x479ca4 | 2 | 2 |
| 18 | 0x479ca8 | 0x479cc0 | 1 | 1 |
| 19 | 0x479cc4 | 0x479ccc | 4 | 2 |
| 20 | 0x479cd0 | 0x479ce4 | 1 | 2 |
| 21 | 0x479ce8 | 0x479d3c | 1 | 2 |
| 22 | 0x479d48 | 0x479d48 | 1 | 2 |
| 23 | 0x479d40 | 0x479d40 | 1 | 2 |
| 24 | 0x479d4c | 0x479d54 | 2 | 1 |
| 25 | 0x479d58 | 0x479d78 | 2 | 2 |
| 26 | 0x479d7c | 0x479d88 | 1 | 1 |
| 27 | 0x479d8c | 0x479da4 | 5 | 2 |
| 28 | 0x479da8 | 0x479ddc | 1 | 1 |
| 29 | 0x479de0 | 0x479df0 | 2 | 2 |
| 30 | 0x479e18 | 0x479e1c | 1 | 2 |
| 31 | 0x479e20 | 0x479e2c | 1 | 2 |
| 32 | 0x479e30 | 0x479e34 | 1 | 2 |
| 33 | 0x479df4 | 0x479e14 | 2 | 1 |
| 34 | 0x479e38 | 0x479e48 | 4 | 2 |
| 35 | 0x479e70 | 0x479e74 | 1 | 2 |
| 36 | 0x479e78 | 0x479e84 | 1 | 2 |
| 37 | 0x479e88 | 0x479e8c | 1 | 2 |
| 38 | 0x479e4c | 0x479e6c | 2 | 1 |
| 39 | 0x479e90 | 0x479ec4 | 4 | 2 |
| 40 | 0x479efc | 0x479efc | 1 | 2 |
| 41 | 0x479f00 | 0x479f2c | 1 | 1 |
| 42 | 0x479ec8 | 0x479ef4 | 1 | 2 |
| 43 | 0x479ef4 | 0x479ef4 | 1 | 1 |
| 44 | 0x479f30 | 0x479f34 | 3 | 1 |
| 45 | 0x479f44 | 0x479f5c | 2 | 2 |
| 46 | 0x479f5c | 0x479f5c | 1 | 1 |
| 47 | 0x479f60 | 0x479f6c | 2 | 2 |
| 48 | 0x479f70 | 0x479f74 | 1 | 2 |
| 49 | 0x479f78 | 0x479f78 | 2 | 1 |
| 50 | 0x479f7c | 0x479f80 | 2 | 2 |
| 51 | 0x479f84 | 0x479f90 | 1 | 2 |
| 52 | 0x479f94 | 0x479f98 | 1 | 2 |
| 53 | 0x479f9c | 0x479fa8 | 2 | 2 |
| 54 | 0x479fac | 0x479fb0 | 1 | 2 |
| 55 | 0x479fb4 | 0x479fbc | 2 | 1 |
| 56 | 0x479fc0 | 0x479fc8 | 4 | 2 |
| 57 | 0x479fcc | 0x479fd0 | 1 | 2 |
| 58 | 0x479fd4 | 0x479fe0 | 1 | 2 |
| 59 | 0x479fe4 | 0x47a014 | 1 | 2 |
| 60 | 0x47a028 | 0x47a044 | 1 | 2 |
| 61 | 0x47a05c | 0x47a074 | 1 | 0 |
| 62 | 0x47a048 | 0x47a050 | 1 | 1 |
| 63 | 0x47a018 | 0x47a024 | 1 | 1 |
| 64 | 0x47a054 | 0x47a058 | 2 | 1 |
| 65 | 0x47a05c | 0x47a074 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x4799f4\n0x479a1f"]
    BB1["Block 1\n0x479a20\n0x479a37"]
    BB2["Block 2\n0x479a38\n0x479a3b"]
    BB3["Block 3\n0x479a3c\n0x479b13"]
    BB4["Block 4\n0x479b14\n0x479b2f"]
    BB5["Block 5\n0x479b30\n0x479b3b"]
    BB6["Block 6\n0x479b3c\n0x479b6b"]
    BB7["Block 7\n0x479b6c\n0x479baf"]
    BB8["Block 8\n0x479bb0\n0x479bc3"]
    BB9["Block 9\n0x479bc4\n0x479bcf"]
    BB10["Block 10\n0x479bd0\n0x479be3"]
    BB11["Block 11\n0x479be4\n0x479bf3"]
    BB12["Block 12\n0x479bf4\n0x479c0f"]
    BB13["Block 13\n0x479c10\n0x479c1b"]
    BB14["Block 14\n0x479c1c\n0x479c4b"]
    BB15["Block 15\n0x479c4c\n0x479c8b"]
    BB16["Block 16\n0x479c8c\n0x479c9f"]
    BB17["Block 17\n0x479ca0\n0x479ca7"]
    BB18["Block 18\n0x479ca8\n0x479cc3"]
    BB19["Block 19\n0x479cc4\n0x479ccf"]
    BB20["Block 20\n0x479cd0\n0x479ce7"]
    BB21["Block 21\n0x479ce8\n0x479d3f"]
    BB22["Block 22\n0x479d40\n0x479d43"]
    BB23["Block 23\n0x479d44\n0x479d47"]
    BB24["Block 24\n0x479d48\n0x479d4b"]
    BB25["Block 25\n0x479d4c\n0x479d57"]
    BB26["Block 26\n0x479d58\n0x479d7b"]
    BB27["Block 27\n0x479d7c\n0x479d8b"]
    BB28["Block 28\n0x479d8c\n0x479da7"]
    BB29["Block 29\n0x479da8\n0x479ddf"]
    BB30["Block 30\n0x479de0\n0x479df3"]
    BB31["Block 31\n0x479df4\n0x479e17"]
    BB32["Block 32\n0x479e18\n0x479e1f"]
    BB33["Block 33\n0x479e20\n0x479e2f"]
    BB34["Block 34\n0x479e30\n0x479e37"]
    BB35["Block 35\n0x479e38\n0x479e4b"]
    BB36["Block 36\n0x479e4c\n0x479e6f"]
    BB37["Block 37\n0x479e70\n0x479e77"]
    BB38["Block 38\n0x479e78\n0x479e87"]
    BB39["Block 39\n0x479e88\n0x479e8f"]
    BB40["Block 40\n0x479e90\n0x479ec7"]
    BB41["Block 41\n0x479ec8\n0x479efb"]
    BB42["Block 42\n0x479efc\n0x479eff"]
    BB43["Block 43\n0x479f00\n0x479f2f"]
    BB44["Block 44\n0x479f30\n0x479f37"]
    BB45["Block 45\n0x479f38\n0x479f43"]
    BB46["Block 46\n0x479f44\n0x479f6f"]
    BB47["Block 47\n0x479f70\n0x479f77"]
    BB48["Block 48\n0x479f78\n0x479f7b"]
    BB49["Block 49\n0x479f7c\n0x479f83"]
    BB50["Block 50\n0x479f84\n0x479f93"]
    BB51["Block 51\n0x479f94\n0x479f9b"]
    BB52["Block 52\n0x479f9c\n0x479fab"]
    BB53["Block 53\n0x479fac\n0x479fb3"]
    BB54["Block 54\n0x479fb4\n0x479fbf"]
    BB55["Block 55\n0x479fc0\n0x479fcb"]
    BB56["Block 56\n0x479fcc\n0x479fd3"]
    BB57["Block 57\n0x479fd4\n0x479fe3"]
    BB58["Block 58\n0x479fe4\n0x47a017"]
    BB59["Block 59\n0x47a018\n0x47a027"]
    BB60["Block 60\n0x47a028\n0x47a047"]
    BB61["Block 61\n0x47a048\n0x47a053"]
    BB62["Block 62\n0x47a054\n0x47a05b"]
    BB63["Block 63\n0x47a05c\n0x47a077"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB31
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB36
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB63
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB63
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB62
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4799f4 | 0x479a1f | 11 |
| 1 | 0x479a20 | 0x479a37 | 6 |
| 2 | 0x479a38 | 0x479a3b | 1 |
| 3 | 0x479a3c | 0x479b13 | 54 |
| 4 | 0x479b14 | 0x479b2f | 7 |
| 5 | 0x479b30 | 0x479b3b | 3 |
| 6 | 0x479b3c | 0x479b6b | 12 |
| 7 | 0x479b6c | 0x479baf | 17 |
| 8 | 0x479bb0 | 0x479bc3 | 5 |
| 9 | 0x479bc4 | 0x479bcf | 3 |
| 10 | 0x479bd0 | 0x479be3 | 5 |
| 11 | 0x479be4 | 0x479bf3 | 4 |
| 12 | 0x479bf4 | 0x479c0f | 7 |
| 13 | 0x479c10 | 0x479c1b | 3 |
| 14 | 0x479c1c | 0x479c4b | 12 |
| 15 | 0x479c4c | 0x479c8b | 16 |
| 16 | 0x479c8c | 0x479c9f | 5 |
| 17 | 0x479ca0 | 0x479ca7 | 2 |
| 18 | 0x479ca8 | 0x479cc3 | 7 |
| 19 | 0x479cc4 | 0x479ccf | 3 |
| 20 | 0x479cd0 | 0x479ce7 | 6 |
| 21 | 0x479ce8 | 0x479d3f | 22 |
| 22 | 0x479d40 | 0x479d43 | 1 |
| 23 | 0x479d44 | 0x479d47 | 1 |
| 24 | 0x479d48 | 0x479d4b | 1 |
| 25 | 0x479d4c | 0x479d57 | 3 |
| 26 | 0x479d58 | 0x479d7b | 9 |
| 27 | 0x479d7c | 0x479d8b | 4 |
| 28 | 0x479d8c | 0x479da7 | 7 |
| 29 | 0x479da8 | 0x479ddf | 14 |
| 30 | 0x479de0 | 0x479df3 | 5 |
| 31 | 0x479df4 | 0x479e17 | 9 |
| 32 | 0x479e18 | 0x479e1f | 2 |
| 33 | 0x479e20 | 0x479e2f | 4 |
| 34 | 0x479e30 | 0x479e37 | 2 |
| 35 | 0x479e38 | 0x479e4b | 5 |
| 36 | 0x479e4c | 0x479e6f | 9 |
| 37 | 0x479e70 | 0x479e77 | 2 |
| 38 | 0x479e78 | 0x479e87 | 4 |
| 39 | 0x479e88 | 0x479e8f | 2 |
| 40 | 0x479e90 | 0x479ec7 | 14 |
| 41 | 0x479ec8 | 0x479efb | 13 |
| 42 | 0x479efc | 0x479eff | 1 |
| 43 | 0x479f00 | 0x479f2f | 12 |
| 44 | 0x479f30 | 0x479f37 | 2 |
| 45 | 0x479f38 | 0x479f43 | 3 |
| 46 | 0x479f44 | 0x479f6f | 11 |
| 47 | 0x479f70 | 0x479f77 | 2 |
| 48 | 0x479f78 | 0x479f7b | 1 |
| 49 | 0x479f7c | 0x479f83 | 2 |
| 50 | 0x479f84 | 0x479f93 | 4 |
| 51 | 0x479f94 | 0x479f9b | 2 |
| 52 | 0x479f9c | 0x479fab | 4 |
| 53 | 0x479fac | 0x479fb3 | 2 |
| 54 | 0x479fb4 | 0x479fbf | 3 |
| 55 | 0x479fc0 | 0x479fcb | 3 |
| 56 | 0x479fcc | 0x479fd3 | 2 |
| 57 | 0x479fd4 | 0x479fe3 | 4 |
| 58 | 0x479fe4 | 0x47a017 | 13 |
| 59 | 0x47a018 | 0x47a027 | 4 |
| 60 | 0x47a028 | 0x47a047 | 8 |
| 61 | 0x47a048 | 0x47a053 | 3 |
| 62 | 0x47a054 | 0x47a05b | 2 |
| 63 | 0x47a05c | 0x47a077 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 12 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 21 | 25 |
| 25 | 26 |
| 19 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 34 | 38 |
| 34 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 39 | 44 |
| 39 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 51 | 55 |
| 50 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 62 |
| 59 | 63 |
| 59 | 64 |
| 56 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000067c, 8) |
| global_write | addr: (unique, 0x100006d4, 8) |
| global_write | addr: (unique, 0x1000068c, 8) |
| global_write | addr: (unique, 0x100006e4, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    IsPressedPositive_callee["IsPressedPositive"]
    Update -->|"call"| IsPressedPositive_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    IsPressedNegative_callee["IsPressedNegative"]
    Update -->|"call"| IsPressedNegative_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    Update -->|"call"| LIB_KeyboardPressed_callee
    IsCheatMenuOpen_callee["IsCheatMenuOpen"]
    Update -->|"call"| IsCheatMenuOpen_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    Update -->|"call"| LIB_KeyboardPressed_callee
    IsCheatMenuOpen_callee["IsCheatMenuOpen"]
    Update -->|"call"| IsCheatMenuOpen_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    IsCheatMenuOpen_callee["IsCheatMenuOpen"]
    Update -->|"call"| IsCheatMenuOpen_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    IsCheatMenuOpen_callee["IsCheatMenuOpen"]
    Update -->|"call"| IsCheatMenuOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetList` | `0x32fcd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x479a14` | No | Yes | GetInputType |
| `Update` | `CWidget` | `0x31d930` | `0x479a40` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x479a48` | No | Yes | ManageAlpha |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x479b0c` | No | Yes | IsReleased |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x479b34` | No | Yes | IsPressedPositive |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x479bec` | No | Yes | IsReleased |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x479c14` | No | Yes | IsPressedNegative |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x479cc8` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x479cf0` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x479d5c` | No | Yes | GetTouchPosition |
| `GetPad` | `CPad` | `0x32fa20` | `0x479d90` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x479dac` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x479de4` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x479dec` | No | Yes | LIB_KeyboardPressed |
| `IsCheatMenuOpen` | `—` | `0x32fd00` | `0x479e18` | No | Yes | IsCheatMenuOpen |
| `GetPad` | `CPad` | `0x32fa20` | `0x479e24` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x479e3c` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x479e44` | No | Yes | LIB_KeyboardPressed |
| `IsCheatMenuOpen` | `—` | `0x32fd00` | `0x479e70` | No | Yes | IsCheatMenuOpen |
| `GetPad` | `CPad` | `0x32fa20` | `0x479e7c` | No | Yes | GetPad |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x479eb8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x479f2c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x479f60` | No | No |  |
| `IsCheatMenuOpen` | `—` | `0x32fd00` | `0x479f7c` | No | Yes | IsCheatMenuOpen |
| `GetPad` | `CPad` | `0x32fa20` | `0x479f88` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x479fa0` | No | Yes | GetPad |
| `GetInputType` | `CHID` | `0x319b50` | `0x479fc0` | No | Yes | GetInputType |
| `IsCheatMenuOpen` | `—` | `0x32fd00` | `0x479fcc` | No | Yes | IsCheatMenuOpen |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f18` | — | — | DATA | No | Yes |
| `0x32fcdc` | CWidgetList::Update | CWidgetList | COMPUTED_CALL | Yes | Yes |
| `0x86f990` | — | — | INDIRECTION | No | Yes |
| `0x8abb70` | — | — | DATA | No | Yes |
| `0x928d90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWidgetList::Update | CWidgetList | WRITE | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
