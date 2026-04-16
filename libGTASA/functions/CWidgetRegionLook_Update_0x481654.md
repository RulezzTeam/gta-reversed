# Function: `Update`

> **Qualified Name:** `CWidgetRegionLook::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481654` |
| **Signature** | `void Update(CWidgetRegionLook * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x481654` .. `0x4818a3` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:29
DWARF DIE: 3de1c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionLook * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481654
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: void Update(CWidgetRegionLook * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: Using1stPersonWeaponMode @ 0x31fc90 | CCamera
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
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
 * TYPE: undefined1 | undefined1
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: float | float
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:29
   DWARF DIE: 3de1c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionLook * this) */

void __thiscall CWidgetRegionLook::Update(CWidgetRegionLook *this)

{
  bool bVar1;
  uint uVar2;
  HIDInputType HVar3;
  int iVar4;
  CPlayerPed *pCVar5;
  CTaskSimpleJetPack *pCVar6;
  CVehicle *pCVar7;
  undefined1 uVar8;
  CHoldEffect *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector2D CVar13;
  
                    /* Unresolved local var: CWidget * pSprint@[???]
                       Unresolved local var: bool bTouchJetpack@[???] */
  CWidgetRegion::Update(&this->super_CWidgetRegion);
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (((CTouchInterface::m_pWidgets[0xa8] == (CWidget *)0x0) ||
      (uVar2 = (*CTouchInterface::m_pWidgets[0xa8]->_vptr_CWidget[0x14])
                         (CTouchInterface::m_pWidgets[0xa8],0), (uVar2 & 1) == 0)) &&
     (CWidget::m_pPinchZoomWidget != (CWidget *)this)) {
    HVar3 = CHID::GetInputType();
    if (HVar3 != HID_INPUT_TYPE_TOUCH) goto LAB_004816f0;
LAB_004816c0:
    pCVar5 = FindPlayerPed(-1);
    if ((pCVar5 == (CPlayerPed *)0x0) ||
       (pCVar5 = FindPlayerPed(-1),
       (pCVar5->super_CPed).m_pPedIntelligence == (CPedIntelligence *)0x0)) goto LAB_004816f0;
    pCVar5 = FindPlayerPed(-1);
    pCVar6 = CPedIntelligence::GetTaskJetPack((pCVar5->super_CPed).m_pPedIntelligence);
    if (pCVar6 == (CTaskSimpleJetPack *)0x0) goto LAB_004816f0;
  }
  else {
    (this->super_CWidgetRegion).super_CWidget.m_fTapHoldTime = 0.0;
    HVar3 = CHID::GetInputType();
    if (HVar3 == HID_INPUT_TYPE_TOUCH) goto LAB_004816c0;
LAB_004816f0:
    bVar1 = CCamera::Using1stPersonWeaponMode(&TheCamera);
    if ((bVar1) || (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x35)) {
      (this->super_CWidgetRegion).super_CWidget.m_fTapHoldTime = 0.0;
    }
  }
  if ((CTheScripts::pActiveScripts != (CRunningScript *)0x0) &&
     (iVar4 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"pool2"), iVar4 == 0)) {
    (this->super_CWidgetRegion).super_CWidget.m_fTapHoldTime = 0.0;
  }
  if ((this->super_CWidgetRegion).super_CWidget.field_0xa5 != '\0') {
    (this->super_CWidgetRegion).super_CWidget.m_fTapHoldTime = 0.0;
  }
  pCVar5 = FindPlayerPed(-1);
  if (((pCVar5 != (CPlayerPed *)0x0) &&
      (pCVar7 = FindPlayerVehicle(-1,false), pCVar7 == (CVehicle *)0x0)) &&
     (pCVar5 = FindPlayerPed(-1), ((byte)(pCVar5->super_CPed).m_nPedFlags.field_0x1 >> 1 & 1) != 0))
  {
    (this->super_CWidgetRegion).super_CWidget.m_fTapHoldTime = 0.0;
  }
  HVar3 = CHID::GetInputType();
  if (HVar3 == HID_INPUT_TYPE_KEYBOARD) {
    fVar11 = 0.0;
    (this->super_CWidgetRegion).super_CWidget.m_fTapHoldTime = 0.0;
LAB_004817b4:
                    /* Begin: inline CWidget * GetInitialTouchWidget(int nTouchIndex) */
    if (CWidget::m_pInitialTouchWidget[(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex] ==
        (CWidget *)this) goto LAB_004817d4;
    uVar8 = 0;
  }
  else {
    fVar11 = (this->super_CWidgetRegion).super_CWidget.m_fTapHoldTime;
    if (fVar11 <= 0.5) goto LAB_004817b4;
    uVar8 = 1;
  }
  (this->super_CWidgetRegion).super_CWidget.field_0xa4 = uVar8;
LAB_004817d4:
  if ((this->super_CWidgetRegion).super_CWidget.m_pHoldEffect != (CHoldEffect *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fProgress@[???]
                       Unresolved local var: float fScale@[???]
                       Unresolved local var: CVector2D vecOrigin@[???] */
    fVar12 = (this->super_CWidgetRegion).super_CWidget.m_fHoldEffectPeriod;
                    /* Begin: inline float Max(float v1, float v2) */
    fVar10 = 0.0;
    bVar1 = CHID::Implements(HID_MAPPING_PED_LOOK_BACK);
    if ((bVar1) && (bVar1 = CHID::IsPressed(HID_MAPPING_PED_LOOK_BACK,(float *)0x0), bVar1)) {
      pCVar9 = (this->super_CWidgetRegion).super_CWidget.m_pHoldEffect;
      fVar10 = 0.0;
    }
    else {
      pCVar9 = (this->super_CWidgetRegion).super_CWidget.m_pHoldEffect;
      if ((this->super_CWidgetRegion).super_CWidget.field_0xa4 == '\0') {
        fVar11 = fVar11 + fVar12 * -0.25;
        if (fVar11 <= 0.0) {
          fVar11 = 0.0;
        }
                    /* Begin: inline float Min(float v1, float v2) */
        fVar10 = (float)NEON_fminnm(fVar11 / (fVar12 * 0.625),0x3f800000);
        if ((this->super_CWidgetRegion).super_CWidget.m_bEnabled == false) {
          fVar10 = 0.0;
        }
      }
    }
    pCVar9->m_fProgress = fVar10;
    fVar11 = ((float)RsGlobal.screenWidth / 640.0) * 20.0;
    CVar13 = CTouchInterface::GetTouchPosition
                       ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
    pCVar9 = (this->super_CWidgetRegion).super_CWidget.m_pHoldEffect;
                    /* Begin: inline void SetScreenCoords(CHoldEffect * this, CRect * RectScreen) */
    (pCVar9->m_RectScreen).left = CVar13.x - fVar11;
    (pCVar9->m_RectScreen).top = CVar13.y + fVar11;
    (pCVar9->m_RectScreen).right = CVar13.x + fVar11;
    (pCVar9->m_RectScreen).bottom = CVar13.y - fVar11;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48166c` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x100004f4, 8)` | Direct function call |
| 1 | `0x48166c` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48166c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48166c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48166c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48166c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48166c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x48167c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2550, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x48167c` | **CBRANCH** | `` | `(ram, 0x481694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x481680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 10 | `0x481680` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(ram, 0x9d2550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x481688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x481688` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x48168c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (ram, 0x9d2550, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x48168c` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48168c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48168c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48168c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48168c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x481690` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x481690` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x481690` | **CBRANCH** | `` | `(ram, 0x4816b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x481694` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x481694` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x481694` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x481694` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x481694` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4816a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (unique, 0x100004fc, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4816a0` | **CAST** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x4816a4` | **CBRANCH** | `` | `(ram, 0x4816b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4816a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 31 | `0x4816a8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4816a8` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4816a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4816a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4816a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4816ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x4816ac` | **CBRANCH** | `` | `(ram, 0x4816f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4816b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x4816b4` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4816b4` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4816b4` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4816b4` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4816b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4816b4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4816b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4816b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4816b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4816b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4816b4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4816b4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4816b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4816b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 53 | `0x4816b8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4816b8` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4816b8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4816b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4816b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4816bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x4816bc` | **CBRANCH** | `` | `(ram, 0x4816f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4816c0` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4816c0` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4816c0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4816c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4816c0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4816c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 66 | `0x4816c4` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4816c4` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4816c4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4816c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4816c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4816c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x4816c8` | **CBRANCH** | `` | `(ram, 0x4816f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4816d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 74 | `0x4816d0` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4816d0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4816d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4816d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4816d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4816d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x4816d4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4816d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4816d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x4816d8` | **CBRANCH** | `` | `(ram, 0x4816f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4816e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 85 | `0x4816e0` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4816e0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4816e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4816e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4816e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4816e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x4816e4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4816e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4816e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x4816e8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4816e8` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4816e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4816e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4816e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4816ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x4816ec` | **CBRANCH** | `` | `(ram, 0x481720, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4816f0` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4816f0` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4816f0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4816f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4816f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4816fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x10000100, 8)` | Direct function call |
| 107 | `0x4816fc` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4816fc` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4816fc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4816fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4816fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4816fc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x481700` | **CBRANCH** | `` | `(ram, 0x48171c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 114 | `0x481704` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x481710` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x481710` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x481710` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000108, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x481710` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x100002d8, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x481710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000310, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x481714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| 121 | `0x481718` | **CBRANCH** | `` | `(ram, 0x481720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x48171c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x48171c` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48171c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48171c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48171c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x48171c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x48171c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x48171c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x48171c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x481720` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x481720` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x481720` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x481720` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x481720` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x48172c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x48172c` | **CBRANCH** | `` | `(ram, 0x481748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x481734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x48173c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000504, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 140 | `0x48173c` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x48173c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x48173c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x48173c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x48173c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x48173c` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x83e370, 8)` | Direct copy/assignment of a value |
| 146 | `0x48173c` | **CAST** | `(unique, 0x10000504, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x481740` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x481740` | **CBRANCH** | `` | `(ram, 0x481748, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 149 | `0x481744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x481744` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x481744` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x481744` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x481744` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x481744` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x481744` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x481744` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x481744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000330, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x481748` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x481748` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x481748` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x481748` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x481748` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x481748` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x481748` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x481748` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x481748` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000340, 8), (const, 0xa5, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x48174c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 168 | `0x48174c` | **CBRANCH** | `` | `(ram, 0x481754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x481750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x481750` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x481750` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x481750` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x481750` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x481750` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x481750` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x481750` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x481750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000350, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x481754` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x481754` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x481754` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x481754` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x481754` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x481758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 184 | `0x481758` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x481758` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x481758` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x481758` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x481758` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x48175c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x48175c` | **CBRANCH** | `` | `(ram, 0x481784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x481768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 192 | `0x481768` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x481768` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x481768` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x481768` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x481768` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x48176c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 198 | `0x48176c` | **CBRANCH** | `` | `(ram, 0x481784, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 199 | `0x481774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 200 | `0x481774` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x481774` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x481774` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x481774` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x481774` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x481778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x481778` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x481778` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100001a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x481778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000360, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x48177c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 210 | `0x48177c` | **CBRANCH** | `` | `(ram, 0x481784, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x48177c` | **INT_RIGHT** | `(unique, 0x100000df, 1)` | `(unique, 0x1000050c, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x48177c` | **INT_AND** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000df, 1), (const, 0x1, 1)` | Bitwise AND |
| 213 | `0x48177c` | **CAST** | `(unique, 0x1000050c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 214 | `0x481780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 215 | `0x481780` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x481780` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x481780` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x481780` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x481780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x481780` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x481780` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x481780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x481784` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 224 | `0x481784` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x481784` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x481784` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x481784` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x481784` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x481784` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x481784` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x481784` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x481784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x481784` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x481788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 235 | `0x48178c` | **CBRANCH** | `` | `(ram, 0x48179c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x481790` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x481794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x481794` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x481794` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x481794` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x481794` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x481794` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x481794` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x481794` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x481794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000380, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x481798` | **BRANCH** | `` | `(ram, 0x4817b4, 1)` | Unconditional jump to target address |
| 247 | `0x48179c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x48179c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x48179c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x48179c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4817a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 252 | `0x4817a8` | **CBRANCH** | `` | `(ram, 0x4817b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4817ac` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 254 | `0x4817b0` | **BRANCH** | `` | `(ram, 0x4817d0, 1)` | Unconditional jump to target address |
| 255 | `0x4817b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4817b4` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4817b4` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4817b4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4817b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4817b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4817b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x4817b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x4817b8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4817b8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4817b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4817c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 267 | `0x4817c0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4817c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4817c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000050d, 8)` | Integer equality comparison (==) |
| 270 | `0x4817c4` | **CAST** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 271 | `0x4817c8` | **CBRANCH** | `` | `(ram, 0x4817d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x4817cc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 273 | `0x4817d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 274 | `0x4817d0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4817d0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4817d0` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4817d0` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4817d0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4817d0` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4817d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4817d0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4817d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4817d0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4817d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4817d0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4817d0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4817d0` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4817d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b0, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4817d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x4817d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4817d4` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4817d4` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4817d4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4817d4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4817d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4817d4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4817d4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4817d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c0, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4817d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 300 | `0x4817d8` | **CBRANCH** | `` | `(ram, 0x481890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 301 | `0x4817dc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x4817dc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4817dc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4817dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4817e4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x4817e4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 307 | `0x4817e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x12, 4)` | Direct function call |
| 308 | `0x4817e8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4817e8` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4817e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4817e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4817e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4817ec` | **CBRANCH** | `` | `(ram, 0x481808, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4817f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x12, 4), (const, 0x0, 8)` | Direct function call |
| 315 | `0x4817f8` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4817f8` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4817f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4817f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4817f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4817fc` | **CBRANCH** | `` | `(ram, 0x481808, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 321 | `0x481800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x481800` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x481800` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x481800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x481804` | **BRANCH** | `` | `(ram, 0x481844, 1)` | Unconditional jump to target address |
| 326 | `0x481804` | **COPY** | `(unique, 0x100004f0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 327 | `0x481808` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 328 | `0x481808` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x481808` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x481808` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x481808` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x481808` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x481808` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x481808` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x481808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f0, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x48180c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x48180c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x48180c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x48180c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000400, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x481810` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 341 | `0x481810` | **CBRANCH** | `` | `(ram, 0x481844, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 342 | `0x481818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x481818` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x481818` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x481818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000410, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x481820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 347 | `0x481820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 348 | `0x481824` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3f200000, 4)` | Floating-point multiplication |
| 349 | `0x481828` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 350 | `0x481828` | **CBRANCH** | `` | `(ram, 0x48182c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x481828` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 352 | `0x48182c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x481830` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 354 | `0x481834` | **CALLOTHER** | `(unique, 0x10000515, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 355 | `0x481834` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| 356 | `0x481838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 357 | `0x481840` | **CBRANCH** | `` | `(ram, 0x481844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x481840` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 359 | `0x481844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 360 | `0x481844` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x481844` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100004f0, 4), (register, 0x5120, 4), (register, 0x5000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x481844` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x481844` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x481844` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x481844` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x481844` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x481844` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x481844` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x481844` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x481844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x481844` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x481844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x481858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 374 | `0x481858` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x481858` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x481858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x481860` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 378 | `0x481864` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 379 | `0x48186c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 380 | `0x481870` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 381 | `0x481870` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x481870` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x481870` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x481870` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x481870` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x481870` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x481870` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x481874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x481874` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x481874` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x481874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x481878` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 393 | `0x48187c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 394 | `0x481880` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 395 | `0x481884` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point addition |
| 396 | `0x481888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (register, 0x5040, 4)` | Store value to memory address |
| 397 | `0x481888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 398 | `0x481888` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x481888` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x481888` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x481888` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x481888` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x481888` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x481888` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x481888` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x481888` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x481888` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x481888` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x481888` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x481888` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x481888` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x48188c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 413 | `0x48188c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 414 | `0x48188c` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x48188c` | **INDIRECT** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x48188c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x48188c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x48188c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x48188c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x48188c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x48188c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x48188c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x48188c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x48188c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x48188c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x48188c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x48188c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x481890` | **MULTIEQUAL** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8), (ram, 0x9d2550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x481890` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x481890` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x481890` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x481890` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4818a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 434 | `0x4818a0` | **COPY** | `(ram, 0x9d2550, 8)` | `(ram, 0x9d2550, 8)` | Direct copy/assignment of a value |
| 435 | `0x4818a0` | **COPY** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8)` | Direct copy/assignment of a value |
| 436 | `0x4818a0` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 437 | `0x4818a0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 438 | `0x4818a0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar13 | (VARIABLE, 0x0, 8) | ? | — | 315 | 533 | 218 |
| uVar8 | (register, 0x4040, 1) | ? | — | 236 | 2254 | 2018 |
| uVar8 | (register, 0x4040, 1) | ? | — | 2252 | 2254 | 2 |
| uVar8 | (register, 0x4040, 1) | ? | — | 2253 | 2254 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 170 | 171 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 86 | 87 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 70 | 71 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 75 | 2487 | 2412 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 82 | 2489 | 2407 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 163 | 164 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 175 | 2501 | 2326 |
| this | (register, 0x4000, 8) | ? | — | 2485 | 2612 | 127 |
| fVar12 | (register, 0x5140, 4) | ? | — | 242 | 398 | 156 |
| fVar11 | (register, 0x5000, 4) | ? | — | 420 | 1158 | 738 |
| fVar11 | (register, 0x5000, 4) | ? | — | 397 | 1158 | 761 |
| fVar11 | (register, 0x5000, 4) | ? | — | 410 | 1158 | 748 |
| fVar11 | (register, 0x5100, 4) | ? | — | 397 | 2019 | 1622 |
| fVar11 | (register, 0x5100, 4) | ? | — | 2018 | 2020 | 2 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1710 | 2018 | 308 |
| fVar11 | (register, 0x5100, 4) | ? | — | 456 | 2020 | 1564 |
| fVar11 | (register, 0x5100, 4) | ? | — | 2019 | 2020 | 1 |
| fVar11 | (register, 0x5100, 4) | ? | — | 309 | 333 | 24 |
| fVar10 | (unique, 0x100004f0, 4) | ? | — | 2040 | 2607 | 567 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2040 | 2613 | 573 |
| fVar10 | (register, 0x5120, 4) | ? | — | 274 | 2040 | 1766 |
| fVar10 | (register, 0x5120, 4) | ? | — | 2039 | 2040 | 1 |
| fVar10 | (register, 0x5120, 4) | ? | — | 2040 | 2041 | 1 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1082 | 2526 | 1444 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 271 | 1082 | 811 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 380 | 1082 | 702 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 317 | 2537 | 2220 |
| iVar4 | (register, 0x4000, 4) | ? | — | 147 | 148 | 1 |
| HVar3 | (register, 0x4000, 4) | ? | — | 487 | 488 | 1 |
| HVar3 | (register, 0x4000, 4) | ? | — | 64 | 65 | 1 |
| HVar3 | (register, 0x4000, 4) | ? | — | 188 | 194 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 42 | 44 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 94 | 99 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 255 | 260 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 264 | 269 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionLook * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4040, 1) | 0x4817d0 | STORE@0x4817d0 |
| fVar11 | (register, 0x5000, 4) | 0x48182c | FLOAT_DIV@0x481830 |
| fVar11 | (register, 0x5100, 4) | 0x4817d4 | FLOAT_ADD@0x481820 |
| fVar11 | (register, 0x5100, 4) | 0x4817b4 | MULTIEQUAL@0x4817d0, MULTIEQUAL@0x4817d4 |
| fVar11 | (register, 0x5100, 4) | 0x4817d0 | MULTIEQUAL@0x4817d4 |
| fVar10 | (register, 0x5120, 4) | 0x481844 | STORE@0x481844 |
| pCVar9 | (register, 0x4040, 8) | 0x481844 | PTRSUB@0x481844 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 111

## Decompiler AST

Nodes: 917 | Edges: 916

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481654 | — |
| block_1 | BlockNode | B1 | 0x481680 | — |
| block_2 | BlockNode | B2 | 0x481694 | — |
| block_3 | BlockNode | B3 | 0x4816b4 | — |
| block_4 | BlockNode | B4 | 0x4816a8 | — |
| block_5 | BlockNode | B5 | 0x4816c0 | — |
| block_6 | BlockNode | B6 | 0x4816cc | — |
| block_7 | BlockNode | B7 | 0x4816dc | — |
| block_8 | BlockNode | B8 | 0x4816f0 | — |
| block_9 | BlockNode | B9 | 0x481704 | — |
| block_10 | BlockNode | B10 | 0x48171c | — |
| block_11 | BlockNode | B11 | 0x481720 | — |
| block_12 | BlockNode | B12 | 0x481730 | — |
| block_13 | BlockNode | B13 | 0x481744 | — |
| block_14 | BlockNode | B14 | 0x481748 | — |
| block_15 | BlockNode | B15 | 0x481750 | — |
| block_16 | BlockNode | B16 | 0x481754 | — |
| block_17 | BlockNode | B17 | 0x481760 | — |
| block_18 | BlockNode | B18 | 0x481770 | — |
| block_19 | BlockNode | B19 | 0x481780 | — |
| block_20 | BlockNode | B20 | 0x481784 | — |
| block_21 | BlockNode | B21 | 0x48179c | — |
| block_22 | BlockNode | B22 | 0x4817ac | — |
| block_23 | BlockNode | B23 | 0x481790 | — |
| block_24 | BlockNode | B24 | 0x4817b4 | — |
| block_25 | BlockNode | B25 | 0x4817cc | — |
| block_26 | BlockNode | B26 | 0x4817d0 | — |
| block_27 | BlockNode | B27 | 0x4817d4 | — |
| block_28 | BlockNode | B28 | 0x4817dc | — |
| block_29 | BlockNode | B29 | 0x4817f0 | — |
| block_30 | BlockNode | B30 | 0x481808 | — |
| block_31 | BlockNode | B31 | 0x481814 | — |
| block_32 | BlockNode | B32 | 0x481828 | — |
| block_33 | BlockNode | B33 | 0x48182c | — |
| block_34 | BlockNode | B34 | 0x481840 | — |
| block_35 | BlockNode | B35 | 0x481800 | — |
| block_36 | BlockNode | B36 | 0x481844 | — |
| block_37 | BlockNode | B37 | 0x481890 | — |
| stmt_0 | StmtNode | call | 0x48166c | 0 |
| expr_1 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x100004f4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48166c | 1 |
| expr_3 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48166c | 2 |
| expr_5 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48166c | 3 |
| expr_7 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48166c | 4 |
| expr_9 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48166c | 5 |
| expr_11 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48166c | 6 |
| expr_13 | ExprNode | (unique, 0x100004f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48167c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2550, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x48167c | 8 |
| expr_17 | ExprNode | None (ram, 0x481694, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x481680 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x481680 | 10 |
| expr_21 | ExprNode | (unique, 0x10000118, 8) (ram, 0x9d2550, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x481688 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x481688 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x48168c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (ram, 0x9d2550, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48168c | 14 |
| expr_29 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48168c | 15 |
| expr_31 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48168c | 16 |
| expr_33 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48168c | 17 |
| expr_35 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48168c | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x481690 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x481690 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x481690 | 21 |
| expr_43 | ExprNode | None (ram, 0x4816b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x481694 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x481694 | 23 |
| expr_47 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x481694 | 24 |
| expr_49 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x481694 | 25 |
| expr_51 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x481694 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4816a0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (unique, 0x100004fc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4816a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100004fc, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4816a4 | 29 |
| expr_59 | ExprNode | None (ram, 0x4816b4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4816a8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4816a8 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4816a8 | 32 |
| expr_65 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4816a8 | 33 |
| expr_67 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4816a8 | 34 |
| expr_69 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4816a8 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4816ac | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4816ac | 37 |
| expr_75 | ExprNode | None (ram, 0x4816f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | store | 0x4816b4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4816b4 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x1e5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4816b4 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4816b4 | 41 |
| expr_83 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x1e5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4816b4 | 42 |
| expr_85 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4816b4 | 43 |
| expr_87 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1e5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4816b4 | 44 |
| expr_89 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4816b4 | 45 |
| expr_91 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1e5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4816b4 | 46 |
| expr_93 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4816b4 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4816b4 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4816b4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4816b4 | 50 |
| expr_101 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4816b4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f0, 8), (const, 0x50, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4816b8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4816b8 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x1e7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4816b8 | 54 |
| expr_109 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x1e7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4816b8 | 55 |
| expr_111 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1e7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4816b8 | 56 |
| expr_113 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1e7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4816b8 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4816bc | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4816bc | 59 |
| expr_119 | ExprNode | None (ram, 0x4816f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4816c0 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4816c0 | 61 |
| expr_123 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4816c0 | 62 |
| expr_125 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4816c0 | 63 |
| expr_127 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4816c0 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_130 | StmtNode | call | 0x4816c4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4816c4 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4816c4 | 67 |
| expr_135 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4816c4 | 68 |
| expr_137 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4816c4 | 69 |
| expr_139 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4816c4 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4816c8 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4816c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x4816f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x4816d0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4816d0 | 74 |
| expr_149 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x4b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4816d0 | 75 |
| expr_151 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x4b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4816d0 | 76 |
| expr_153 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4816d0 | 77 |
| expr_155 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4816d0 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4b, 4) | — | — |
| stmt_158 | StmtNode | load | 0x4816d4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4816d4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4816d4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x538, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4816d8 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4816d8 | 83 |
| expr_167 | ExprNode | None (ram, 0x4816f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4816e0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4816e0 | 85 |
| expr_171 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x52, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4816e0 | 86 |
| expr_173 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x52, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4816e0 | 87 |
| expr_175 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x52, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4816e0 | 88 |
| expr_177 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x52, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4816e0 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x52, 4) | — | — |
| stmt_180 | StmtNode | load | 0x4816e4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4816e4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4816e4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8), (const, 0x538, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4816e8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4816e8 | 94 |
| expr_189 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x56, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4816e8 | 95 |
| expr_191 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x56, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4816e8 | 96 |
| expr_193 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x56, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4816e8 | 97 |
| expr_195 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x56, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4816e8 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x56, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4816ec | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x4816ec | 100 |
| expr_201 | ExprNode | None (ram, 0x481720, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4816f0 | 101 |
| expr_203 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)... | — | — |
| stmt_204 | StmtNode | assignment | 0x4816f0 | 102 |
| expr_205 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)... | — | — |
| stmt_206 | StmtNode | assignment | 0x4816f0 | 103 |
| expr_207 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_208 | StmtNode | assignment | 0x4816f0 | 104 |
| expr_209 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_210 | StmtNode | assignment | 0x4816f0 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_212 | StmtNode | call | 0x4816fc | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc90, 8), (unique, 0x10000100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4816fc | 107 |
| expr_215 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x5e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4816fc | 108 |
| expr_217 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x5e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4816fc | 109 |
| expr_219 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x5e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4816fc | 110 |
| expr_221 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4816fc | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4816fc | 112 |
| expr_225 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x481700 | 113 |
| expr_227 | ExprNode | None (ram, 0x48171c, 1), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x481704 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_230 | StmtNode | load | 0x481710 | 115 |
| expr_231 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x481710 | 116 |
| expr_233 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x481710 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000108, 8), (const, 0x178, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x481710 | 118 |
| expr_237 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100002d8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x481710 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000310, 8), (const, 0xe, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x481714 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x35, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x481718 | 121 |
| expr_243 | ExprNode | None (ram, 0x481720, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | store | 0x48171c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48171c | 123 |
| expr_247 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x7b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48171c | 124 |
| expr_249 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x7b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48171c | 125 |
| expr_251 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x7b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48171c | 126 |
| expr_253 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48171c | 127 |
| expr_255 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x48171c | 128 |
| expr_257 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48171c | 129 |
| expr_259 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x48171c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (const, 0x50, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x481720 | 131 |
| expr_263 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x481720 | 132 |
| expr_265 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x481720 | 133 |
| expr_267 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x481720 | 134 |
| expr_269 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x481720 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48172c | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x48172c | 137 |
| expr_275 | ExprNode | None (ram, 0x481748, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x481734 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | call | 0x48173c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000504, 8), (unique, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x48173c | 140 |
| expr_281 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x93, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x48173c | 141 |
| expr_283 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x93, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48173c | 142 |
| expr_285 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x93, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x48173c | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x93, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48173c | 144 |
| expr_289 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x93, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x48173c | 145 |
| expr_291 | ExprNode | (unique, 0x100000f0, 8) (const, 0x83e370, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x48173c | 146 |
| expr_293 | ExprNode | (unique, 0x10000504, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x481740 | 147 |
| expr_295 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x481740 | 148 |
| expr_297 | ExprNode | None (ram, 0x481748, 1), (unique, 0x31300, 1) | — | — |
| stmt_298 | StmtNode | store | 0x481744 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x481744 | 150 |
| expr_301 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0x98, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x481744 | 151 |
| expr_303 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x98, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x481744 | 152 |
| expr_305 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x98, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x481744 | 153 |
| expr_307 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x98, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x481744 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x98, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x481744 | 155 |
| expr_311 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x481744 | 156 |
| expr_313 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x481744 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000330, 8), (const, 0x50, 8) | — | — |
| stmt_316 | StmtNode | load | 0x481748 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x481748 | 159 |
| expr_319 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x481748 | 160 |
| expr_321 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x481748 | 161 |
| expr_323 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x481748 | 162 |
| expr_325 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x481748 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x481748 | 164 |
| expr_329 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x481748 | 165 |
| expr_331 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x481748 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000340, 8), (const, 0xa5, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x48174c | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x48174c | 168 |
| expr_337 | ExprNode | None (ram, 0x481754, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | store | 0x481750 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x481750 | 170 |
| expr_341 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xa0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x481750 | 171 |
| expr_343 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xa0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x481750 | 172 |
| expr_345 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x481750 | 173 |
| expr_347 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x481750 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x481750 | 175 |
| expr_351 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x481750 | 176 |
| expr_353 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x481750 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000350, 8), (const, 0x50, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x481754 | 178 |
| expr_357 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x481754 | 179 |
| expr_359 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x481754 | 180 |
| expr_361 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x481754 | 181 |
| expr_363 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x481754 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_366 | StmtNode | call | 0x481758 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x481758 | 184 |
| expr_369 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xa3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x481758 | 185 |
| expr_371 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xa3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x481758 | 186 |
| expr_373 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x481758 | 187 |
| expr_375 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x481758 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x48175c | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x48175c | 190 |
| expr_381 | ExprNode | None (ram, 0x481784, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | call | 0x481768 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_384 | StmtNode | assignment | 0x481768 | 192 |
| expr_385 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xaa, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x481768 | 193 |
| expr_387 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xaa, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x481768 | 194 |
| expr_389 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xaa, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x481768 | 195 |
| expr_391 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xaa, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x481768 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xaa, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x48176c | 197 |
| expr_395 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x48176c | 198 |
| expr_397 | ExprNode | None (ram, 0x481784, 1), (unique, 0x31400, 1) | — | — |
| stmt_398 | StmtNode | call | 0x481774 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x481774 | 200 |
| expr_401 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xaf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x481774 | 201 |
| expr_403 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xaf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x481774 | 202 |
| expr_405 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xaf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x481774 | 203 |
| expr_407 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xaf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x481774 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xaf, 4) | — | — |
| stmt_410 | StmtNode | load | 0x481778 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x481778 | 206 |
| expr_413 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x481778 | 207 |
| expr_415 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100001a0, 8), (const, 0x584, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x481778 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000360, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x48177c | 209 |
| expr_419 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e0, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x48177c | 210 |
| expr_421 | ExprNode | None (ram, 0x481784, 1), (unique, 0x30c00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x48177c | 211 |
| expr_423 | ExprNode | (unique, 0x100000df, 1) (unique, 0x1000050c, 1), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x48177c | 212 |
| expr_425 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000df, 1), (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x48177c | 213 |
| expr_427 | ExprNode | (unique, 0x1000050c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | store | 0x481780 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x481780 | 215 |
| expr_431 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xba, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x481780 | 216 |
| expr_433 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xba, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x481780 | 217 |
| expr_435 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xba, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x481780 | 218 |
| expr_437 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xba, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x481780 | 219 |
| expr_439 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xba, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x481780 | 220 |
| expr_441 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x481780 | 221 |
| expr_443 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x481780 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0x50, 8) | — | — |
| stmt_446 | StmtNode | call | 0x481784 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x481784 | 224 |
| expr_449 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (const, 0xbc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x481784 | 225 |
| expr_451 | ExprNode | (ram, 0x9d2550, 8) (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)... | — | — |
| stmt_452 | StmtNode | assignment | 0x481784 | 226 |
| expr_453 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xbc, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x481784 | 227 |
| expr_455 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)... | — | — |
| stmt_456 | StmtNode | assignment | 0x481784 | 228 |
| expr_457 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xbc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x481784 | 229 |
| expr_459 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_460 | StmtNode | assignment | 0x481784 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48166c | (ram, 0x3235c0, 8)((unique, 0x100004f4, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x100004f4, 8) | inferred |
| 1 | 0x48166c | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x1b, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x1b, 4) | inferred |
| 2 | 0x48166c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x1b, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x48166c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x48166c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b, 4) | inferred |
| 5 | 0x48166c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x48166c | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x48167c | (unique, 0x31600, 1) = int_equal((ram, 0x9d2550, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2550, 8), (const, 0x0, 8) | inferred |
| 8 | 0x48167c | if ((unique, 0x31600, 1)) goto (ram, 0x481694, 1) |  | (ram, 0x481694, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x481680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 10 | 0x481680 | (unique, 0x10000118, 8) = ptrsub((ram, 0x9d2550, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (ram, 0x9d2550, 8), (const, 0x0, 8) | inferred |
| 11 | 0x481688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x481688 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 13 | 0x48168c | (register, 0x4000, 4) = (register, 0x4040, 8)((ram, 0x9d2550, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (ram, 0x9d2550, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48168c | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x2a, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x48168c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x2a, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x2a, 4) | inferred |
| 16 | 0x48168c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2a, 4) | inferred |
| 17 | 0x48168c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a, 4) | inferred |
| 18 | 0x48168c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a, 4) | inferred |
| 19 | 0x481690 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 20 | 0x481690 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x481690 | if ((unique, 0x30c00, 1)) goto (ram, 0x4816b4, 1) |  | (ram, 0x4816b4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x481694 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 23 | 0x481694 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 24 | 0x481694 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 25 | 0x481694 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 26 | 0x481694 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 27 | 0x4816a0 | (register, 0x108, 1) = int_notequal((ram, 0x9d8e60, 8), (unique, 0x100004fc, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (unique, 0x100004fc, 8) | inferred |
| 28 | 0x4816a0 | (unique, 0x100004fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x4816a4 | if ((register, 0x108, 1)) goto (ram, 0x4816b4, 1) |  | (ram, 0x4816b4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4816a8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 31 | 0x4816a8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x40, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x40, 4) | inferred |
| 32 | 0x4816a8 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x40, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x40, 4) | inferred |
| 33 | 0x4816a8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x40, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x40, 4) | inferred |
| 34 | 0x4816a8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x40, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x40, 4) | inferred |
| 35 | 0x4816a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x40, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x40, 4) | inferred |
| 36 | 0x4816ac | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x4816ac | if ((unique, 0x31300, 1)) goto (ram, 0x4816f0, 1) |  | (ram, 0x4816f0, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x4816b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 39 | 0x4816b4 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x1e5, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x1e5, 4) | inferred |
| 40 | 0x4816b4 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 41 | 0x4816b4 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x1e5, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x1e5, 4) | inferred |
| 42 | 0x4816b4 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 43 | 0x4816b4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1e5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1e5, 4) | inferred |
| 44 | 0x4816b4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 45 | 0x4816b4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e5, 4) | inferred |
| 46 | 0x4816b4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 47 | 0x4816b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e5, 4) | inferred |
| 48 | 0x4816b4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 49 | 0x4816b4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4816b4 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4816b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f0, 8), (const, 0x50, 8) | inferred |
| 52 | 0x4816b8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 53 | 0x4816b8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x1e7, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x1e7, 4) | inferred |
| 54 | 0x4816b8 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x1e7, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x1e7, 4) | inferred |
| 55 | 0x4816b8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1e7, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1e7, 4) | inferred |
| 56 | 0x4816b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e7, 4) | inferred |
| 57 | 0x4816b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e7, 4) | inferred |
| 58 | 0x4816bc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x4816bc | if ((unique, 0x31300, 1)) goto (ram, 0x4816f0, 1) |  | (ram, 0x4816f0, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x4816c0 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 61 | 0x4816c0 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 62 | 0x4816c0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 63 | 0x4816c0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 64 | 0x4816c0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 65 | 0x4816c4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 66 | 0x4816c4 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x46, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x46, 4) | inferred |
| 67 | 0x4816c4 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x46, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x46, 4) | inferred |
| 68 | 0x4816c4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x46, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x46, 4) | inferred |
| 69 | 0x4816c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x46, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x46, 4) | inferred |
| 70 | 0x4816c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 71 | 0x4816c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4816c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4816f0, 1) |  | (ram, 0x4816f0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x4816d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 74 | 0x4816d0 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x4b, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x4b, 4) | inferred |
| 75 | 0x4816d0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x4b, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x4b, 4) | inferred |
| 76 | 0x4816d0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4b, 4) | inferred |
| 77 | 0x4816d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4b, 4) | inferred |
| 78 | 0x4816d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4b, 4) | inferred |
| 79 | 0x4816d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x4816d4 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4816d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x538, 8) | inferred |
| 82 | 0x4816d8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4816d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4816f0, 1) |  | (ram, 0x4816f0, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x4816e0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 85 | 0x4816e0 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x52, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x52, 4) | inferred |
| 86 | 0x4816e0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x52, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x52, 4) | inferred |
| 87 | 0x4816e0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x52, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x52, 4) | inferred |
| 88 | 0x4816e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x52, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x52, 4) | inferred |
| 89 | 0x4816e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x52, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x52, 4) | inferred |
| 90 | 0x4816e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x4816e4 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4816e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8), (const, 0x538, 8) | inferred |
| 93 | 0x4816e8 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x4816e8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x56, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x56, 4) | inferred |
| 95 | 0x4816e8 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x56, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x56, 4) | inferred |
| 96 | 0x4816e8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x56, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x56, 4) | inferred |
| 97 | 0x4816e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x56, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x56, 4) | inferred |
| 98 | 0x4816e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56, 4) | inferred |
| 99 | 0x4816ec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4816ec | if ((unique, 0x31400, 1)) goto (ram, 0x481720, 1) |  | (ram, 0x481720, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x4816f0 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0... | inferred |
| 102 | 0x4816f0 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0... | inferred |
| 103 | 0x4816f0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 104 | 0x4816f0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 105 | 0x4816f0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 106 | 0x4816fc | (register, 0x4000, 1) = (ram, 0x31fc90, 8)((unique, 0x10000100, 8)) | (register, 0x4000, 1) | (ram, 0x31fc90, 8), (unique, 0x10000100, 8) | inferred |
| 107 | 0x4816fc | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x5e, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x5e, 4) | inferred |
| 108 | 0x4816fc | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x5e, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x5e, 4) | inferred |
| 109 | 0x4816fc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x5e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x5e, 4) | inferred |
| 110 | 0x4816fc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5e, 4) | inferred |
| 111 | 0x4816fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 112 | 0x4816fc | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 113 | 0x481700 | if ((register, 0x4000, 1)) goto (ram, 0x48171c, 1) |  | (ram, 0x48171c, 1), (register, 0x4000, 1) | inferred |
| 114 | 0x481704 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 115 | 0x481710 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x481710 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 117 | 0x481710 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x178, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000108, 8), (const, 0x178, 8) | inferred |
| 118 | 0x481710 | (unique, 0x10000310, 8) = ptradd((unique, 0x100002d8, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000310, 8) | (unique, 0x100002d8, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 119 | 0x481710 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000310, 8), (const, 0xe, 8) | inferred |
| 120 | 0x481714 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x35, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x35, 2) | inferred |
| 121 | 0x481718 | if ((register, 0x108, 1)) goto (ram, 0x481720, 1) |  | (ram, 0x481720, 1), (register, 0x108, 1) | inferred |
| 122 | 0x48171c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 123 | 0x48171c | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x7b, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x7b, 4) | inferred |
| 124 | 0x48171c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x7b, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x7b, 4) | inferred |
| 125 | 0x48171c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x7b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x7b, 4) | inferred |
| 126 | 0x48171c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7b, 4) | inferred |
| 127 | 0x48171c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7b, 4) | inferred |
| 128 | 0x48171c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x48171c | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 130 | 0x48171c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (const, 0x50, 8) | inferred |
| 131 | 0x481720 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 132 | 0x481720 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 133 | 0x481720 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 134 | 0x481720 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 135 | 0x481720 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 136 | 0x48172c | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 137 | 0x48172c | if ((unique, 0x31600, 1)) goto (ram, 0x481748, 1) |  | (ram, 0x481748, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x481734 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 139 | 0x48173c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000504, 8), (unique, 0x100000f0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000504, 8), (unique, 0x100000f0, 8) | inferred |
| 140 | 0x48173c | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x93, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x93, 4) | inferred |
| 141 | 0x48173c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x93, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x93, 4) | inferred |
| 142 | 0x48173c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x93, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x93, 4) | inferred |
| 143 | 0x48173c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x93, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x93, 4) | inferred |
| 144 | 0x48173c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x93, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x93, 4) | inferred |
| 145 | 0x48173c | (unique, 0x100000f0, 8) = copy((const, 0x83e370, 8)) | (unique, 0x100000f0, 8) | (const, 0x83e370, 8) | inferred |
| 146 | 0x48173c | (unique, 0x10000504, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000504, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x481740 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x481740 | if ((unique, 0x31300, 1)) goto (ram, 0x481748, 1) |  | (ram, 0x481748, 1), (unique, 0x31300, 1) | inferred |
| 149 | 0x481744 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 150 | 0x481744 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x98, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x98, 4) | inferred |
| 151 | 0x481744 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x98, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x98, 4) | inferred |
| 152 | 0x481744 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x98, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x98, 4) | inferred |
| 153 | 0x481744 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x98, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x98, 4) | inferred |
| 154 | 0x481744 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x98, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x98, 4) | inferred |
| 155 | 0x481744 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x481744 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 157 | 0x481744 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000330, 8), (const, 0x50, 8) | inferred |
| 158 | 0x481748 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x481748 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 160 | 0x481748 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 161 | 0x481748 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 162 | 0x481748 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 163 | 0x481748 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 164 | 0x481748 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x481748 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 166 | 0x481748 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000340, 8), (const, 0xa5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000340, 8), (const, 0xa5, 8) | inferred |
| 167 | 0x48174c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 168 | 0x48174c | if ((unique, 0x31500, 1)) goto (ram, 0x481754, 1) |  | (ram, 0x481754, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x481750 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 170 | 0x481750 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xa0, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xa0, 4) | inferred |
| 171 | 0x481750 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xa0, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xa0, 4) | inferred |
| 172 | 0x481750 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa0, 4) | inferred |
| 173 | 0x481750 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa0, 4) | inferred |
| 174 | 0x481750 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 175 | 0x481750 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x481750 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 177 | 0x481750 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000350, 8), (const, 0x50, 8) | inferred |
| 178 | 0x481754 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 179 | 0x481754 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 180 | 0x481754 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 181 | 0x481754 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 182 | 0x481754 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 183 | 0x481758 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 184 | 0x481758 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xa3, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xa3, 4) | inferred |
| 185 | 0x481758 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xa3, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xa3, 4) | inferred |
| 186 | 0x481758 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa3, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa3, 4) | inferred |
| 187 | 0x481758 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa3, 4) | inferred |
| 188 | 0x481758 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa3, 4) | inferred |
| 189 | 0x48175c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x48175c | if ((unique, 0x31600, 1)) goto (ram, 0x481784, 1) |  | (ram, 0x481784, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x481768 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 192 | 0x481768 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xaa, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xaa, 4) | inferred |
| 193 | 0x481768 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xaa, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xaa, 4) | inferred |
| 194 | 0x481768 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xaa, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xaa, 4) | inferred |
| 195 | 0x481768 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xaa, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xaa, 4) | inferred |
| 196 | 0x481768 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xaa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xaa, 4) | inferred |
| 197 | 0x48176c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x48176c | if ((unique, 0x31400, 1)) goto (ram, 0x481784, 1) |  | (ram, 0x481784, 1), (unique, 0x31400, 1) | inferred |
| 199 | 0x481774 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 200 | 0x481774 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xaf, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xaf, 4) | inferred |
| 201 | 0x481774 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xaf, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xaf, 4) | inferred |
| 202 | 0x481774 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xaf, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xaf, 4) | inferred |
| 203 | 0x481774 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xaf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xaf, 4) | inferred |
| 204 | 0x481774 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xaf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xaf, 4) | inferred |
| 205 | 0x481778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x481778 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x481778 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x584, 8)) | (unique, 0x10000360, 8) | (unique, 0x100001a0, 8), (const, 0x584, 8) | inferred |
| 208 | 0x481778 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000360, 8), (const, 0x1, 8) | inferred |
| 209 | 0x48177c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e0, 1), (const, 0x0, 1) | inferred |
| 210 | 0x48177c | if ((unique, 0x30c00, 1)) goto (ram, 0x481784, 1) |  | (ram, 0x481784, 1), (unique, 0x30c00, 1) | inferred |
| 211 | 0x48177c | (unique, 0x100000df, 1) = int_right((unique, 0x1000050c, 1), (const, 0x1, 4)) | (unique, 0x100000df, 1) | (unique, 0x1000050c, 1), (const, 0x1, 4) | inferred |
| 212 | 0x48177c | (unique, 0x100000e0, 1) = int_and((unique, 0x100000df, 1), (const, 0x1, 1)) | (unique, 0x100000e0, 1) | (unique, 0x100000df, 1), (const, 0x1, 1) | inferred |
| 213 | 0x48177c | (unique, 0x1000050c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000050c, 1) | (unique, 0x4a100, 1) | inferred |
| 214 | 0x481780 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 215 | 0x481780 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xba, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xba, 4) | inferred |
| 216 | 0x481780 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xba, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xba, 4) | inferred |
| 217 | 0x481780 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xba, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xba, 4) | inferred |
| 218 | 0x481780 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xba, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xba, 4) | inferred |
| 219 | 0x481780 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xba, 4) | inferred |
| 220 | 0x481780 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x481780 | (unique, 0x10000370, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 222 | 0x481780 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x50, 8) | inferred |
| 223 | 0x481784 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 224 | 0x481784 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xbc, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xbc, 4) | inferred |
| 225 | 0x481784 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0... | inferred |
| 226 | 0x481784 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xbc, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xbc, 4) | inferred |
| 227 | 0x481784 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0... | inferred |
| 228 | 0x481784 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xbc, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xbc, 4) | inferred |
| 229 | 0x481784 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 230 | 0x481784 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xbc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xbc, 4) | inferred |
| 231 | 0x481784 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 232 | 0x481784 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbc, 4) | inferred |
| 233 | 0x481784 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 234 | 0x481788 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 235 | 0x48178c | if ((register, 0x108, 1)) goto (ram, 0x48179c, 1) |  | (ram, 0x48179c, 1), (register, 0x108, 1) | inferred |
| 236 | 0x481790 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 237 | 0x481794 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 238 | 0x481794 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xd1, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xd1, 4) | inferred |
| 239 | 0x481794 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xd1, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xd1, 4) | inferred |
| 240 | 0x481794 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xd1, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xd1, 4) | inferred |
| 241 | 0x481794 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd1, 4) | inferred |
| 242 | 0x481794 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd1, 4) | inferred |
| 243 | 0x481794 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x481794 | (unique, 0x10000380, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 245 | 0x481794 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000380, 8), (const, 0x50, 8) | inferred |
| 246 | 0x481798 | branch((ram, 0x4817b4, 1)) |  | (ram, 0x4817b4, 1) | inferred |
| 247 | 0x48179c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x48179c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x48179c | (unique, 0x10000390, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 250 | 0x48179c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8), (const, 0x50, 8) | inferred |
| 251 | 0x4817a8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 252 | 0x4817a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4817b4, 1) |  | (ram, 0x4817b4, 1), (unique, 0x2b00, 1) | inferred |
| 253 | 0x4817ac | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 254 | 0x4817b0 | branch((ram, 0x4817d0, 1)) |  | (ram, 0x4817d0, 1) | inferred |
| 255 | 0x4817b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 256 | 0x4817b4 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 257 | 0x4817b4 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 258 | 0x4817b4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 259 | 0x4817b4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 260 | 0x4817b4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 261 | 0x4817b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x4817b8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 263 | 0x4817b8 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4817b8 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4817b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x84, 8) | inferred |
| 266 | 0x4817c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 267 | 0x4817c0 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 268 | 0x4817c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 269 | 0x4817c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x1000050d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000050d, 8) | inferred |
| 270 | 0x4817c4 | (unique, 0x1000050d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x4817c8 | if ((register, 0x108, 1)) goto (ram, 0x4817d4, 1) |  | (ram, 0x4817d4, 1), (register, 0x108, 1) | inferred |
| 272 | 0x4817cc | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 273 | 0x4817d0 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 274 | 0x4817d0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 275 | 0x4817d0 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 276 | 0x4817d0 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xec, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xec, 4) | inferred |
| 277 | 0x4817d0 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 278 | 0x4817d0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xec, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xec, 4) | inferred |
| 279 | 0x4817d0 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 280 | 0x4817d0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xec, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xec, 4) | inferred |
| 281 | 0x4817d0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 282 | 0x4817d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xec, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xec, 4) | inferred |
| 283 | 0x4817d0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 284 | 0x4817d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xec, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xec, 4) | inferred |
| 285 | 0x4817d0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 286 | 0x4817d0 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4817d0 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4817d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b0, 8), (const, 0xa4, 8) | inferred |
| 289 | 0x4817d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x4817d4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 291 | 0x4817d4 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 292 | 0x4817d4 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 293 | 0x4817d4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 294 | 0x4817d4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 295 | 0x4817d4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 296 | 0x4817d4 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4817d4 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4817d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c0, 8), (const, 0x98, 8) | inferred |
| 299 | 0x4817d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4817d8 | if ((unique, 0x31600, 1)) goto (ram, 0x481890, 1) |  | (ram, 0x481890, 1), (unique, 0x31600, 1) | inferred |
| 301 | 0x4817dc | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x4817dc | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4817dc | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4817dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d0, 8), (const, 0xa0, 8) | inferred |
| 305 | 0x4817e4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 306 | 0x4817e4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 307 | 0x4817e8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x12, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x12, 4) | inferred |
| 308 | 0x4817e8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0xff, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0xff, 4) | inferred |
| 309 | 0x4817e8 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xff, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xff, 4) | inferred |
| 310 | 0x4817e8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xff, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xff, 4) | inferred |
| 311 | 0x4817e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xff, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xff, 4) | inferred |
| 312 | 0x4817e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xff, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xff, 4) | inferred |
| 313 | 0x4817ec | if ((register, 0x4000, 1)) goto (ram, 0x481808, 1) |  | (ram, 0x481808, 1), (register, 0x4000, 1) | inferred |
| 314 | 0x4817f8 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x12, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x12, 4), (const, 0x0, 8) | inferred |
| 315 | 0x4817f8 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x108, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x108, 4) | inferred |
| 316 | 0x4817f8 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x108, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x108, 4) | inferred |
| 317 | 0x4817f8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x108, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x108, 4) | inferred |
| 318 | 0x4817f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x108, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x108, 4) | inferred |
| 319 | 0x4817f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x108, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x108, 4) | inferred |
| 320 | 0x4817fc | if ((register, 0x4000, 1)) goto (ram, 0x481808, 1) |  | (ram, 0x481808, 1), (register, 0x4000, 1) | inferred |
| 321 | 0x481800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x481800 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x481800 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 324 | 0x481800 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x98, 8) | inferred |
| 325 | 0x481804 | branch((ram, 0x481844, 1)) |  | (ram, 0x481844, 1) | inferred |
| 326 | 0x481804 | (unique, 0x100004f0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100004f0, 4) | (register, 0x5120, 4) | inferred |
| 327 | 0x481808 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 328 | 0x481808 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 329 | 0x481808 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 330 | 0x481808 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 331 | 0x481808 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 332 | 0x481808 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 333 | 0x481808 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x481808 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 335 | 0x481808 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f0, 8), (const, 0xa4, 8) | inferred |
| 336 | 0x48180c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x48180c | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x48180c | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 339 | 0x48180c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x10000400, 8), (const, 0x98, 8) | inferred |
| 340 | 0x481810 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 341 | 0x481810 | if ((unique, 0x31300, 1)) goto (ram, 0x481844, 1) |  | (ram, 0x481844, 1), (unique, 0x31300, 1) | inferred |
| 342 | 0x481818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x481818 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x481818 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 345 | 0x481818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000410, 8), (const, 0x59, 8) | inferred |
| 346 | 0x481820 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0xbe800000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0xbe800000, 4) | inferred |
| 347 | 0x481820 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 348 | 0x481824 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (const, 0x3f200000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x3f200000, 4) | inferred |
| 349 | 0x481828 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 350 | 0x481828 | if ((unique, 0x177b00, 1)) goto (ram, 0x48182c, 1) |  | (ram, 0x48182c, 1), (unique, 0x177b00, 1) | inferred |
| 351 | 0x481828 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 352 | 0x48182c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x481830 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 354 | 0x481834 | (unique, 0x10000515, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000515, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 355 | 0x481834 | (register, 0x5000, 4) = cast((unique, 0x10000515, 4)) | (register, 0x5000, 4) | (unique, 0x10000515, 4) | inferred |
| 356 | 0x481838 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 357 | 0x481840 | if ((register, 0x108, 1)) goto (ram, 0x481844, 1) |  | (ram, 0x481844, 1), (register, 0x108, 1) | inferred |
| 358 | 0x481840 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 359 | 0x481844 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 360 | 0x481844 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 361 | 0x481844 | (register, 0x5120, 4) = phi((unique, 0x100004f0, 4), (register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100004f0, 4), (register, 0x5120, 4), (register, 0x5000, ... | inferred |
| 362 | 0x481844 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x112, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x112, 4) | inferred |
| 363 | 0x481844 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0x9d2550, 8), (ram, 0... | inferred |
| 364 | 0x481844 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x112, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x112, 4) | inferred |
| 365 | 0x481844 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0... | inferred |
| 366 | 0x481844 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x112, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x112, 4) | inferred |
| 367 | 0x481844 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 368 | 0x481844 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x112, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x112, 4) | inferred |
| 369 | 0x481844 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 370 | 0x481844 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x112, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x112, 4) | inferred |
| 371 | 0x481844 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 372 | 0x481844 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 373 | 0x481858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 374 | 0x481858 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x481858 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 376 | 0x481858 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0x84, 8) | inferred |
| 377 | 0x481860 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 378 | 0x481864 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 379 | 0x48186c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 380 | 0x481870 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 381 | 0x481870 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 382 | 0x481870 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 383 | 0x481870 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x13b, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x13b, 4) | inferred |
| 384 | 0x481870 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x13b, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x13b, 4) | inferred |
| 385 | 0x481870 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x13b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x13b, 4) | inferred |
| 386 | 0x481870 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x13b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x13b, 4) | inferred |
| 387 | 0x481870 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13b, 4) | inferred |
| 388 | 0x481874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x481874 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x481874 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 391 | 0x481874 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x10000430, 8), (const, 0x98, 8) | inferred |
| 392 | 0x481878 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 393 | 0x48187c | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 394 | 0x481880 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 395 | 0x481884 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 396 | 0x481888 | *((unique, 0x10000298, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (register, 0x5040, 4) | exact |
| 397 | 0x481888 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 398 | 0x481888 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x153, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x153, 4) | inferred |
| 399 | 0x481888 | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x155, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x155, 4) | inferred |
| 400 | 0x481888 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x153, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x153, 4) | inferred |
| 401 | 0x481888 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x155, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x155, 4) | inferred |
| 402 | 0x481888 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x153, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x153, 4) | inferred |
| 403 | 0x481888 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x155, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x155, 4) | inferred |
| 404 | 0x481888 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x153, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x153, 4) | inferred |
| 405 | 0x481888 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x155, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x155, 4) | inferred |
| 406 | 0x481888 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x153, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x153, 4) | inferred |
| 407 | 0x481888 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x155, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x155, 4) | inferred |
| 408 | 0x481888 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 409 | 0x481888 | (unique, 0x10000298, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 410 | 0x481888 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002a0, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 411 | 0x481888 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002a0, 8), (const, 0x4, 8) | inferred |
| 412 | 0x48188c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 413 | 0x48188c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 414 | 0x48188c | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x157, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x157, 4) | inferred |
| 415 | 0x48188c | (ram, 0x9d2550, 8) = indirect((ram, 0x9d2550, 8), (const, 0x159, 4)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (const, 0x159, 4) | inferred |
| 416 | 0x48188c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x157, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x157, 4) | inferred |
| 417 | 0x48188c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x159, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x159, 4) | inferred |
| 418 | 0x48188c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x157, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x157, 4) | inferred |
| 419 | 0x48188c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x159, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x159, 4) | inferred |
| 420 | 0x48188c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x157, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x157, 4) | inferred |
| 421 | 0x48188c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x159, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x159, 4) | inferred |
| 422 | 0x48188c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x157, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x157, 4) | inferred |
| 423 | 0x48188c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x159, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x159, 4) | inferred |
| 424 | 0x48188c | (unique, 0x100002b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002b0, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 425 | 0x48188c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002c0, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 426 | 0x48188c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b0, 8), (const, 0x8, 8) | inferred |
| 427 | 0x48188c | (unique, 0x282500, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100002c0, 8), (const, 0xc, 8) | inferred |
| 428 | 0x481890 | (ram, 0x9d2550, 8) = phi((ram, 0x9d2550, 8), (ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8), (ram, 0x9d2550, 8) | inferred |
| 429 | 0x481890 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 430 | 0x481890 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 431 | 0x481890 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 432 | 0x481890 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 433 | 0x4818a0 | return  |  | (const, 0x0, 8) | inferred |
| 434 | 0x4818a0 | (ram, 0x9d2550, 8) = copy((ram, 0x9d2550, 8)) | (ram, 0x9d2550, 8) | (ram, 0x9d2550, 8) | inferred |
| 435 | 0x4818a0 | (ram, 0x9d8e60, 8) = copy((ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8) | inferred |
| 436 | 0x4818a0 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 437 | 0x4818a0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 438 | 0x4818a0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x481654\n0x48167c"]
    BB1["Block 1\n0x481680\n0x481690"]
    BB2["Block 2\n0x481694\n0x4816a4"]
    BB3["Block 3\n0x4816b4\n0x4816bc"]
    BB4["Block 4\n0x4816a8\n0x4816ac"]
    BB5["Block 5\n0x4816c0\n0x4816c8"]
    BB6["Block 6\n0x4816cc\n0x4816d8"]
    BB7["Block 7\n0x4816dc\n0x4816ec"]
    BB8["Block 8\n0x4816f0\n0x481700"]
    BB9["Block 9\n0x481704\n0x481718"]
    BB10["Block 10\n0x48171c\n0x48171c"]
    BB11["Block 11\n0x481720\n0x48172c"]
    BB12["Block 12\n0x481730\n0x481740"]
    BB13["Block 13\n0x481744\n0x481744"]
    BB14["Block 14\n0x481748\n0x48174c"]
    BB15["Block 15\n0x481750\n0x481750"]
    BB16["Block 16\n0x481754\n0x48175c"]
    BB17["Block 17\n0x481760\n0x48176c"]
    BB18["Block 18\n0x481770\n0x48177c"]
    BB19["Block 19\n0x481780\n0x481780"]
    BB20["Block 20\n0x481784\n0x48178c"]
    BB21["Block 21\n0x48179c\n0x4817a8"]
    BB22["Block 22\n0x4817ac\n0x4817b0"]
    BB23["Block 23\n0x481790\n0x481798"]
    BB24["Block 24\n0x4817b4\n0x4817c8"]
    BB25["Block 25\n0x4817cc\n0x4817cc"]
    BB26["Block 26\n0x4817d0\n0x4817d0"]
    BB27["Block 27\n0x4817d4\n0x4817d8"]
    BB28["Block 28\n0x4817dc\n0x4817ec"]
    BB29["Block 29\n0x4817f0\n0x4817fc"]
    BB30["Block 30\n0x481808\n0x481810"]
    BB31["Block 31\n0x481814\n0x481828"]
    BB32["Block 32\n0x481828\n0x481828"]
    BB33["Block 33\n0x48182c\n0x481840"]
    BB34["Block 34\n0x481840\n0x481840"]
    BB35["Block 35\n0x481800\n0x481804"]
    BB36["Block 36\n0x481844\n0x48188c"]
    BB37["Block 37\n0x481890\n0x4818a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481654 | 0x48167c | 0 | 2 |
| 1 | 0x481680 | 0x481690 | 1 | 2 |
| 2 | 0x481694 | 0x4816a4 | 2 | 2 |
| 3 | 0x4816b4 | 0x4816bc | 2 | 2 |
| 4 | 0x4816a8 | 0x4816ac | 1 | 2 |
| 5 | 0x4816c0 | 0x4816c8 | 2 | 2 |
| 6 | 0x4816cc | 0x4816d8 | 1 | 2 |
| 7 | 0x4816dc | 0x4816ec | 1 | 2 |
| 8 | 0x4816f0 | 0x481700 | 5 | 2 |
| 9 | 0x481704 | 0x481718 | 1 | 2 |
| 10 | 0x48171c | 0x48171c | 2 | 1 |
| 11 | 0x481720 | 0x48172c | 3 | 2 |
| 12 | 0x481730 | 0x481740 | 1 | 2 |
| 13 | 0x481744 | 0x481744 | 1 | 1 |
| 14 | 0x481748 | 0x48174c | 3 | 2 |
| 15 | 0x481750 | 0x481750 | 1 | 1 |
| 16 | 0x481754 | 0x48175c | 2 | 2 |
| 17 | 0x481760 | 0x48176c | 1 | 2 |
| 18 | 0x481770 | 0x48177c | 1 | 2 |
| 19 | 0x481780 | 0x481780 | 1 | 1 |
| 20 | 0x481784 | 0x48178c | 4 | 2 |
| 21 | 0x48179c | 0x4817a8 | 1 | 2 |
| 22 | 0x4817ac | 0x4817b0 | 1 | 1 |
| 23 | 0x481790 | 0x481798 | 1 | 1 |
| 24 | 0x4817b4 | 0x4817c8 | 2 | 2 |
| 25 | 0x4817cc | 0x4817cc | 1 | 1 |
| 26 | 0x4817d0 | 0x4817d0 | 2 | 1 |
| 27 | 0x4817d4 | 0x4817d8 | 2 | 2 |
| 28 | 0x4817dc | 0x4817ec | 1 | 2 |
| 29 | 0x4817f0 | 0x4817fc | 1 | 2 |
| 30 | 0x481808 | 0x481810 | 2 | 2 |
| 31 | 0x481814 | 0x481828 | 1 | 2 |
| 32 | 0x481828 | 0x481828 | 1 | 1 |
| 33 | 0x48182c | 0x481840 | 2 | 2 |
| 34 | 0x481840 | 0x481840 | 1 | 1 |
| 35 | 0x481800 | 0x481804 | 1 | 1 |
| 36 | 0x481844 | 0x48188c | 4 | 1 |
| 37 | 0x481890 | 0x4818a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x481654\n0x48167f"]
    BB1["Block 1\n0x481680\n0x481693"]
    BB2["Block 2\n0x481694\n0x4816a7"]
    BB3["Block 3\n0x4816a8\n0x4816af"]
    BB4["Block 4\n0x4816b0\n0x4816b3"]
    BB5["Block 5\n0x4816b4\n0x4816bf"]
    BB6["Block 6\n0x4816c0\n0x4816cb"]
    BB7["Block 7\n0x4816cc\n0x4816db"]
    BB8["Block 8\n0x4816dc\n0x4816ef"]
    BB9["Block 9\n0x4816f0\n0x481703"]
    BB10["Block 10\n0x481704\n0x48171b"]
    BB11["Block 11\n0x48171c\n0x48171f"]
    BB12["Block 12\n0x481720\n0x48172f"]
    BB13["Block 13\n0x481730\n0x481743"]
    BB14["Block 14\n0x481744\n0x481747"]
    BB15["Block 15\n0x481748\n0x48174f"]
    BB16["Block 16\n0x481750\n0x481753"]
    BB17["Block 17\n0x481754\n0x48175f"]
    BB18["Block 18\n0x481760\n0x48176f"]
    BB19["Block 19\n0x481770\n0x48177f"]
    BB20["Block 20\n0x481780\n0x481783"]
    BB21["Block 21\n0x481784\n0x48178f"]
    BB22["Block 22\n0x481790\n0x48179b"]
    BB23["Block 23\n0x48179c\n0x4817ab"]
    BB24["Block 24\n0x4817ac\n0x4817b3"]
    BB25["Block 25\n0x4817b4\n0x4817cb"]
    BB26["Block 26\n0x4817cc\n0x4817cf"]
    BB27["Block 27\n0x4817d0\n0x4817d3"]
    BB28["Block 28\n0x4817d4\n0x4817db"]
    BB29["Block 29\n0x4817dc\n0x4817ef"]
    BB30["Block 30\n0x4817f0\n0x4817ff"]
    BB31["Block 31\n0x481800\n0x481807"]
    BB32["Block 32\n0x481808\n0x481813"]
    BB33["Block 33\n0x481814\n0x481843"]
    BB34["Block 34\n0x481844\n0x48188f"]
    BB35["Block 35\n0x481890\n0x4818a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481654 | 0x48167f | 11 |
| 1 | 0x481680 | 0x481693 | 5 |
| 2 | 0x481694 | 0x4816a7 | 5 |
| 3 | 0x4816a8 | 0x4816af | 2 |
| 4 | 0x4816b0 | 0x4816b3 | 1 |
| 5 | 0x4816b4 | 0x4816bf | 3 |
| 6 | 0x4816c0 | 0x4816cb | 3 |
| 7 | 0x4816cc | 0x4816db | 4 |
| 8 | 0x4816dc | 0x4816ef | 5 |
| 9 | 0x4816f0 | 0x481703 | 5 |
| 10 | 0x481704 | 0x48171b | 6 |
| 11 | 0x48171c | 0x48171f | 1 |
| 12 | 0x481720 | 0x48172f | 4 |
| 13 | 0x481730 | 0x481743 | 5 |
| 14 | 0x481744 | 0x481747 | 1 |
| 15 | 0x481748 | 0x48174f | 2 |
| 16 | 0x481750 | 0x481753 | 1 |
| 17 | 0x481754 | 0x48175f | 3 |
| 18 | 0x481760 | 0x48176f | 4 |
| 19 | 0x481770 | 0x48177f | 4 |
| 20 | 0x481780 | 0x481783 | 1 |
| 21 | 0x481784 | 0x48178f | 3 |
| 22 | 0x481790 | 0x48179b | 3 |
| 23 | 0x48179c | 0x4817ab | 4 |
| 24 | 0x4817ac | 0x4817b3 | 2 |
| 25 | 0x4817b4 | 0x4817cb | 6 |
| 26 | 0x4817cc | 0x4817cf | 1 |
| 27 | 0x4817d0 | 0x4817d3 | 1 |
| 28 | 0x4817d4 | 0x4817db | 2 |
| 29 | 0x4817dc | 0x4817ef | 5 |
| 30 | 0x4817f0 | 0x4817ff | 4 |
| 31 | 0x481800 | 0x481807 | 2 |
| 32 | 0x481808 | 0x481813 | 3 |
| 33 | 0x481814 | 0x481843 | 12 |
| 34 | 0x481844 | 0x48188f | 19 |
| 35 | 0x481890 | 0x4818a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 20 | 24 |
| 24 | 25 |
| 20 | 26 |
| 20 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 29 | 35 |
| 28 | 36 |
| 27 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionLook * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x31fc90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x10000298, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    Update -->|"call"| GetTaskJetPack_callee
    Using1stPersonWeaponMode_callee["Using1stPersonWeaponMode"]
    Update -->|"call"| Using1stPersonWeaponMode_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    Update -->|"call"| IsPressed_callee
    None_callee[""]
    Update -->|"call"| None_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x48166c` | No | Yes | Update |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x48168c` | Yes | No |  |
| `GetInputType` | `CHID` | `0x319b50` | `0x4816a8` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4816b8` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4816c4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4816d0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4816e0` | No | Yes | FindPlayerPed |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x4816e8` | No | Yes | GetTaskJetPack |
| `Using1stPersonWeaponMode` | `CCamera` | `0x31fc90` | `0x4816fc` | No | Yes | Using1stPersonWeaponMode |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x48173c` | No | Yes | strcmp |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x481758` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x481768` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x481774` | No | Yes | FindPlayerPed |
| `GetInputType` | `CHID` | `0x319b50` | `0x481784` | No | Yes | GetInputType |
| `Implements` | `CHID` | `0x321cd0` | `0x4817e8` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x4817f8` | No | Yes | IsPressed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x481834` | No | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x481870` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fdc0` | — | — | INDIRECTION | No | Yes |
| `0x8acdb8` | — | — | DATA | No | Yes |
| `0x92a150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionLook::Update | CWidgetRegionLook | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
