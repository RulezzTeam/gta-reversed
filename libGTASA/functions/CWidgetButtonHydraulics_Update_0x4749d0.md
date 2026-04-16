# Function: `Update`

> **Qualified Name:** `CWidgetButtonHydraulics::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4749d0` |
| **Signature** | `void Update(CWidgetButtonHydraulics * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonHydraulics` |
| **Class** | `CWidgetButtonHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 238 |
| **Body Range** | `0x4749d0` .. `0x474d87` |

## Function Metadata

**Comment:**

WidgetButtonHydraulics.cpp:46
DWARF DIE: 3238a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4749d0
 * Qualified namespace: CWidgetButtonHydraulics
 * Class / struct (namespace): CWidgetButtonHydraulics
 * Signature: void Update(CWidgetButtonHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetExitVehicle @ 0x325c50 | CPad
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetNumTapsInTime @ 0x321ab0 | CWidget
 * CALLEE: GetTouchDelta @ 0x32baa0 | CTouchInterface
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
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
 * TYPE: CWidgetButtonHydraulics * | CWidgetButtonHydraulics
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: HIDInputType | HIDInputType
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonHydraulics": ignoring overlapping field "m_eHydraulicState" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetButtonHydraulics.cpp:46
   DWARF DIE: 3238a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonHydraulics * this) */

void __thiscall CWidgetButtonHydraulics::Update(CWidgetButtonHydraulics *this)

{
  bool bVar1;
  uint uVar2;
  HIDInputType HVar3;
  int iVar4;
  CVehicle *pCVar5;
  CPad *this_00;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  CVector2D CVar9;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  this->m_bHasHydraulics = true;
  pCVar5 = FindPlayerVehicle(-1,false);
  if ((pCVar5 == (CVehicle *)0x0) || ((*(byte *)((long)&pCVar5->hFlagsLocal + 2) >> 1 & 1) == 0)) {
    this->m_bLocked = false;
    this->m_bHasHydraulics = false;
    *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = 0;
    return;
  }
  this_00 = CPad::GetPad(0);
  bVar1 = CPad::GetExitVehicle(this_00);
  if (bVar1) {
    this->m_bLocked = false;
    this->m_bHasHydraulics = false;
    *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = 0;
  }
  uVar2 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0xd])(this,0);
  if (((uVar2 & 1) != 0) &&
     ((HVar3 = CHID::GetInputType(), HVar3 != HID_INPUT_TYPE_TOUCH ||
      (iVar4 = CWidget::GetNumTapsInTime((CWidget *)this,0.42), 0 < iVar4)))) {
    bVar1 = this->m_bLocked;
    this->m_bLocked = (bool)(bVar1 ^ 1);
    if (bVar1 != false) {
      *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = 0;
    }
    nLastTouch = -1;
    bAnchorSet = 0;
    bMovementDetected = '\0';
    return;
  }
  uVar2 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0x14])(this,0);
  if (((uVar2 & 1) == 0) && (nLastTouch == -1)) {
    return;
  }
  iVar4 = nLastTouch;
  if ((bAnchorSet & 1) == 0) {
    iVar4 = (this->super_CWidgetButton).super_CWidget.m_nTouchIndex;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar7 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.top;
    fVar8 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom;
    nLastTouch = iVar4;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    (this->vCurrAnchor).x =
         ((this->super_CWidgetButton).super_CWidget.m_RectScreen.left +
         (this->super_CWidgetButton).super_CWidget.m_RectScreen.right) * 0.5;
    (this->vCurrAnchor).y = (fVar7 + fVar8) * 0.5;
    bAnchorSet = 1;
  }
  CVar9 = CTouchInterface::GetTouchDelta(iVar4);
  fVar8 = CVar9.y;
  fVar7 = ABS(CVar9.x);
  if (2.5 < fVar7) {
LAB_00474b3c:
    bMovementDetected = '\x01';
  }
  else {
    CVar9 = CTouchInterface::GetTouchDelta(nLastTouch);
    fVar8 = CVar9.y;
    fVar7 = ABS(fVar8);
    if (2.5 < fVar7) goto LAB_00474b3c;
  }
  uVar2 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0x14])(fVar7,fVar8,this,0);
  if (((uVar2 & 1) == 0) || (bMovementDetected == '\x01')) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: CVector2D vDir@[???] */
    CVar9 = CTouchInterface::GetTouchPosition(nLastTouch);
    (this->vCurrPoint).x = CVar9.x;
    CVar9 = CTouchInterface::GetTouchPosition(nLastTouch);
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
    fVar7 = (this->vCurrAnchor).x;
    (this->vCurrPoint).y = CVar9.y;
    fVar7 = atan2f(-((this->vCurrPoint).x - fVar7),CVar9.y - (this->vCurrAnchor).y);
    this->fRadians = fVar7;
    fVar7 = (fVar7 * 180.0) / 3.1415927;
    if (Update::fOldAngle == fVar7) {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
      Update::fSameAngleTimer = Update::fSameAngleTimer + CTimer::ms_fTimeStep / 50.0;
      if (2.0 < Update::fSameAngleTimer) {
        this->m_bLocked = true;
      }
    }
    else {
      Update::fSameAngleTimer = 0.0;
      Update::fOldAngle = fVar7;
    }
    if ((22.5 <= fVar7) || (fVar7 <= -22.5)) {
      if ((fVar7 <= 22.5) || (67.5 <= fVar7)) {
        if ((fVar7 <= 67.5) || (112.5 <= fVar7)) {
          if ((fVar7 <= 112.5) || (157.5 <= fVar7)) {
            uVar6 = 1;
            if ((fVar7 <= 157.5) && (-157.5 <= fVar7)) {
              if ((fVar7 <= -157.5) || (-112.5 <= fVar7)) {
                if ((fVar7 <= -112.5) || (-67.5 <= fVar7)) {
                  if ((fVar7 <= -67.5) || (-22.5 <= fVar7)) goto LAB_00474d40;
                  uVar6 = 8;
                }
                else {
                  uVar6 = 4;
                }
              }
              else {
                uVar6 = 6;
              }
            }
          }
          else {
            uVar6 = 5;
          }
        }
        else {
          uVar6 = 3;
        }
      }
      else {
        uVar6 = 7;
      }
    }
    else {
      uVar6 = 2;
    }
    *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = uVar6;
  }
LAB_00474d40:
  uVar2 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0x14])(this,0);
  if (((uVar2 & 1) == 0) && (bVar1 = CTouchInterface::IsTouchDown(nLastTouch), !bVar1)) {
    if (this->m_bLocked == false) {
      *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = 0;
    }
    bAnchorSet = 0;
    bMovementDetected = '\0';
    nLastTouch = -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4749e8` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x10000457, 8)` | Direct function call |
| 1 | `0x4749e8` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4749e8` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4749e8` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4749e8` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4749e8` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4749e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4749e8` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4749f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x4749f8` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4749f8` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4749f8` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4749f8` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4749f8` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4749f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4749f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4749fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 17 | `0x4749fc` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4749fc` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4749fc` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4749fc` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4749fc` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4749fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x474a00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x474a00` | **CBRANCH** | `` | `(ram, 0x474a0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x474a04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x474a04` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x474a04` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x2, 8)` | Integer addition |
| 28 | `0x474a04` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 29 | `0x474a04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 30 | `0x474a08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x474a08` | **CBRANCH** | `` | `(ram, 0x474a28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x474a08` | **INT_RIGHT** | `(unique, 0x100000fa, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x474a08` | **INT_AND** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000fa, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x474a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x474a0c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x474a0c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x474a0c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x474a0c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x474a0c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x474a0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x474a0c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x474a0c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x474a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000433, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x474a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x474a10` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x474a10` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x474a10` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x474a10` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x474a10` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x474a10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x474a10` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x474a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x474a10` | **CAST** | `(unique, 0x1000046f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 54 | `0x474a14` | **MULTIEQUAL** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x474a14` | **MULTIEQUAL** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x474a14` | **MULTIEQUAL** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x474a14` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x474a14` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x474a14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x474a24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x474a24` | **COPY** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4)` | Direct copy/assignment of a value |
| 62 | `0x474a24` | **COPY** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1)` | Direct copy/assignment of a value |
| 63 | `0x474a24` | **COPY** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1)` | Direct copy/assignment of a value |
| 64 | `0x474a24` | **COPY** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4)` | Direct copy/assignment of a value |
| 65 | `0x474a24` | **COPY** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4)` | Direct copy/assignment of a value |
| 66 | `0x474a24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 67 | `0x474a24` | **COPY** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4)` | Direct copy/assignment of a value |
| 68 | `0x474a24` | **COPY** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1)` | Direct copy/assignment of a value |
| 69 | `0x474a24` | **COPY** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1)` | Direct copy/assignment of a value |
| 70 | `0x474a24` | **COPY** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4)` | Direct copy/assignment of a value |
| 71 | `0x474a24` | **COPY** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4)` | Direct copy/assignment of a value |
| 72 | `0x474a24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 73 | `0x474a24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x474a24` | **COPY** | `(ram, 0x95eba0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 75 | `0x474a24` | **COPY** | `(ram, 0x9d8eac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x474a24` | **COPY** | `(ram, 0x9d8ead, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x474a24` | **COPY** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4)` | Direct copy/assignment of a value |
| 78 | `0x474a24` | **COPY** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4)` | Direct copy/assignment of a value |
| 79 | `0x474a24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 80 | `0x474a24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x474a24` | **COPY** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4)` | Direct copy/assignment of a value |
| 82 | `0x474a24` | **COPY** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1)` | Direct copy/assignment of a value |
| 83 | `0x474a24` | **COPY** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1)` | Direct copy/assignment of a value |
| 84 | `0x474a24` | **COPY** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4)` | Direct copy/assignment of a value |
| 85 | `0x474a24` | **COPY** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4)` | Direct copy/assignment of a value |
| 86 | `0x474a24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 87 | `0x474a24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x474a2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 89 | `0x474a2c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x474a2c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x474a2c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x474a2c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x474a2c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x474a2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x474a30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325c50, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x474a30` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x474a30` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x474a30` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x474a30` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x474a30` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x474a30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x474a34` | **CBRANCH** | `` | `(ram, 0x474a40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 103 | `0x474a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x474a38` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x474a38` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x474a38` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x474a38` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x474a38` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x474a38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x474a38` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x474a38` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x474a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x474a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x474a3c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x474a3c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x474a3c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x474a3c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x474a3c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x474a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x474a3c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x474a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x474a3c` | **CAST** | `(unique, 0x10000477, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 123 | `0x474a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 124 | `0x474a40` | **MULTIEQUAL** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (ram, 0x95eba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x474a40` | **MULTIEQUAL** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x474a40` | **MULTIEQUAL** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x474a40` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x474a40` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x474a40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x474a40` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x474a40` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x474a40` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x474a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x474a4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x474a50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x474a50` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x474a50` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x474a50` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x474a50` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x474a50` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x474a50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x474a54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 143 | `0x474a54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 144 | `0x474a54` | **CBRANCH** | `` | `(ram, 0x474aac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x474a58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 146 | `0x474a58` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x474a58` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x474a58` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x474a58` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x474a58` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x474a58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x474a5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x474a5c` | **CBRANCH** | `` | `(ram, 0x474a78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x474a6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321ab0, 8), (unique, 0x1000047f, 8), (const, 0x3ed70a3d, 4)` | Direct function call |
| 155 | `0x474a6c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x474a6c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x474a6c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x474a6c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x474a6c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x474a6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x474a6c` | **CAST** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 162 | `0x474a74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 163 | `0x474a74` | **CBRANCH** | `` | `(ram, 0x474aac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x474a78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x474a78` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x474a78` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x474a78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x474a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x474a7c` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 170 | `0x474a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000487, 1)` | Store value to memory address |
| 171 | `0x474a80` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x474a80` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x474a80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x474a80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x474a80` | **CAST** | `(unique, 0x10000487, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 176 | `0x474a84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x474a84` | **CBRANCH** | `` | `(ram, 0x474a8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x474a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x474a88` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x474a88` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x474a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x474a88` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x474a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ab, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x474a88` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 185 | `0x474a8c` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x474a8c` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x474a8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x474aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 189 | `0x474aac` | **MULTIEQUAL** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (ram, 0x95eba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x474aac` | **MULTIEQUAL** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x474aac` | **MULTIEQUAL** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x474aac` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x474aac` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x474aac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x474aac` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x474aac` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x474aac` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x474ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x474ab8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x474abc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 201 | `0x474abc` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x474abc` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x474abc` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x474abc` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x474abc` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x474abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x474ac8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 208 | `0x474ac8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 209 | `0x474ac8` | **CBRANCH** | `` | `(ram, 0x474ad4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x474acc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95eba0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 211 | `0x474ad0` | **CBRANCH** | `` | `(ram, 0x474a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x474adc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 213 | `0x474adc` | **CBRANCH** | `` | `(ram, 0x474b10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x474adc` | **INT_AND** | `(unique, 0x100000fc, 1)` | `(ram, 0x9d8eac, 1), (const, 0x1, 1)` | Bitwise AND |
| 215 | `0x474adc` | **COPY** | `(unique, 0x1000044b, 4)` | `(ram, 0x95eba0, 4)` | Direct copy/assignment of a value |
| 216 | `0x474ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x474ae0` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x474ae0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x474ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x474af0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 221 | `0x474af0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 222 | `0x474af0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x474af0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x474af0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x474af0` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x474af0` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x474af0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000030b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x474af0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x1000031b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x474af0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x474af4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 231 | `0x474af4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x474af4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x474af4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x474af4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x474af4` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x474af4` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000032b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x474af4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x1000033b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x474af4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x474af4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x474af8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 241 | `0x474afc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 242 | `0x474b00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 243 | `0x474b04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 244 | `0x474b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (register, 0x5000, 4)` | Store value to memory address |
| 245 | `0x474b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 246 | `0x474b08` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(unique, 0x1000044f, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x474b08` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x474b08` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x474b08` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x474b08` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x474b08` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x474b08` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x474b08` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x474b08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x474b08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x474b08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x474b08` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x474b08` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x474b08` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000022b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x474b08` | **COPY** | `(unique, 0x1000044f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 261 | `0x474b0c` | **COPY** | `(ram, 0x9d8eac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 262 | `0x474b10` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000044b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x474b10` | **MULTIEQUAL** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (ram, 0x95eba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x474b10` | **MULTIEQUAL** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x474b10` | **MULTIEQUAL** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x474b10` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x474b10` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x474b10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x474b14` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (register, 0x4040, 4)` | Direct function call |
| 270 | `0x474b14` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x474b14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x474b14` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x474b14` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x474b14` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x474b14` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x474b14` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x474b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x474b18` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 279 | `0x474b24` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 280 | `0x474b24` | **CBRANCH** | `` | `(ram, 0x474b3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 281 | `0x474b2c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (ram, 0x95eba0, 4)` | Direct function call |
| 282 | `0x474b2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x474b2c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x474b2c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x474b2c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x474b2c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x474b2c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x474b2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x474b30` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 290 | `0x474b38` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 291 | `0x474b38` | **CBRANCH** | `` | `(ram, 0x474b48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x474b3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x474b3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x474b3c` | **MULTIEQUAL** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (ram, 0x95eba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x474b3c` | **MULTIEQUAL** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x474b3c` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x474b3c` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x474b3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x474b44` | **COPY** | `(ram, 0x9d8ead, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 300 | `0x474b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 301 | `0x474b48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x474b48` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x474b48` | **MULTIEQUAL** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (ram, 0x95eba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x474b48` | **MULTIEQUAL** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x474b48` | **MULTIEQUAL** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x474b48` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x474b48` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x474b48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x474b48` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x474b48` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x474b48` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x474b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x474b54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x474b58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 315 | `0x474b58` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x474b58` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x474b58` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x474b58` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x474b58` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x474b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x474b5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 322 | `0x474b5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 323 | `0x474b5c` | **CBRANCH** | `` | `(ram, 0x474b70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x474b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8ead, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 325 | `0x474b6c` | **CBRANCH** | `` | `(ram, 0x474d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x474b74` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (ram, 0x95eba0, 4)` | Direct function call |
| 327 | `0x474b74` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x474b74` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x474b74` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x474b74` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x474b74` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x474b74` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x474b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x474b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 335 | `0x474b78` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x474b78` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x474b78` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x474b78` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x474b78` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x474b78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x474b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x474b78` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x474b80` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (ram, 0x95eba0, 4)` | Direct function call |
| 344 | `0x474b80` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x474b80` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x474b80` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x474b80` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x474b80` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x474b80` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x474b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x474b84` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 352 | `0x474b84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8)` | Load value from memory address |
| 353 | `0x474b84` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x474b84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x474b84` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x474b84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x474b88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 358 | `0x474b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x474b88` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x474b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 361 | `0x474b8c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x474b8c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x474b8c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x474b8c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x474b8c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x474b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x474b8c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x474b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000283, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x474b90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 370 | `0x474b94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 371 | `0x474b98` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 372 | `0x474b9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 373 | `0x474b9c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x474b9c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x474b9c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x474b9c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x474b9c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x474b9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x474bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 380 | `0x474bac` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x474bac` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x474bac` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x474bac` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x474bac` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x474bac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x474bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x474bbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 388 | `0x474bc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 389 | `0x474bc4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9d8eb0, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 390 | `0x474bc8` | **CBRANCH** | `` | `(ram, 0x474bdc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 391 | `0x474bd4` | **COPY** | `(ram, 0x9d8eb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 392 | `0x474bd8` | **BRANCH** | `` | `(ram, 0x474c18, 1)` | Unconditional jump to target address |
| 393 | `0x474bd8` | **COPY** | `(unique, 0x10000453, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 394 | `0x474bf8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 395 | `0x474bfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x9d8eb4, 4), (register, 0x5020, 4)` | Floating-point addition |
| 396 | `0x474c0c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40000000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 397 | `0x474c0c` | **CBRANCH** | `` | `(ram, 0x474c18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 398 | `0x474c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 399 | `0x474c14` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x474c14` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x474c14` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x474c14` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x474c14` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(register, 0x5020, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x474c14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x474c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x474c18` | **MULTIEQUAL** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x474c18` | **MULTIEQUAL** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x474c18` | **MULTIEQUAL** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x474c18` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(unique, 0x10000453, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x474c18` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (register, 0x5020, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x474c18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x474c20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41b40000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 413 | `0x474c24` | **CBRANCH** | `` | `(ram, 0x474c40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 414 | `0x474c34` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc1b40000, 4)` | Floating-point less-than-or-equal |
| 415 | `0x474c34` | **CBRANCH** | `` | `(ram, 0x474c40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 416 | `0x474c38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 417 | `0x474c3c` | **BRANCH** | `` | `(ram, 0x474d3c, 1)` | Unconditional jump to target address |
| 418 | `0x474c44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41b40000, 4)` | Floating-point less-than-or-equal |
| 419 | `0x474c44` | **CBRANCH** | `` | `(ram, 0x474c60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x474c50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42870000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 421 | `0x474c54` | **CBRANCH** | `` | `(ram, 0x474c60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 422 | `0x474c58` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 423 | `0x474c5c` | **BRANCH** | `` | `(ram, 0x474d3c, 1)` | Unconditional jump to target address |
| 424 | `0x474c6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42870000, 4)` | Floating-point less-than-or-equal |
| 425 | `0x474c6c` | **CBRANCH** | `` | `(ram, 0x474c88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 426 | `0x474c78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42e10000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 427 | `0x474c7c` | **CBRANCH** | `` | `(ram, 0x474c88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 428 | `0x474c80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 429 | `0x474c84` | **BRANCH** | `` | `(ram, 0x474d3c, 1)` | Unconditional jump to target address |
| 430 | `0x474c94` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42e10000, 4)` | Floating-point less-than-or-equal |
| 431 | `0x474c94` | **CBRANCH** | `` | `(ram, 0x474cb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 432 | `0x474ca0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x431d8000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 433 | `0x474ca4` | **CBRANCH** | `` | `(ram, 0x474cb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 434 | `0x474ca8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 435 | `0x474cac` | **BRANCH** | `` | `(ram, 0x474d3c, 1)` | Unconditional jump to target address |
| 436 | `0x474cb8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 437 | `0x474cc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x431d8000, 4)` | Floating-point less-than-or-equal |
| 438 | `0x474cc0` | **CBRANCH** | `` | `(ram, 0x474d3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 439 | `0x474ccc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc31d8000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 440 | `0x474cd0` | **CBRANCH** | `` | `(ram, 0x474d3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 441 | `0x474cd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc31d8000, 4)` | Floating-point less-than-or-equal |
| 442 | `0x474cd4` | **CBRANCH** | `` | `(ram, 0x474cf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x474ce0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc2e10000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 444 | `0x474ce4` | **CBRANCH** | `` | `(ram, 0x474cf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 445 | `0x474ce8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 446 | `0x474cec` | **BRANCH** | `` | `(ram, 0x474d3c, 1)` | Unconditional jump to target address |
| 447 | `0x474cfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc2e10000, 4)` | Floating-point less-than-or-equal |
| 448 | `0x474cfc` | **CBRANCH** | `` | `(ram, 0x474d18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 449 | `0x474d08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc2870000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 450 | `0x474d0c` | **CBRANCH** | `` | `(ram, 0x474d18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 451 | `0x474d10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 452 | `0x474d14` | **BRANCH** | `` | `(ram, 0x474d3c, 1)` | Unconditional jump to target address |
| 453 | `0x474d24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc2870000, 4)` | Floating-point less-than-or-equal |
| 454 | `0x474d24` | **CBRANCH** | `` | `(ram, 0x474d40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x474d30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1b40000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 456 | `0x474d34` | **CBRANCH** | `` | `(ram, 0x474d40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 457 | `0x474d38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 458 | `0x474d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000490, 8), (register, 0x4040, 4)` | Store value to memory address |
| 459 | `0x474d3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x474d3c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x474d3c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x474d3c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x474d3c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x474d3c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x474d3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x474d3c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x474d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a3, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x474d3c` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 469 | `0x474d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 470 | `0x474d40` | **MULTIEQUAL** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x474d40` | **MULTIEQUAL** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x474d40` | **MULTIEQUAL** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x474d40` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x474d40` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x474d40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x474d40` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x474d40` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x474d40` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x474d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x474d4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x474d50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 482 | `0x474d50` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x474d50` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x474d50` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x474d50` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x474d50` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x474d50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x474d54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 489 | `0x474d54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 490 | `0x474d54` | **CBRANCH** | `` | `(ram, 0x474a14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x474d5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (ram, 0x95eba0, 4)` | Direct function call |
| 492 | `0x474d5c` | **INDIRECT** | `(ram, 0x95eba0, 4)` | `(ram, 0x95eba0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x474d5c` | **INDIRECT** | `(ram, 0x9d8eac, 1)` | `(ram, 0x9d8eac, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x474d5c` | **INDIRECT** | `(ram, 0x9d8ead, 1)` | `(ram, 0x9d8ead, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x474d5c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x474d5c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x474d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x474d60` | **CBRANCH** | `` | `(ram, 0x474a14, 1), (unique, 0x10000149, 1)` | Conditional branch based on boolean condition |
| 499 | `0x474d60` | **BOOL_NEGATE** | `(unique, 0x10000149, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 500 | `0x474d64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 501 | `0x474d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x474d68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 503 | `0x474d68` | **CBRANCH** | `` | `(ram, 0x474d70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 504 | `0x474d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 4)` | Store value to memory address |
| 505 | `0x474d6c` | **INDIRECT** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x474d6c` | **INDIRECT** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x474d6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x474d6c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x474d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x474d6c` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 511 | `0x474d70` | **MULTIEQUAL** | `(ram, 0x9d8eb0, 4)` | `(ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x474d70` | **MULTIEQUAL** | `(ram, 0x9d8eb4, 4)` | `(ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x474d70` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x474d78` | **COPY** | `(ram, 0x9d8eac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 515 | `0x474d7c` | **COPY** | `(ram, 0x9d8ead, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 516 | `0x474d80` | **COPY** | `(ram, 0x95eba0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 517 | `0x474d84` | **BRANCH** | `` | `(ram, 0x474a14, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar9 | (VARIABLE, 0x0, 8) | ? | — | 262 | 937 | 675 |
| CVar9 | (VARIABLE, 0x0, 8) | ? | — | 293 | 938 | 645 |
| CVar9 | (VARIABLE, 0x0, 8) | ? | — | 353 | 941 | 588 |
| CVar9 | (VARIABLE, 0x0, 8) | ? | — | 360 | 942 | 582 |
| this | (register, 0x4000, 8) | ? | — | 100 | 3170 | 3070 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 133 | 140 | 7 |
| bVar1 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 516 | 2966 | 2450 |
| uVar2 | (register, 0x4000, 4) | ? | — | 100 | 102 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 168 | 174 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 327 | 329 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 506 | 508 | 2 |
| HVar3 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 199 | 3163 | 2964 |
| iVar4 | (unique, 0x1000044b, 4) | ? | — | 2389 | 3162 | 773 |
| iVar4 | (register, 0x4000, 4) | ? | — | 119 | 130 | 11 |
| iVar4 | (register, 0x4040, 4) | ? | — | 262 | 2389 | 2127 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 34 | 3012 | 2978 |
| this_00 | (register, 0x4000, 8) | ? | — | 77 | 79 | 2 |
| uVar6 | (register, 0x4040, 4) | ? | — | 497 | 2461 | 1964 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2461 | 2468 | 7 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2460 | 2461 | 1 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2461 | 2467 | 6 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2461 | 2466 | 5 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2461 | 2465 | 4 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2461 | 2464 | 3 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2461 | 2463 | 2 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2461 | 2462 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 327 | 1683 | 1356 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1682 | 1683 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 263 | 1682 | 1419 |
| fVar7 | (register, 0x5000, 4) | ? | — | 294 | 1683 | 1389 |
| fVar7 | (register, 0x5000, 4) | ? | — | 397 | 421 | 24 |
| fVar7 | (register, 0x5000, 4) | ? | — | 426 | 3164 | 2738 |
| fVar7 | (register, 0x5020, 4) | ? | — | 216 | 238 | 22 |
| fVar7 | (register, 0x5040, 4) | ? | — | 374 | 386 | 12 |
| fVar8 | (register, 0x5020, 4) | ? | — | 327 | 1805 | 1478 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1804 | 1805 | 1 |
| fVar8 | (register, 0x5020, 4) | ? | — | 936 | 1804 | 868 |
| fVar8 | (register, 0x5020, 4) | ? | — | 294 | 1805 | 1511 |
| fVar8 | (register, 0x5060, 4) | ? | — | 228 | 238 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonHydraulics * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4040, 4) | 0x474b10 | CALL@0x474b14 |
| uVar6 | (register, 0x4040, 4) | 0x474d3c | STORE@0x474d3c |
| fVar7 | (register, 0x5000, 4) | 0x474b48 | CALLIND@0x474b58 |
| fVar7 | (register, 0x5000, 4) | 0x474b3c | MULTIEQUAL@0x474b48 |
| fVar8 | (register, 0x5020, 4) | 0x474b48 | CALLIND@0x474b58 |
| fVar8 | (register, 0x5020, 4) | 0x474b3c | MULTIEQUAL@0x474b48 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 145

## Decompiler AST

Nodes: 1092 | Edges: 1091

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4749d0 | — |
| block_1 | BlockNode | B1 | 0x474a04 | — |
| block_2 | BlockNode | B2 | 0x474a0c | — |
| block_3 | BlockNode | B3 | 0x474a28 | — |
| block_4 | BlockNode | B4 | 0x474a38 | — |
| block_5 | BlockNode | B5 | 0x474a40 | — |
| block_6 | BlockNode | B6 | 0x474a58 | — |
| block_7 | BlockNode | B7 | 0x474a60 | — |
| block_8 | BlockNode | B8 | 0x474a78 | — |
| block_9 | BlockNode | B9 | 0x474a88 | — |
| block_10 | BlockNode | B10 | 0x474a14 | — |
| block_11 | BlockNode | B11 | 0x474aac | — |
| block_12 | BlockNode | B12 | 0x474acc | — |
| block_13 | BlockNode | B13 | 0x474a14 | — |
| block_14 | BlockNode | B14 | 0x474ad4 | — |
| block_15 | BlockNode | B15 | 0x474ae0 | — |
| block_16 | BlockNode | B16 | 0x474b10 | — |
| block_17 | BlockNode | B17 | 0x474b28 | — |
| block_18 | BlockNode | B18 | 0x474b3c | — |
| block_19 | BlockNode | B19 | 0x474b48 | — |
| block_20 | BlockNode | B20 | 0x474b60 | — |
| block_21 | BlockNode | B21 | 0x474b70 | — |
| block_22 | BlockNode | B22 | 0x474bdc | — |
| block_23 | BlockNode | B23 | 0x474c10 | — |
| block_24 | BlockNode | B24 | 0x474bcc | — |
| block_25 | BlockNode | B25 | 0x474c18 | — |
| block_26 | BlockNode | B26 | 0x474c28 | — |
| block_27 | BlockNode | B27 | 0x474c40 | — |
| block_28 | BlockNode | B28 | 0x474c48 | — |
| block_29 | BlockNode | B29 | 0x474c60 | — |
| block_30 | BlockNode | B30 | 0x474c70 | — |
| block_31 | BlockNode | B31 | 0x474c88 | — |
| block_32 | BlockNode | B32 | 0x474c98 | — |
| block_33 | BlockNode | B33 | 0x474cb0 | — |
| block_34 | BlockNode | B34 | 0x474cc4 | — |
| block_35 | BlockNode | B35 | 0x474cd4 | — |
| block_36 | BlockNode | B36 | 0x474cd8 | — |
| block_37 | BlockNode | B37 | 0x474cf0 | — |
| block_38 | BlockNode | B38 | 0x474d00 | — |
| block_39 | BlockNode | B39 | 0x474d18 | — |
| block_40 | BlockNode | B40 | 0x474d28 | — |
| block_41 | BlockNode | B41 | 0x474d38 | — |
| block_42 | BlockNode | B42 | 0x474d10 | — |
| block_43 | BlockNode | B43 | 0x474ce8 | — |
| block_44 | BlockNode | B44 | 0x474ca8 | — |
| block_45 | BlockNode | B45 | 0x474c80 | — |
| block_46 | BlockNode | B46 | 0x474c58 | — |
| block_47 | BlockNode | B47 | 0x474c38 | — |
| block_48 | BlockNode | B48 | 0x474d3c | — |
| block_49 | BlockNode | B49 | 0x474d40 | — |
| block_50 | BlockNode | B50 | 0x474d58 | — |
| block_51 | BlockNode | B51 | 0x474d64 | — |
| block_52 | BlockNode | B52 | 0x474d6c | — |
| block_53 | BlockNode | B53 | 0x474d70 | — |
| block_54 | BlockNode | B54 | 0x474a14 | — |
| stmt_0 | StmtNode | call | 0x4749e8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x10000457, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4749e8 | 1 |
| expr_3 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4749e8 | 2 |
| expr_5 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4749e8 | 3 |
| expr_7 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4749e8 | 4 |
| expr_9 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4749e8 | 5 |
| expr_11 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4749e8 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4749e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000457, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x4749f8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4749f8 | 9 |
| expr_19 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4749f8 | 10 |
| expr_21 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4749f8 | 11 |
| expr_23 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4749f8 | 12 |
| expr_25 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4749f8 | 13 |
| expr_27 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4749f8 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4749f8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4749fc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4749fc | 17 |
| expr_35 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x22, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4749fc | 18 |
| expr_37 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x22, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4749fc | 19 |
| expr_39 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x22, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4749fc | 20 |
| expr_41 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x22, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4749fc | 21 |
| expr_43 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x22, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4749fc | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x22, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x474a00 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x474a00 | 24 |
| expr_49 | ExprNode | None (ram, 0x474a0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x474a04 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x474a04 | 26 |
| expr_53 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x474a04 | 27 |
| expr_55 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x474a04 | 28 |
| expr_57 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000153, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x474a04 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000467, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x474a08 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fb, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x474a08 | 31 |
| expr_63 | ExprNode | None (ram, 0x474a28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x474a08 | 32 |
| expr_65 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x474a08 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x100000fa, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | store | 0x474a0c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x474a0c | 35 |
| expr_71 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x30, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x474a0c | 36 |
| expr_73 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x30, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x474a0c | 37 |
| expr_75 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x30, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x474a0c | 38 |
| expr_77 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x30, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x474a0c | 39 |
| expr_79 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x474a0c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x30, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x474a0c | 41 |
| expr_83 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x474a0c | 42 |
| expr_85 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_86 | StmtNode | store | 0x474a0c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000433, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x474a10 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x474a10 | 45 |
| expr_91 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x33, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x474a10 | 46 |
| expr_93 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x33, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x474a10 | 47 |
| expr_95 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x33, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x474a10 | 48 |
| expr_97 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x33, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x474a10 | 49 |
| expr_99 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x33, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x474a10 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x474a10 | 51 |
| expr_103 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x474a10 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0xc4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x474a10 | 53 |
| expr_107 | ExprNode | (unique, 0x1000046f, 8) (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x474a14 | 54 |
| expr_109 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x474a14 | 55 |
| expr_111 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x474a14 | 56 |
| expr_113 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x474a14 | 57 |
| expr_115 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x474a14 | 58 |
| expr_117 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x474a14 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_120 | StmtNode | return | 0x474a24 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x474a24 | 61 |
| expr_123 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x474a24 | 62 |
| expr_125 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x474a24 | 63 |
| expr_127 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x474a24 | 64 |
| expr_129 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x474a24 | 65 |
| expr_131 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x474a24 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x474a24 | 67 |
| expr_135 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x474a24 | 68 |
| expr_137 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x474a24 | 69 |
| expr_139 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x474a24 | 70 |
| expr_141 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x474a24 | 71 |
| expr_143 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x474a24 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_146 | StmtNode | return | 0x474a24 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x474a24 | 74 |
| expr_149 | ExprNode | (ram, 0x95eba0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x474a24 | 75 |
| expr_151 | ExprNode | (ram, 0x9d8eac, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x474a24 | 76 |
| expr_153 | ExprNode | (ram, 0x9d8ead, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x474a24 | 77 |
| expr_155 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x474a24 | 78 |
| expr_157 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x474a24 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_160 | StmtNode | return | 0x474a24 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x474a24 | 81 |
| expr_163 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x474a24 | 82 |
| expr_165 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x474a24 | 83 |
| expr_167 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x474a24 | 84 |
| expr_169 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x474a24 | 85 |
| expr_171 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x474a24 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_174 | StmtNode | return | 0x474a24 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x474a2c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x474a2c | 89 |
| expr_179 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x4d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x474a2c | 90 |
| expr_181 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x4d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x474a2c | 91 |
| expr_183 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x4d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x474a2c | 92 |
| expr_185 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x4d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x474a2c | 93 |
| expr_187 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x4d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x474a2c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4d, 4) | — | — |
| stmt_190 | StmtNode | call | 0x474a30 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (ram, 0x325c50, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x474a30 | 96 |
| expr_193 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x4f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x474a30 | 97 |
| expr_195 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x4f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x474a30 | 98 |
| expr_197 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x4f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x474a30 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x4f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x474a30 | 100 |
| expr_201 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x4f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x474a30 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4f, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x474a34 | 102 |
| expr_205 | ExprNode | None (ram, 0x474a40, 1), (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | store | 0x474a38 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x474a38 | 104 |
| expr_209 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x58, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x474a38 | 105 |
| expr_211 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x58, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x474a38 | 106 |
| expr_213 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x58, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x474a38 | 107 |
| expr_215 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x58, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x474a38 | 108 |
| expr_217 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x58, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x474a38 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x58, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x474a38 | 110 |
| expr_221 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x474a38 | 111 |
| expr_223 | ExprNode | (unique, 0x10000443, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_224 | StmtNode | store | 0x474a38 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | store | 0x474a3c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x474a3c | 114 |
| expr_229 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x5b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x474a3c | 115 |
| expr_231 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x5b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x474a3c | 116 |
| expr_233 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x5b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x474a3c | 117 |
| expr_235 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x5b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x474a3c | 118 |
| expr_237 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x5b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x474a3c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x474a3c | 120 |
| expr_241 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x474a3c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8), (const, 0xc4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x474a3c | 122 |
| expr_245 | ExprNode | (unique, 0x10000477, 8) (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | load | 0x474a40 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x474a40 | 124 |
| expr_249 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x474a40 | 125 |
| expr_251 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x474a40 | 126 |
| expr_253 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x474a40 | 127 |
| expr_255 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x474a40 | 128 |
| expr_257 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x474a40 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x474a40 | 130 |
| expr_261 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x474a40 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x474a40 | 132 |
| expr_265 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x474a4c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x474a4c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x474a50 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x474a50 | 136 |
| expr_273 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x64, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x474a50 | 137 |
| expr_275 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x64, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x474a50 | 138 |
| expr_277 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x64, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x474a50 | 139 |
| expr_279 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x64, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x474a50 | 140 |
| expr_281 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x64, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x474a50 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x64, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x474a54 | 142 |
| expr_285 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x474a54 | 143 |
| expr_287 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x474a54 | 144 |
| expr_289 | ExprNode | None (ram, 0x474aac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_290 | StmtNode | call | 0x474a58 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x474a58 | 146 |
| expr_293 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x6b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x474a58 | 147 |
| expr_295 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x6b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x474a58 | 148 |
| expr_297 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x6b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x474a58 | 149 |
| expr_299 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x6b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x474a58 | 150 |
| expr_301 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x6b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x474a58 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x474a5c | 152 |
| expr_305 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x474a5c | 153 |
| expr_307 | ExprNode | None (ram, 0x474a78, 1), (unique, 0x31300, 1) | — | — |
| stmt_308 | StmtNode | call | 0x474a6c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x321ab0, 8), (unique, 0x1000047f, 8), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x474a6c | 155 |
| expr_311 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0x77, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x474a6c | 156 |
| expr_313 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0x77, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x474a6c | 157 |
| expr_315 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0x77, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x474a6c | 158 |
| expr_317 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x77, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x474a6c | 159 |
| expr_319 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x77, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x474a6c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x474a6c | 161 |
| expr_323 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x474a74 | 162 |
| expr_325 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x474a74 | 163 |
| expr_327 | ExprNode | None (ram, 0x474aac, 1), (unique, 0x2400, 1) | — | — |
| stmt_328 | StmtNode | load | 0x474a78 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x474a78 | 165 |
| expr_331 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x474a78 | 166 |
| expr_333 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x474a78 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x474a78 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x474a7c | 169 |
| expr_339 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | store | 0x474a80 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000487, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x474a80 | 171 |
| expr_343 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x8b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x474a80 | 172 |
| expr_345 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x8b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x474a80 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x474a80 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x474a80 | 175 |
| expr_351 | ExprNode | (unique, 0x10000487, 1) (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x474a84 | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x474a84 | 177 |
| expr_355 | ExprNode | None (ram, 0x474a8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | store | 0x474a88 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x474a88 | 179 |
| expr_359 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0x90, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x474a88 | 180 |
| expr_361 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0x90, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x474a88 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x90, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x474a88 | 182 |
| expr_365 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x474a88 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ab, 8), (const, 0xc4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x474a88 | 184 |
| expr_369 | ExprNode | (unique, 0x10000488, 8) (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x474a8c | 185 |
| expr_371 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x474a8c | 186 |
| expr_373 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x474a8c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_376 | StmtNode | load | 0x474aac | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x474aac | 189 |
| expr_379 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x474aac | 190 |
| expr_381 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x474aac | 191 |
| expr_383 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x474aac | 192 |
| expr_385 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x474aac | 193 |
| expr_387 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x474aac | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x474aac | 195 |
| expr_391 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x474aac | 196 |
| expr_393 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x474aac | 197 |
| expr_395 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | load | 0x474ab8 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x474ab8 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | call | 0x474abc | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | assignment | 0x474abc | 201 |
| expr_403 | ExprNode | (ram, 0x95eba0, 4) (ram, 0x95eba0, 4), (const, 0xa8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x474abc | 202 |
| expr_405 | ExprNode | (ram, 0x9d8eac, 1) (ram, 0x9d8eac, 1), (const, 0xa8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x474abc | 203 |
| expr_407 | ExprNode | (ram, 0x9d8ead, 1) (ram, 0x9d8ead, 1), (const, 0xa8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x474abc | 204 |
| expr_409 | ExprNode | (ram, 0x9d8eb0, 4) (ram, 0x9d8eb0, 4), (const, 0xa8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x474abc | 205 |
| expr_411 | ExprNode | (ram, 0x9d8eb4, 4) (ram, 0x9d8eb4, 4), (const, 0xa8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x474abc | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x474ac8 | 207 |
| expr_415 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x474ac8 | 208 |
| expr_417 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x474ac8 | 209 |
| expr_419 | ExprNode | None (ram, 0x474ad4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x474acc | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (ram, 0x95eba0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x474ad0 | 211 |
| expr_423 | ExprNode | None (ram, 0x474a14, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x474adc | 212 |
| expr_425 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fc, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x474adc | 213 |
| expr_427 | ExprNode | None (ram, 0x474b10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x474adc | 214 |
| expr_429 | ExprNode | (unique, 0x100000fc, 1) (ram, 0x9d8eac, 1), (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x474adc | 215 |
| expr_431 | ExprNode | (unique, 0x1000044b, 4) (ram, 0x95eba0, 4) | — | — |
| stmt_432 | StmtNode | load | 0x474ae0 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x474ae0 | 217 |
| expr_435 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x474ae0 | 218 |
| expr_437 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x474ae0 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fb, 8), (const, 0x84, 8) | — | — |
| stmt_440 | StmtNode | load | 0x474af0 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_442 | StmtNode | load | 0x474af0 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4749e8 | (ram, 0x3226b0, 8)((unique, 0x10000457, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x10000457, 8) | inferred |
| 1 | 0x4749e8 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x19, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x19, 4) | inferred |
| 2 | 0x4749e8 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x19, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x19, 4) | inferred |
| 3 | 0x4749e8 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x19, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x19, 4) | inferred |
| 4 | 0x4749e8 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x19, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x19, 4) | inferred |
| 5 | 0x4749e8 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x19, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x19, 4) | inferred |
| 6 | 0x4749e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19, 4) | inferred |
| 7 | 0x4749e8 | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4749f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 9 | 0x4749f8 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x20, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x20, 4) | inferred |
| 10 | 0x4749f8 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x20, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x20, 4) | inferred |
| 11 | 0x4749f8 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x20, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x20, 4) | inferred |
| 12 | 0x4749f8 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x20, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x20, 4) | inferred |
| 13 | 0x4749f8 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x20, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x20, 4) | inferred |
| 14 | 0x4749f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20, 4) | inferred |
| 15 | 0x4749f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 16 | 0x4749fc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 17 | 0x4749fc | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x22, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x22, 4) | inferred |
| 18 | 0x4749fc | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x22, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x22, 4) | inferred |
| 19 | 0x4749fc | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x22, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x22, 4) | inferred |
| 20 | 0x4749fc | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x22, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x22, 4) | inferred |
| 21 | 0x4749fc | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x22, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x22, 4) | inferred |
| 22 | 0x4749fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22, 4) | inferred |
| 23 | 0x474a00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x474a00 | if ((unique, 0x31600, 1)) goto (ram, 0x474a0c, 1) |  | (ram, 0x474a0c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x474a04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x474a04 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 27 | 0x474a04 | (unique, 0x10000467, 8) = (unique, 0x1000045f, 8) + (const, 0x2, 8) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x2, 8) | exact |
| 28 | 0x474a04 | (unique, 0x1000045f, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000153, 8) | inferred |
| 29 | 0x474a04 | (unique, 0xbc00, 8) = cast((unique, 0x10000467, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000467, 8) | inferred |
| 30 | 0x474a08 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000fb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fb, 1), (const, 0x0, 1) | inferred |
| 31 | 0x474a08 | if ((unique, 0x30c00, 1)) goto (ram, 0x474a28, 1) |  | (ram, 0x474a28, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x474a08 | (unique, 0x100000fa, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000fa, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 33 | 0x474a08 | (unique, 0x100000fb, 1) = int_and((unique, 0x100000fa, 1), (const, 0x1, 1)) | (unique, 0x100000fb, 1) | (unique, 0x100000fa, 1), (const, 0x1, 1) | inferred |
| 34 | 0x474a0c | *((unique, 0x1000042b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 1) | exact |
| 35 | 0x474a0c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x30, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x30, 4) | inferred |
| 36 | 0x474a0c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x30, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x30, 4) | inferred |
| 37 | 0x474a0c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x30, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x30, 4) | inferred |
| 38 | 0x474a0c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x30, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x30, 4) | inferred |
| 39 | 0x474a0c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x30, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x30, 4) | inferred |
| 40 | 0x474a0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30, 4) | inferred |
| 41 | 0x474a0c | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 42 | 0x474a0c | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 43 | 0x474a0c | *((unique, 0x10000433, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000433, 8), (const, 0x0, 1) | exact |
| 44 | 0x474a10 | *((unique, 0x1000046f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x0, 4) | exact |
| 45 | 0x474a10 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x33, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x33, 4) | inferred |
| 46 | 0x474a10 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x33, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x33, 4) | inferred |
| 47 | 0x474a10 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x33, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x33, 4) | inferred |
| 48 | 0x474a10 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x33, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x33, 4) | inferred |
| 49 | 0x474a10 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x33, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x33, 4) | inferred |
| 50 | 0x474a10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 51 | 0x474a10 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x474a10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0xc4, 8) | inferred |
| 53 | 0x474a10 | (unique, 0x1000046f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000046f, 8) | (unique, 0xc000, 8) | inferred |
| 54 | 0x474a14 | (ram, 0x95eba0, 4) = phi((ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | inferred |
| 55 | 0x474a14 | (ram, 0x9d8eac, 1) = phi((ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | inferred |
| 56 | 0x474a14 | (ram, 0x9d8ead, 1) = phi((ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | inferred |
| 57 | 0x474a14 | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 58 | 0x474a14 | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | inferred |
| 59 | 0x474a14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 60 | 0x474a24 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x474a24 | (ram, 0x95eba0, 4) = copy((ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4) | inferred |
| 62 | 0x474a24 | (ram, 0x9d8eac, 1) = copy((ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1) | inferred |
| 63 | 0x474a24 | (ram, 0x9d8ead, 1) = copy((ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1) | inferred |
| 64 | 0x474a24 | (ram, 0x9d8eb0, 4) = copy((ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4) | inferred |
| 65 | 0x474a24 | (ram, 0x9d8eb4, 4) = copy((ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4) | inferred |
| 66 | 0x474a24 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 67 | 0x474a24 | (ram, 0x95eba0, 4) = copy((ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4) | inferred |
| 68 | 0x474a24 | (ram, 0x9d8eac, 1) = copy((ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1) | inferred |
| 69 | 0x474a24 | (ram, 0x9d8ead, 1) = copy((ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1) | inferred |
| 70 | 0x474a24 | (ram, 0x9d8eb0, 4) = copy((ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4) | inferred |
| 71 | 0x474a24 | (ram, 0x9d8eb4, 4) = copy((ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4) | inferred |
| 72 | 0x474a24 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 73 | 0x474a24 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x474a24 | (ram, 0x95eba0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95eba0, 4) | (const, 0xffffffff, 4) | inferred |
| 75 | 0x474a24 | (ram, 0x9d8eac, 1) = copy((const, 0x0, 1)) | (ram, 0x9d8eac, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x474a24 | (ram, 0x9d8ead, 1) = copy((const, 0x0, 1)) | (ram, 0x9d8ead, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x474a24 | (ram, 0x9d8eb0, 4) = copy((ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4) | inferred |
| 78 | 0x474a24 | (ram, 0x9d8eb4, 4) = copy((ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4) | inferred |
| 79 | 0x474a24 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 80 | 0x474a24 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x474a24 | (ram, 0x95eba0, 4) = copy((ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4) | inferred |
| 82 | 0x474a24 | (ram, 0x9d8eac, 1) = copy((ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1) | inferred |
| 83 | 0x474a24 | (ram, 0x9d8ead, 1) = copy((ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1) | inferred |
| 84 | 0x474a24 | (ram, 0x9d8eb0, 4) = copy((ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4) | inferred |
| 85 | 0x474a24 | (ram, 0x9d8eb4, 4) = copy((ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4) | inferred |
| 86 | 0x474a24 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 87 | 0x474a24 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x474a2c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 89 | 0x474a2c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x4d, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x4d, 4) | inferred |
| 90 | 0x474a2c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x4d, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x4d, 4) | inferred |
| 91 | 0x474a2c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x4d, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x4d, 4) | inferred |
| 92 | 0x474a2c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x4d, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x4d, 4) | inferred |
| 93 | 0x474a2c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x4d, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x4d, 4) | inferred |
| 94 | 0x474a2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d, 4) | inferred |
| 95 | 0x474a30 | (register, 0x4000, 1) = (ram, 0x325c50, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x325c50, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x474a30 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x4f, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x4f, 4) | inferred |
| 97 | 0x474a30 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x4f, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x4f, 4) | inferred |
| 98 | 0x474a30 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x4f, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x4f, 4) | inferred |
| 99 | 0x474a30 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x4f, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x4f, 4) | inferred |
| 100 | 0x474a30 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x4f, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x4f, 4) | inferred |
| 101 | 0x474a30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4f, 4) | inferred |
| 102 | 0x474a34 | if ((register, 0x4000, 1)) goto (ram, 0x474a40, 1) |  | (ram, 0x474a40, 1), (register, 0x4000, 1) | inferred |
| 103 | 0x474a38 | *((unique, 0x1000043b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x0, 1) | exact |
| 104 | 0x474a38 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x58, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x58, 4) | inferred |
| 105 | 0x474a38 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x58, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x58, 4) | inferred |
| 106 | 0x474a38 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x58, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x58, 4) | inferred |
| 107 | 0x474a38 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x58, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x58, 4) | inferred |
| 108 | 0x474a38 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x58, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x58, 4) | inferred |
| 109 | 0x474a38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58, 4) | inferred |
| 110 | 0x474a38 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 111 | 0x474a38 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 112 | 0x474a38 | *((unique, 0x10000443, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x0, 1) | exact |
| 113 | 0x474a3c | *((unique, 0x10000477, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 4) | exact |
| 114 | 0x474a3c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x5b, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x5b, 4) | inferred |
| 115 | 0x474a3c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x5b, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x5b, 4) | inferred |
| 116 | 0x474a3c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x5b, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x5b, 4) | inferred |
| 117 | 0x474a3c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x5b, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x5b, 4) | inferred |
| 118 | 0x474a3c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x5b, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x5b, 4) | inferred |
| 119 | 0x474a3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b, 4) | inferred |
| 120 | 0x474a3c | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x474a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000183, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8), (const, 0xc4, 8) | inferred |
| 122 | 0x474a3c | (unique, 0x10000477, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000477, 8) | (unique, 0xc000, 8) | inferred |
| 123 | 0x474a40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 124 | 0x474a40 | (ram, 0x95eba0, 4) = phi((ram, 0x95eba0, 4), (ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | inferred |
| 125 | 0x474a40 | (ram, 0x9d8eac, 1) = phi((ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | inferred |
| 126 | 0x474a40 | (ram, 0x9d8ead, 1) = phi((ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | inferred |
| 127 | 0x474a40 | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 128 | 0x474a40 | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | inferred |
| 129 | 0x474a40 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 130 | 0x474a40 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x474a40 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 132 | 0x474a40 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 133 | 0x474a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x474a4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 135 | 0x474a50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x474a50 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x64, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x64, 4) | inferred |
| 137 | 0x474a50 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x64, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x64, 4) | inferred |
| 138 | 0x474a50 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x64, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x64, 4) | inferred |
| 139 | 0x474a50 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x64, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x64, 4) | inferred |
| 140 | 0x474a50 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x64, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x64, 4) | inferred |
| 141 | 0x474a50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 142 | 0x474a54 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 143 | 0x474a54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 144 | 0x474a54 | if ((unique, 0x30c00, 1)) goto (ram, 0x474aac, 1) |  | (ram, 0x474aac, 1), (unique, 0x30c00, 1) | inferred |
| 145 | 0x474a58 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 146 | 0x474a58 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x6b, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x6b, 4) | inferred |
| 147 | 0x474a58 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x6b, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x6b, 4) | inferred |
| 148 | 0x474a58 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x6b, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x6b, 4) | inferred |
| 149 | 0x474a58 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x6b, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x6b, 4) | inferred |
| 150 | 0x474a58 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x6b, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x6b, 4) | inferred |
| 151 | 0x474a58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b, 4) | inferred |
| 152 | 0x474a5c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 153 | 0x474a5c | if ((unique, 0x31300, 1)) goto (ram, 0x474a78, 1) |  | (ram, 0x474a78, 1), (unique, 0x31300, 1) | inferred |
| 154 | 0x474a6c | (register, 0x4000, 4) = (ram, 0x321ab0, 8)((unique, 0x1000047f, 8), (const, 0x3ed70a3d, 4)) | (register, 0x4000, 4) | (ram, 0x321ab0, 8), (unique, 0x1000047f, 8), (const, 0x3ed70a3d, 4) | inferred |
| 155 | 0x474a6c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x77, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x77, 4) | inferred |
| 156 | 0x474a6c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x77, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x77, 4) | inferred |
| 157 | 0x474a6c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x77, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x77, 4) | inferred |
| 158 | 0x474a6c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x77, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x77, 4) | inferred |
| 159 | 0x474a6c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x77, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x77, 4) | inferred |
| 160 | 0x474a6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 161 | 0x474a6c | (unique, 0x1000047f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x474a74 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 163 | 0x474a74 | if ((unique, 0x2400, 1)) goto (ram, 0x474aac, 1) |  | (ram, 0x474aac, 1), (unique, 0x2400, 1) | inferred |
| 164 | 0x474a78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x474a78 | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 166 | 0x474a78 | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | inferred |
| 167 | 0x474a78 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 168 | 0x474a78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 169 | 0x474a7c | (unique, 0x74700, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 170 | 0x474a80 | *((unique, 0xbc00, 8)) = (unique, 0x10000487, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000487, 1) | exact |
| 171 | 0x474a80 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x8b, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x8b, 4) | inferred |
| 172 | 0x474a80 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x8b, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x8b, 4) | inferred |
| 173 | 0x474a80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8b, 4) | inferred |
| 174 | 0x474a80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 175 | 0x474a80 | (unique, 0x10000487, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000487, 1) | (unique, 0x74700, 1) | inferred |
| 176 | 0x474a84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 177 | 0x474a84 | if ((unique, 0x31500, 1)) goto (ram, 0x474a8c, 1) |  | (ram, 0x474a8c, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x474a88 | *((unique, 0x10000488, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4) | exact |
| 179 | 0x474a88 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x90, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x90, 4) | inferred |
| 180 | 0x474a88 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x90, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x90, 4) | inferred |
| 181 | 0x474a88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x90, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x90, 4) | inferred |
| 182 | 0x474a88 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x474a88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ab, 8), (const, 0xc4, 8) | inferred |
| 184 | 0x474a88 | (unique, 0x10000488, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000488, 8) | (unique, 0xc000, 8) | inferred |
| 185 | 0x474a8c | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 186 | 0x474a8c | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | inferred |
| 187 | 0x474a8c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 188 | 0x474aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 189 | 0x474aac | (ram, 0x95eba0, 4) = phi((ram, 0x95eba0, 4), (ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | inferred |
| 190 | 0x474aac | (ram, 0x9d8eac, 1) = phi((ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | inferred |
| 191 | 0x474aac | (ram, 0x9d8ead, 1) = phi((ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | inferred |
| 192 | 0x474aac | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 193 | 0x474aac | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | inferred |
| 194 | 0x474aac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 195 | 0x474aac | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x474aac | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 197 | 0x474aac | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 198 | 0x474ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x474ab8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 200 | 0x474abc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x474abc | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0xa8, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0xa8, 4) | inferred |
| 202 | 0x474abc | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0xa8, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0xa8, 4) | inferred |
| 203 | 0x474abc | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0xa8, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0xa8, 4) | inferred |
| 204 | 0x474abc | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0xa8, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0xa8, 4) | inferred |
| 205 | 0x474abc | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0xa8, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0xa8, 4) | inferred |
| 206 | 0x474abc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa8, 4) | inferred |
| 207 | 0x474ac8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 208 | 0x474ac8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x474ac8 | if ((unique, 0x30c00, 1)) goto (ram, 0x474ad4, 1) |  | (ram, 0x474ad4, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x474acc | (register, 0x108, 1) = int_equal((ram, 0x95eba0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95eba0, 4), (const, 0xffffffff, 4) | inferred |
| 211 | 0x474ad0 | if ((register, 0x108, 1)) goto (ram, 0x474a14, 1) |  | (ram, 0x474a14, 1), (register, 0x108, 1) | inferred |
| 212 | 0x474adc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000fc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fc, 1), (const, 0x0, 1) | inferred |
| 213 | 0x474adc | if ((unique, 0x30c00, 1)) goto (ram, 0x474b10, 1) |  | (ram, 0x474b10, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x474adc | (unique, 0x100000fc, 1) = int_and((ram, 0x9d8eac, 1), (const, 0x1, 1)) | (unique, 0x100000fc, 1) | (ram, 0x9d8eac, 1), (const, 0x1, 1) | inferred |
| 215 | 0x474adc | (unique, 0x1000044b, 4) = copy((ram, 0x95eba0, 4)) | (unique, 0x1000044b, 4) | (ram, 0x95eba0, 4) | inferred |
| 216 | 0x474ae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x474ae0 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x474ae0 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 219 | 0x474ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0x84, 8) | inferred |
| 220 | 0x474af0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 221 | 0x474af0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 222 | 0x474af0 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x474af0 | (unique, 0x100001e3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 224 | 0x474af0 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x474af0 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 226 | 0x474af0 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 227 | 0x474af0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030b, 8), (const, 0x2c, 8) | inferred |
| 228 | 0x474af0 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x2c, 8)) | (unique, 0x100003b3, 8) | (unique, 0x1000031b, 8), (const, 0x2c, 8) | inferred |
| 229 | 0x474af0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b3, 8), (const, 0x4, 8) | inferred |
| 230 | 0x474af4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 231 | 0x474af4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x474af4 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x474af4 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x474af4 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 235 | 0x474af4 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 236 | 0x474af4 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x2c, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000032b, 8), (const, 0x2c, 8) | inferred |
| 237 | 0x474af4 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x2c, 8)) | (unique, 0x100003d3, 8) | (unique, 0x1000033b, 8), (const, 0x2c, 8) | inferred |
| 238 | 0x474af4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c3, 8), (const, 0x8, 8) | inferred |
| 239 | 0x474af4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d3, 8), (const, 0xc, 8) | inferred |
| 240 | 0x474af8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 241 | 0x474afc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x474b00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 243 | 0x474b04 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 244 | 0x474b08 | *((unique, 0x10000223, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (register, 0x5000, 4) | exact |
| 245 | 0x474b08 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 246 | 0x474b08 | (ram, 0x95eba0, 4) = indirect((unique, 0x1000044f, 4), (const, 0xfe, 4)) | (ram, 0x95eba0, 4) | (unique, 0x1000044f, 4), (const, 0xfe, 4) | inferred |
| 247 | 0x474b08 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x100, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x100, 4) | inferred |
| 248 | 0x474b08 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0xfe, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0xfe, 4) | inferred |
| 249 | 0x474b08 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x100, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x100, 4) | inferred |
| 250 | 0x474b08 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0xfe, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0xfe, 4) | inferred |
| 251 | 0x474b08 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x100, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x100, 4) | inferred |
| 252 | 0x474b08 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0xfe, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0xfe, 4) | inferred |
| 253 | 0x474b08 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x100, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x100, 4) | inferred |
| 254 | 0x474b08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfe, 4) | inferred |
| 255 | 0x474b08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 256 | 0x474b08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 257 | 0x474b08 | (unique, 0x10000223, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 258 | 0x474b08 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 259 | 0x474b08 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000022b, 8), (const, 0x4, 8) | inferred |
| 260 | 0x474b08 | (unique, 0x1000044f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000044f, 4) | (unique, 0x48f00, 4) | inferred |
| 261 | 0x474b0c | (ram, 0x9d8eac, 1) = copy((const, 0x1, 1)) | (ram, 0x9d8eac, 1) | (const, 0x1, 1) | inferred |
| 262 | 0x474b10 | (register, 0x4040, 4) = phi((unique, 0x1000044b, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x1000044b, 4), (unique, 0x48f00, 4) | inferred |
| 263 | 0x474b10 | (ram, 0x95eba0, 4) = phi((ram, 0x95eba0, 4), (ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | inferred |
| 264 | 0x474b10 | (ram, 0x9d8eac, 1) = phi((ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | inferred |
| 265 | 0x474b10 | (ram, 0x9d8ead, 1) = phi((ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | inferred |
| 266 | 0x474b10 | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 267 | 0x474b10 | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | inferred |
| 268 | 0x474b10 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 269 | 0x474b14 | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((register, 0x4040, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (register, 0x4040, 4) | inferred |
| 270 | 0x474b14 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 271 | 0x474b14 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 272 | 0x474b14 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x106, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x106, 4) | inferred |
| 273 | 0x474b14 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x106, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x106, 4) | inferred |
| 274 | 0x474b14 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x106, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x106, 4) | inferred |
| 275 | 0x474b14 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x106, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x106, 4) | inferred |
| 276 | 0x474b14 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x106, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x106, 4) | inferred |
| 277 | 0x474b14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 278 | 0x474b18 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 279 | 0x474b24 | (unique, 0x2800, 1) = float_less((const, 0x40200000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40200000, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x474b24 | if ((unique, 0x2800, 1)) goto (ram, 0x474b3c, 1) |  | (ram, 0x474b3c, 1), (unique, 0x2800, 1) | inferred |
| 281 | 0x474b2c | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((ram, 0x95eba0, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (ram, 0x95eba0, 4) | inferred |
| 282 | 0x474b2c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 283 | 0x474b2c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x125, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x125, 4) | inferred |
| 284 | 0x474b2c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x125, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x125, 4) | inferred |
| 285 | 0x474b2c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x125, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x125, 4) | inferred |
| 286 | 0x474b2c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x125, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x125, 4) | inferred |
| 287 | 0x474b2c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x125, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x125, 4) | inferred |
| 288 | 0x474b2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 289 | 0x474b30 | (register, 0x5000, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 290 | 0x474b38 | (unique, 0x2b00, 1) = float_less((const, 0x40200000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40200000, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x474b38 | if ((unique, 0x2b00, 1)) goto (ram, 0x474b48, 1) |  | (ram, 0x474b48, 1), (unique, 0x2b00, 1) | inferred |
| 292 | 0x474b3c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x474b3c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 294 | 0x474b3c | (ram, 0x95eba0, 4) = phi((ram, 0x95eba0, 4), (ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | inferred |
| 295 | 0x474b3c | (ram, 0x9d8eac, 1) = phi((ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | inferred |
| 296 | 0x474b3c | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 297 | 0x474b3c | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | inferred |
| 298 | 0x474b3c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 299 | 0x474b44 | (ram, 0x9d8ead, 1) = copy((const, 0x1, 1)) | (ram, 0x9d8ead, 1) | (const, 0x1, 1) | inferred |
| 300 | 0x474b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 301 | 0x474b48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x474b48 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x474b48 | (ram, 0x95eba0, 4) = phi((ram, 0x95eba0, 4), (ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | inferred |
| 304 | 0x474b48 | (ram, 0x9d8eac, 1) = phi((ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | inferred |
| 305 | 0x474b48 | (ram, 0x9d8ead, 1) = phi((ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | inferred |
| 306 | 0x474b48 | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 307 | 0x474b48 | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4) | inferred |
| 308 | 0x474b48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 309 | 0x474b48 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x474b48 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 311 | 0x474b48 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 312 | 0x474b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x474b54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 314 | 0x474b58 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4)... | inferred |
| 315 | 0x474b58 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x147, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x147, 4) | inferred |
| 316 | 0x474b58 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x147, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x147, 4) | inferred |
| 317 | 0x474b58 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x147, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x147, 4) | inferred |
| 318 | 0x474b58 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x147, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x147, 4) | inferred |
| 319 | 0x474b58 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x147, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x147, 4) | inferred |
| 320 | 0x474b58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x147, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x147, 4) | inferred |
| 321 | 0x474b5c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 322 | 0x474b5c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 323 | 0x474b5c | if ((unique, 0x30c00, 1)) goto (ram, 0x474b70, 1) |  | (ram, 0x474b70, 1), (unique, 0x30c00, 1) | inferred |
| 324 | 0x474b68 | (register, 0x108, 1) = int_equal((ram, 0x9d8ead, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9d8ead, 1), (const, 0x1, 1) | inferred |
| 325 | 0x474b6c | if ((register, 0x108, 1)) goto (ram, 0x474d40, 1) |  | (ram, 0x474d40, 1), (register, 0x108, 1) | inferred |
| 326 | 0x474b74 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((ram, 0x95eba0, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (ram, 0x95eba0, 4) | inferred |
| 327 | 0x474b74 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 328 | 0x474b74 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x161, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x161, 4) | inferred |
| 329 | 0x474b74 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x161, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x161, 4) | inferred |
| 330 | 0x474b74 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x161, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x161, 4) | inferred |
| 331 | 0x474b74 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x161, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x161, 4) | inferred |
| 332 | 0x474b74 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x161, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x161, 4) | inferred |
| 333 | 0x474b74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 334 | 0x474b78 | *((unique, 0x1000024b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (register, 0x5000, 4) | exact |
| 335 | 0x474b78 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x163, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x163, 4) | inferred |
| 336 | 0x474b78 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x163, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x163, 4) | inferred |
| 337 | 0x474b78 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x163, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x163, 4) | inferred |
| 338 | 0x474b78 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x163, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x163, 4) | inferred |
| 339 | 0x474b78 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x163, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x163, 4) | inferred |
| 340 | 0x474b78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x163, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x163, 4) | inferred |
| 341 | 0x474b78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 342 | 0x474b78 | (unique, 0x1000024b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x474b80 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((ram, 0x95eba0, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (ram, 0x95eba0, 4) | inferred |
| 344 | 0x474b80 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 345 | 0x474b80 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x168, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x168, 4) | inferred |
| 346 | 0x474b80 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x168, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x168, 4) | inferred |
| 347 | 0x474b80 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x168, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x168, 4) | inferred |
| 348 | 0x474b80 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x168, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x168, 4) | inferred |
| 349 | 0x474b80 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x168, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x168, 4) | inferred |
| 350 | 0x474b80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x168, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x168, 4) | inferred |
| 351 | 0x474b84 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 352 | 0x474b84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000026b, 8) | exact |
| 353 | 0x474b84 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 354 | 0x474b84 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 355 | 0x474b84 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 356 | 0x474b84 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | inferred |
| 357 | 0x474b88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 358 | 0x474b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 359 | 0x474b88 | (unique, 0x1000027b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x474b8c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 361 | 0x474b8c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x17c, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x17c, 4) | inferred |
| 362 | 0x474b8c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x17c, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x17c, 4) | inferred |
| 363 | 0x474b8c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x17c, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x17c, 4) | inferred |
| 364 | 0x474b8c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x17c, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x17c, 4) | inferred |
| 365 | 0x474b8c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x17c, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x17c, 4) | inferred |
| 366 | 0x474b8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17c, 4) | inferred |
| 367 | 0x474b8c | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 368 | 0x474b8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000283, 8), (const, 0x4, 8) | inferred |
| 369 | 0x474b90 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 370 | 0x474b94 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x474b98 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 372 | 0x474b9c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 373 | 0x474b9c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x18d, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x18d, 4) | inferred |
| 374 | 0x474b9c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x18d, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x18d, 4) | inferred |
| 375 | 0x474b9c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x18d, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x18d, 4) | inferred |
| 376 | 0x474b9c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x18d, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x18d, 4) | inferred |
| 377 | 0x474b9c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x18d, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x18d, 4) | inferred |
| 378 | 0x474b9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18d, 4) | inferred |
| 379 | 0x474bac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 380 | 0x474bac | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x197, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x197, 4) | inferred |
| 381 | 0x474bac | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x197, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x197, 4) | inferred |
| 382 | 0x474bac | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x197, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x197, 4) | inferred |
| 383 | 0x474bac | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x197, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x197, 4) | inferred |
| 384 | 0x474bac | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x197, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x197, 4) | inferred |
| 385 | 0x474bac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x197, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x197, 4) | inferred |
| 386 | 0x474bac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 387 | 0x474bbc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 388 | 0x474bc0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 389 | 0x474bc4 | (register, 0x101, 1) = float_equal((ram, 0x9d8eb0, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x9d8eb0, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x474bc8 | if ((register, 0x101, 1)) goto (ram, 0x474bdc, 1) |  | (ram, 0x474bdc, 1), (register, 0x101, 1) | inferred |
| 391 | 0x474bd4 | (ram, 0x9d8eb4, 4) = copy((const, 0x0, 4)) | (ram, 0x9d8eb4, 4) | (const, 0x0, 4) | inferred |
| 392 | 0x474bd8 | branch((ram, 0x474c18, 1)) |  | (ram, 0x474c18, 1) | inferred |
| 393 | 0x474bd8 | (unique, 0x10000453, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000453, 4) | (register, 0x5000, 4) | inferred |
| 394 | 0x474bf8 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 395 | 0x474bfc | (register, 0x5020, 4) = float_add((ram, 0x9d8eb4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x9d8eb4, 4), (register, 0x5020, 4) | inferred |
| 396 | 0x474c0c | (unique, 0x2b00, 1) = float_less((const, 0x40000000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x40000000, 4), (register, 0x5020, 4) | inferred |
| 397 | 0x474c0c | if ((unique, 0x2b00, 1)) goto (ram, 0x474c18, 1) |  | (ram, 0x474c18, 1), (unique, 0x2b00, 1) | inferred |
| 398 | 0x474c14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 399 | 0x474c14 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x37f, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x37f, 4) | inferred |
| 400 | 0x474c14 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x37f, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x37f, 4) | inferred |
| 401 | 0x474c14 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x37f, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x37f, 4) | inferred |
| 402 | 0x474c14 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x37f, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x37f, 4) | inferred |
| 403 | 0x474c14 | (ram, 0x9d8eb4, 4) = indirect((register, 0x5020, 4), (const, 0x37f, 4)) | (ram, 0x9d8eb4, 4) | (register, 0x5020, 4), (const, 0x37f, 4) | inferred |
| 404 | 0x474c14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37f, 4) | inferred |
| 405 | 0x474c14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 406 | 0x474c18 | (ram, 0x95eba0, 4) = phi((ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4) | inferred |
| 407 | 0x474c18 | (ram, 0x9d8eac, 1) = phi((ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1) | inferred |
| 408 | 0x474c18 | (ram, 0x9d8ead, 1) = phi((ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1) | inferred |
| 409 | 0x474c18 | (ram, 0x9d8eb0, 4) = phi((unique, 0x10000453, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (unique, 0x10000453, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4) | inferred |
| 410 | 0x474c18 | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (register, 0x5020, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (register, 0x5020, 4), (ram, 0x9d8eb4, 4) | inferred |
| 411 | 0x474c18 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 412 | 0x474c20 | (register, 0x100, 1) = float_lessequal((const, 0x41b40000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41b40000, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x474c24 | if ((register, 0x100, 1)) goto (ram, 0x474c40, 1) |  | (ram, 0x474c40, 1), (register, 0x100, 1) | inferred |
| 414 | 0x474c34 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1b40000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc1b40000, 4) | inferred |
| 415 | 0x474c34 | if ((unique, 0x2b00, 1)) goto (ram, 0x474c40, 1) |  | (ram, 0x474c40, 1), (unique, 0x2b00, 1) | inferred |
| 416 | 0x474c38 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 417 | 0x474c3c | branch((ram, 0x474d3c, 1)) |  | (ram, 0x474d3c, 1) | inferred |
| 418 | 0x474c44 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41b40000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41b40000, 4) | inferred |
| 419 | 0x474c44 | if ((unique, 0x2b00, 1)) goto (ram, 0x474c60, 1) |  | (ram, 0x474c60, 1), (unique, 0x2b00, 1) | inferred |
| 420 | 0x474c50 | (register, 0x100, 1) = float_lessequal((const, 0x42870000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42870000, 4), (register, 0x5000, 4) | inferred |
| 421 | 0x474c54 | if ((register, 0x100, 1)) goto (ram, 0x474c60, 1) |  | (ram, 0x474c60, 1), (register, 0x100, 1) | inferred |
| 422 | 0x474c58 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 423 | 0x474c5c | branch((ram, 0x474d3c, 1)) |  | (ram, 0x474d3c, 1) | inferred |
| 424 | 0x474c6c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42870000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42870000, 4) | inferred |
| 425 | 0x474c6c | if ((unique, 0x2b00, 1)) goto (ram, 0x474c88, 1) |  | (ram, 0x474c88, 1), (unique, 0x2b00, 1) | inferred |
| 426 | 0x474c78 | (register, 0x100, 1) = float_lessequal((const, 0x42e10000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42e10000, 4), (register, 0x5000, 4) | inferred |
| 427 | 0x474c7c | if ((register, 0x100, 1)) goto (ram, 0x474c88, 1) |  | (ram, 0x474c88, 1), (register, 0x100, 1) | inferred |
| 428 | 0x474c80 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 429 | 0x474c84 | branch((ram, 0x474d3c, 1)) |  | (ram, 0x474d3c, 1) | inferred |
| 430 | 0x474c94 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42e10000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42e10000, 4) | inferred |
| 431 | 0x474c94 | if ((unique, 0x2b00, 1)) goto (ram, 0x474cb0, 1) |  | (ram, 0x474cb0, 1), (unique, 0x2b00, 1) | inferred |
| 432 | 0x474ca0 | (register, 0x100, 1) = float_lessequal((const, 0x431d8000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x431d8000, 4), (register, 0x5000, 4) | inferred |
| 433 | 0x474ca4 | if ((register, 0x100, 1)) goto (ram, 0x474cb0, 1) |  | (ram, 0x474cb0, 1), (register, 0x100, 1) | inferred |
| 434 | 0x474ca8 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 435 | 0x474cac | branch((ram, 0x474d3c, 1)) |  | (ram, 0x474d3c, 1) | inferred |
| 436 | 0x474cb8 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 437 | 0x474cc0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x431d8000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x431d8000, 4) | inferred |
| 438 | 0x474cc0 | if ((unique, 0x2800, 1)) goto (ram, 0x474d3c, 1) |  | (ram, 0x474d3c, 1), (unique, 0x2800, 1) | inferred |
| 439 | 0x474ccc | (register, 0x100, 1) = float_lessequal((const, 0xc31d8000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc31d8000, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x474cd0 | if ((register, 0x100, 1)) goto (ram, 0x474d3c, 1) |  | (ram, 0x474d3c, 1), (register, 0x100, 1) | inferred |
| 441 | 0x474cd4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc31d8000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc31d8000, 4) | inferred |
| 442 | 0x474cd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x474cf0, 1) |  | (ram, 0x474cf0, 1), (unique, 0x2b00, 1) | inferred |
| 443 | 0x474ce0 | (register, 0x100, 1) = float_lessequal((const, 0xc2e10000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc2e10000, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x474ce4 | if ((register, 0x100, 1)) goto (ram, 0x474cf0, 1) |  | (ram, 0x474cf0, 1), (register, 0x100, 1) | inferred |
| 445 | 0x474ce8 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 446 | 0x474cec | branch((ram, 0x474d3c, 1)) |  | (ram, 0x474d3c, 1) | inferred |
| 447 | 0x474cfc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2e10000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc2e10000, 4) | inferred |
| 448 | 0x474cfc | if ((unique, 0x2b00, 1)) goto (ram, 0x474d18, 1) |  | (ram, 0x474d18, 1), (unique, 0x2b00, 1) | inferred |
| 449 | 0x474d08 | (register, 0x100, 1) = float_lessequal((const, 0xc2870000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc2870000, 4), (register, 0x5000, 4) | inferred |
| 450 | 0x474d0c | if ((register, 0x100, 1)) goto (ram, 0x474d18, 1) |  | (ram, 0x474d18, 1), (register, 0x100, 1) | inferred |
| 451 | 0x474d10 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 452 | 0x474d14 | branch((ram, 0x474d3c, 1)) |  | (ram, 0x474d3c, 1) | inferred |
| 453 | 0x474d24 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2870000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc2870000, 4) | inferred |
| 454 | 0x474d24 | if ((unique, 0x2b00, 1)) goto (ram, 0x474d40, 1) |  | (ram, 0x474d40, 1), (unique, 0x2b00, 1) | inferred |
| 455 | 0x474d30 | (register, 0x100, 1) = float_lessequal((const, 0xc1b40000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc1b40000, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x474d34 | if ((register, 0x100, 1)) goto (ram, 0x474d40, 1) |  | (ram, 0x474d40, 1), (register, 0x100, 1) | inferred |
| 457 | 0x474d38 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 458 | 0x474d3c | *((unique, 0x10000490, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000490, 8), (register, 0x4040, 4) | exact |
| 459 | 0x474d3c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 460 | 0x474d3c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x1f1, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x1f1, 4) | inferred |
| 461 | 0x474d3c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x1f1, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x1f1, 4) | inferred |
| 462 | 0x474d3c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x1f1, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x1f1, 4) | inferred |
| 463 | 0x474d3c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x1f1, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x1f1, 4) | inferred |
| 464 | 0x474d3c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x1f1, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x1f1, 4) | inferred |
| 465 | 0x474d3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f1, 4) | inferred |
| 466 | 0x474d3c | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x474d3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a3, 8), (const, 0xc4, 8) | inferred |
| 468 | 0x474d3c | (unique, 0x10000490, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000490, 8) | (unique, 0xc000, 8) | inferred |
| 469 | 0x474d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 470 | 0x474d40 | (ram, 0x95eba0, 4) = phi((ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0x95eba0, 4), (ram, 0... | inferred |
| 471 | 0x474d40 | (ram, 0x9d8eac, 1) = phi((ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0x9d8eac, 1), (ram, 0... | inferred |
| 472 | 0x474d40 | (ram, 0x9d8ead, 1) = phi((ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0x9d8ead, 1), (ram, 0... | inferred |
| 473 | 0x474d40 | (ram, 0x9d8eb0, 4) = phi((ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0x9d8eb0, 4), (ram, 0... | inferred |
| 474 | 0x474d40 | (ram, 0x9d8eb4, 4) = phi((ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0x9d8eb4, 4), (ram, 0... | inferred |
| 475 | 0x474d40 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 476 | 0x474d40 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x474d40 | (unique, 0x10000373, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 478 | 0x474d40 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 479 | 0x474d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x474d4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 481 | 0x474d50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x474d50 | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x1fa, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x1fa, 4) | inferred |
| 483 | 0x474d50 | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x1fa, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x1fa, 4) | inferred |
| 484 | 0x474d50 | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x1fa, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x1fa, 4) | inferred |
| 485 | 0x474d50 | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x1fa, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x1fa, 4) | inferred |
| 486 | 0x474d50 | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x1fa, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x1fa, 4) | inferred |
| 487 | 0x474d50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fa, 4) | inferred |
| 488 | 0x474d54 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 489 | 0x474d54 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 490 | 0x474d54 | if ((unique, 0x30c00, 1)) goto (ram, 0x474a14, 1) |  | (ram, 0x474a14, 1), (unique, 0x30c00, 1) | inferred |
| 491 | 0x474d5c | (register, 0x4000, 1) = (ram, 0x31b010, 8)((ram, 0x95eba0, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (ram, 0x95eba0, 4) | inferred |
| 492 | 0x474d5c | (ram, 0x95eba0, 4) = indirect((ram, 0x95eba0, 4), (const, 0x204, 4)) | (ram, 0x95eba0, 4) | (ram, 0x95eba0, 4), (const, 0x204, 4) | inferred |
| 493 | 0x474d5c | (ram, 0x9d8eac, 1) = indirect((ram, 0x9d8eac, 1), (const, 0x204, 4)) | (ram, 0x9d8eac, 1) | (ram, 0x9d8eac, 1), (const, 0x204, 4) | inferred |
| 494 | 0x474d5c | (ram, 0x9d8ead, 1) = indirect((ram, 0x9d8ead, 1), (const, 0x204, 4)) | (ram, 0x9d8ead, 1) | (ram, 0x9d8ead, 1), (const, 0x204, 4) | inferred |
| 495 | 0x474d5c | (ram, 0x9d8eb0, 4) = indirect((ram, 0x9d8eb0, 4), (const, 0x204, 4)) | (ram, 0x9d8eb0, 4) | (ram, 0x9d8eb0, 4), (const, 0x204, 4) | inferred |
| 496 | 0x474d5c | (ram, 0x9d8eb4, 4) = indirect((ram, 0x9d8eb4, 4), (const, 0x204, 4)) | (ram, 0x9d8eb4, 4) | (ram, 0x9d8eb4, 4), (const, 0x204, 4) | inferred |
| 497 | 0x474d5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x204, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x204, 4) | inferred |
| 498 | 0x474d60 | if ((unique, 0x10000149, 1)) goto (ram, 0x474a14, 1) |  | (ram, 0x474a14, 1), (unique, 0x10000149, 1) | inferred |
| 499 | 0x474d60 | (unique, 0x10000149, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000149, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x4749d0\n0x474a00"]
    BB1["Block 1\n0x474a04\n0x474a08"]
    BB2["Block 2\n0x474a0c\n0x474a24"]
    BB3["Block 3\n0x474a28\n0x474a34"]
    BB4["Block 4\n0x474a38\n0x474a3c"]
    BB5["Block 5\n0x474a40\n0x474a54"]
    BB6["Block 6\n0x474a58\n0x474a5c"]
    BB7["Block 7\n0x474a60\n0x474a74"]
    BB8["Block 8\n0x474a78\n0x474a84"]
    BB9["Block 9\n0x474a88\n0x474a88"]
    BB10["Block 10\n0x474a14\n0x474aa8"]
    BB11["Block 11\n0x474aac\n0x474ac8"]
    BB12["Block 12\n0x474acc\n0x474ad0"]
    BB13["Block 13\n0x474a14\n0x474a24"]
    BB14["Block 14\n0x474ad4\n0x474adc"]
    BB15["Block 15\n0x474ae0\n0x474b0c"]
    BB16["Block 16\n0x474b10\n0x474b24"]
    BB17["Block 17\n0x474b28\n0x474b38"]
    BB18["Block 18\n0x474b3c\n0x474b44"]
    BB19["Block 19\n0x474b48\n0x474b5c"]
    BB20["Block 20\n0x474b60\n0x474b6c"]
    BB21["Block 21\n0x474b70\n0x474bc8"]
    BB22["Block 22\n0x474bdc\n0x474c0c"]
    BB23["Block 23\n0x474c10\n0x474c14"]
    BB24["Block 24\n0x474bcc\n0x474bd8"]
    BB25["Block 25\n0x474c18\n0x474c24"]
    BB26["Block 26\n0x474c28\n0x474c34"]
    BB27["Block 27\n0x474c40\n0x474c44"]
    BB28["Block 28\n0x474c48\n0x474c54"]
    BB29["Block 29\n0x474c60\n0x474c6c"]
    BB30["Block 30\n0x474c70\n0x474c7c"]
    BB31["Block 31\n0x474c88\n0x474c94"]
    BB32["Block 32\n0x474c98\n0x474ca4"]
    BB33["Block 33\n0x474cb0\n0x474cc0"]
    BB34["Block 34\n0x474cc4\n0x474cd0"]
    BB35["Block 35\n0x474cd4\n0x474cd4"]
    BB36["Block 36\n0x474cd8\n0x474ce4"]
    BB37["Block 37\n0x474cf0\n0x474cfc"]
    BB38["Block 38\n0x474d00\n0x474d0c"]
    BB39["Block 39\n0x474d18\n0x474d24"]
    BB40["Block 40\n0x474d28\n0x474d34"]
    BB41["Block 41\n0x474d38\n0x474d38"]
    BB42["Block 42\n0x474d10\n0x474d14"]
    BB43["Block 43\n0x474ce8\n0x474cec"]
    BB44["Block 44\n0x474ca8\n0x474cac"]
    BB45["Block 45\n0x474c80\n0x474c84"]
    BB46["Block 46\n0x474c58\n0x474c5c"]
    BB47["Block 47\n0x474c38\n0x474c3c"]
    BB48["Block 48\n0x474d3c\n0x474d3c"]
    BB49["Block 49\n0x474d40\n0x474d54"]
    BB50["Block 50\n0x474d58\n0x474d60"]
    BB51["Block 51\n0x474d64\n0x474d68"]
    BB52["Block 52\n0x474d6c\n0x474d6c"]
    BB53["Block 53\n0x474d70\n0x474d84"]
    BB54["Block 54\n0x474a14\n0x474a24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB54
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB54
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB54
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB49
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB47
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB46
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB45
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB49
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB49
    BB41 -->|"fallthrough"| BB48
    BB42 -->|"fallthrough"| BB48
    BB43 -->|"fallthrough"| BB48
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4749d0 | 0x474a00 | 0 | 2 |
| 1 | 0x474a04 | 0x474a08 | 1 | 2 |
| 2 | 0x474a0c | 0x474a24 | 2 | 0 |
| 3 | 0x474a28 | 0x474a34 | 1 | 2 |
| 4 | 0x474a38 | 0x474a3c | 1 | 1 |
| 5 | 0x474a40 | 0x474a54 | 2 | 2 |
| 6 | 0x474a58 | 0x474a5c | 1 | 2 |
| 7 | 0x474a60 | 0x474a74 | 1 | 2 |
| 8 | 0x474a78 | 0x474a84 | 2 | 2 |
| 9 | 0x474a88 | 0x474a88 | 1 | 1 |
| 10 | 0x474a14 | 0x474aa8 | 2 | 0 |
| 11 | 0x474aac | 0x474ac8 | 2 | 2 |
| 12 | 0x474acc | 0x474ad0 | 1 | 2 |
| 13 | 0x474a14 | 0x474a24 | 1 | 0 |
| 14 | 0x474ad4 | 0x474adc | 2 | 2 |
| 15 | 0x474ae0 | 0x474b0c | 1 | 1 |
| 16 | 0x474b10 | 0x474b24 | 2 | 2 |
| 17 | 0x474b28 | 0x474b38 | 1 | 2 |
| 18 | 0x474b3c | 0x474b44 | 2 | 1 |
| 19 | 0x474b48 | 0x474b5c | 2 | 2 |
| 20 | 0x474b60 | 0x474b6c | 1 | 2 |
| 21 | 0x474b70 | 0x474bc8 | 2 | 2 |
| 22 | 0x474bdc | 0x474c0c | 1 | 2 |
| 23 | 0x474c10 | 0x474c14 | 1 | 1 |
| 24 | 0x474bcc | 0x474bd8 | 1 | 1 |
| 25 | 0x474c18 | 0x474c24 | 3 | 2 |
| 26 | 0x474c28 | 0x474c34 | 1 | 2 |
| 27 | 0x474c40 | 0x474c44 | 2 | 2 |
| 28 | 0x474c48 | 0x474c54 | 1 | 2 |
| 29 | 0x474c60 | 0x474c6c | 2 | 2 |
| 30 | 0x474c70 | 0x474c7c | 1 | 2 |
| 31 | 0x474c88 | 0x474c94 | 2 | 2 |
| 32 | 0x474c98 | 0x474ca4 | 1 | 2 |
| 33 | 0x474cb0 | 0x474cc0 | 2 | 2 |
| 34 | 0x474cc4 | 0x474cd0 | 1 | 2 |
| 35 | 0x474cd4 | 0x474cd4 | 1 | 2 |
| 36 | 0x474cd8 | 0x474ce4 | 1 | 2 |
| 37 | 0x474cf0 | 0x474cfc | 2 | 2 |
| 38 | 0x474d00 | 0x474d0c | 1 | 2 |
| 39 | 0x474d18 | 0x474d24 | 2 | 2 |
| 40 | 0x474d28 | 0x474d34 | 1 | 2 |
| 41 | 0x474d38 | 0x474d38 | 1 | 1 |
| 42 | 0x474d10 | 0x474d14 | 1 | 1 |
| 43 | 0x474ce8 | 0x474cec | 1 | 1 |
| 44 | 0x474ca8 | 0x474cac | 1 | 1 |
| 45 | 0x474c80 | 0x474c84 | 1 | 1 |
| 46 | 0x474c58 | 0x474c5c | 1 | 1 |
| 47 | 0x474c38 | 0x474c3c | 1 | 1 |
| 48 | 0x474d3c | 0x474d3c | 9 | 1 |
| 49 | 0x474d40 | 0x474d54 | 4 | 2 |
| 50 | 0x474d58 | 0x474d60 | 1 | 2 |
| 51 | 0x474d64 | 0x474d68 | 1 | 2 |
| 52 | 0x474d6c | 0x474d6c | 1 | 1 |
| 53 | 0x474d70 | 0x474d84 | 2 | 1 |
| 54 | 0x474a14 | 0x474a24 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x4749d0\n0x474a03"]
    BB1["Block 1\n0x474a04\n0x474a0b"]
    BB2["Block 2\n0x474a0c\n0x474a13"]
    BB3["Block 3\n0x474a14\n0x474a27"]
    BB4["Block 4\n0x474a28\n0x474a37"]
    BB5["Block 5\n0x474a38\n0x474a3f"]
    BB6["Block 6\n0x474a40\n0x474a57"]
    BB7["Block 7\n0x474a58\n0x474a5f"]
    BB8["Block 8\n0x474a60\n0x474a77"]
    BB9["Block 9\n0x474a78\n0x474a87"]
    BB10["Block 10\n0x474a88\n0x474a8b"]
    BB11["Block 11\n0x474a8c\n0x474aab"]
    BB12["Block 12\n0x474aac\n0x474acb"]
    BB13["Block 13\n0x474acc\n0x474ad3"]
    BB14["Block 14\n0x474ad4\n0x474adf"]
    BB15["Block 15\n0x474ae0\n0x474b0f"]
    BB16["Block 16\n0x474b10\n0x474b27"]
    BB17["Block 17\n0x474b28\n0x474b3b"]
    BB18["Block 18\n0x474b3c\n0x474b47"]
    BB19["Block 19\n0x474b48\n0x474b5f"]
    BB20["Block 20\n0x474b60\n0x474b6f"]
    BB21["Block 21\n0x474b70\n0x474bcb"]
    BB22["Block 22\n0x474bcc\n0x474bdb"]
    BB23["Block 23\n0x474bdc\n0x474c0f"]
    BB24["Block 24\n0x474c10\n0x474c17"]
    BB25["Block 25\n0x474c18\n0x474c27"]
    BB26["Block 26\n0x474c28\n0x474c37"]
    BB27["Block 27\n0x474c38\n0x474c3f"]
    BB28["Block 28\n0x474c40\n0x474c47"]
    BB29["Block 29\n0x474c48\n0x474c57"]
    BB30["Block 30\n0x474c58\n0x474c5f"]
    BB31["Block 31\n0x474c60\n0x474c6f"]
    BB32["Block 32\n0x474c70\n0x474c7f"]
    BB33["Block 33\n0x474c80\n0x474c87"]
    BB34["Block 34\n0x474c88\n0x474c97"]
    BB35["Block 35\n0x474c98\n0x474ca7"]
    BB36["Block 36\n0x474ca8\n0x474caf"]
    BB37["Block 37\n0x474cb0\n0x474cc3"]
    BB38["Block 38\n0x474cc4\n0x474cd3"]
    BB39["Block 39\n0x474cd4\n0x474cd7"]
    BB40["Block 40\n0x474cd8\n0x474ce7"]
    BB41["Block 41\n0x474ce8\n0x474cef"]
    BB42["Block 42\n0x474cf0\n0x474cff"]
    BB43["Block 43\n0x474d00\n0x474d0f"]
    BB44["Block 44\n0x474d10\n0x474d17"]
    BB45["Block 45\n0x474d18\n0x474d27"]
    BB46["Block 46\n0x474d28\n0x474d37"]
    BB47["Block 47\n0x474d38\n0x474d3b"]
    BB48["Block 48\n0x474d3c\n0x474d3f"]
    BB49["Block 49\n0x474d40\n0x474d57"]
    BB50["Block 50\n0x474d58\n0x474d63"]
    BB51["Block 51\n0x474d64\n0x474d6b"]
    BB52["Block 52\n0x474d6c\n0x474d6f"]
    BB53["Block 53\n0x474d70\n0x474d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB3
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB49
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB48
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB48
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB48
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB48
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB48
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB3
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB3
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4749d0 | 0x474a03 | 13 |
| 1 | 0x474a04 | 0x474a0b | 2 |
| 2 | 0x474a0c | 0x474a13 | 2 |
| 3 | 0x474a14 | 0x474a27 | 5 |
| 4 | 0x474a28 | 0x474a37 | 4 |
| 5 | 0x474a38 | 0x474a3f | 2 |
| 6 | 0x474a40 | 0x474a57 | 6 |
| 7 | 0x474a58 | 0x474a5f | 2 |
| 8 | 0x474a60 | 0x474a77 | 6 |
| 9 | 0x474a78 | 0x474a87 | 4 |
| 10 | 0x474a88 | 0x474a8b | 1 |
| 11 | 0x474a8c | 0x474aab | 8 |
| 12 | 0x474aac | 0x474acb | 8 |
| 13 | 0x474acc | 0x474ad3 | 2 |
| 14 | 0x474ad4 | 0x474adf | 3 |
| 15 | 0x474ae0 | 0x474b0f | 12 |
| 16 | 0x474b10 | 0x474b27 | 6 |
| 17 | 0x474b28 | 0x474b3b | 5 |
| 18 | 0x474b3c | 0x474b47 | 3 |
| 19 | 0x474b48 | 0x474b5f | 6 |
| 20 | 0x474b60 | 0x474b6f | 4 |
| 21 | 0x474b70 | 0x474bcb | 23 |
| 22 | 0x474bcc | 0x474bdb | 4 |
| 23 | 0x474bdc | 0x474c0f | 13 |
| 24 | 0x474c10 | 0x474c17 | 2 |
| 25 | 0x474c18 | 0x474c27 | 4 |
| 26 | 0x474c28 | 0x474c37 | 4 |
| 27 | 0x474c38 | 0x474c3f | 2 |
| 28 | 0x474c40 | 0x474c47 | 2 |
| 29 | 0x474c48 | 0x474c57 | 4 |
| 30 | 0x474c58 | 0x474c5f | 2 |
| 31 | 0x474c60 | 0x474c6f | 4 |
| 32 | 0x474c70 | 0x474c7f | 4 |
| 33 | 0x474c80 | 0x474c87 | 2 |
| 34 | 0x474c88 | 0x474c97 | 4 |
| 35 | 0x474c98 | 0x474ca7 | 4 |
| 36 | 0x474ca8 | 0x474caf | 2 |
| 37 | 0x474cb0 | 0x474cc3 | 5 |
| 38 | 0x474cc4 | 0x474cd3 | 4 |
| 39 | 0x474cd4 | 0x474cd7 | 1 |
| 40 | 0x474cd8 | 0x474ce7 | 4 |
| 41 | 0x474ce8 | 0x474cef | 2 |
| 42 | 0x474cf0 | 0x474cff | 4 |
| 43 | 0x474d00 | 0x474d0f | 4 |
| 44 | 0x474d10 | 0x474d17 | 2 |
| 45 | 0x474d18 | 0x474d27 | 4 |
| 46 | 0x474d28 | 0x474d37 | 4 |
| 47 | 0x474d38 | 0x474d3b | 1 |
| 48 | 0x474d3c | 0x474d3f | 1 |
| 49 | 0x474d40 | 0x474d57 | 6 |
| 50 | 0x474d58 | 0x474d63 | 3 |
| 51 | 0x474d64 | 0x474d6b | 2 |
| 52 | 0x474d6c | 0x474d6f | 1 |
| 53 | 0x474d70 | 0x474d87 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 11 |
| 11 | 12 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |
| 36 | 43 |
| 32 | 44 |
| 30 | 45 |
| 28 | 46 |
| 26 | 47 |
| 25 | 48 |
| 19 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 5 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0x1000042b, 8) |
| global_write | addr: (unique, 0x10000433, 8) |
| global_write | addr: (unique, 0x1000046f, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x325c50, 8) |
| global_write | addr: (unique, 0x1000043b, 8) |
| global_write | addr: (unique, 0x10000443, 8) |
| global_write | addr: (unique, 0x10000477, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x321ab0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000488, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32baa0, 8) |
| call_arg | callee: (ram, 0x32baa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetExitVehicle_callee["GetExitVehicle"]
    Update -->|"call"| GetExitVehicle_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    GetNumTapsInTime_callee["GetNumTapsInTime"]
    Update -->|"call"| GetNumTapsInTime_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    GetTouchDelta_callee["GetTouchDelta"]
    Update -->|"call"| GetTouchDelta_callee
    GetTouchDelta_callee["GetTouchDelta"]
    Update -->|"call"| GetTouchDelta_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x4749e8` | No | Yes | Update |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4749fc` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x474a2c` | No | Yes | GetPad |
| `GetExitVehicle` | `CPad` | `0x325c50` | `0x474a30` | No | Yes | GetExitVehicle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x474a50` | Yes | No |  |
| `GetInputType` | `CHID` | `0x319b50` | `0x474a58` | No | Yes | GetInputType |
| `GetNumTapsInTime` | `CWidget` | `0x321ab0` | `0x474a6c` | No | Yes | GetNumTapsInTime |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x474abc` | Yes | No |  |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x474b14` | No | Yes | GetTouchDelta |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x474b2c` | No | Yes | GetTouchDelta |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x474b58` | Yes | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x474b74` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x474b80` | No | Yes | GetTouchPosition |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x474b9c` | No | Yes | atan2f |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x474d50` | Yes | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x474d5c` | No | Yes | IsTouchDown |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f610` | — | — | INDIRECTION | No | Yes |
| `0x8aad08` | — | — | DATA | No | Yes |
| `0x927670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonHydraulics`

```mermaid
classDiagram
    class CWidgetButtonHydraulics {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonHydraulics()
        CWidgetButtonHydraulics()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetButtonHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927558`
