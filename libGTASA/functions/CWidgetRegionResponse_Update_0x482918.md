# Function: `Update`

> **Qualified Name:** `CWidgetRegionResponse::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482918` |
| **Signature** | `void Update(CWidgetRegionResponse * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionResponse` |
| **Class** | `CWidgetRegionResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x482918` .. `0x482ad3` |

## Function Metadata

**Comment:**

WidgetRegionResponse.cpp:16
DWARF DIE: 3edfbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482918
 * Qualified namespace: CWidgetRegionResponse
 * Class / struct (namespace): CWidgetRegionResponse
 * Signature: void Update(CWidgetRegionResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: GetHeadAndFootPositions @ 0x31b5a0 | CPed
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: SetScreenRect @ 0x31e610 | CWidget
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CWidgetRegionResponse * | CWidgetRegionResponse
 */

/* WARNING: Struct "CWidgetRegionResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionResponse.cpp:16
   DWARF DIE: 3edfbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionResponse * this) */

void __thiscall CWidgetRegionResponse::Update(CWidgetRegionResponse *this)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  RwV3d local_60;
  RwV3d local_50;
  RwV3d local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: bool bWait@[???]
                       Unresolved local var: bool bTapped@[???]
                       Unresolved local var: CWidgetReplay * pWidget@[???]
                       Unresolved local var: CVector vecPedFeet@[???]
                       Unresolved local var: CVector vecPedHead@[???]
                       Unresolved local var: CVector vecScreenCoorsHead@[???]
                       Unresolved local var: CVector vecScreenCoorsFeet@[???] */
  CWidgetRegion::Update(&this->super_CWidgetRegion);
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  *(bool *)&CTouchInterface::m_pWidgets[0x9f][1].m_HIDMapping =
       (this->super_CWidgetRegion).super_CWidget.m_bEnabled;
  if ((this->super_CWidgetRegion).super_CWidget.m_bEnabled == false) {
    return;
  }
  pCVar2 = FindPlayerPed(-1);
  if (pCVar2 == (CPlayerPed *)0x0) {
    return;
  }
  *(undefined2 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_RESPONSE,false,1);
  if (bVar1) {
    Update()::bTapped = '\0';
    (this->super_CWidgetRegion).super_CWidget.field_0xa5 = 1;
    if (Update()::bWait != 1) goto LAB_00482a04;
  }
  else if ((Update()::bWait & 1) == 0) {
    if (Update()::bTapped == '\x01') {
      Update()::bTapped = '\0';
      (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 1;
    }
    goto LAB_00482a04;
  }
                    /* Begin: inline float GetTimeStepInSeconds(void) */
  Update::fTimer = Update::fTimer + CTimer::ms_fTimeStep / 50.0;
  if (0.33 < Update::fTimer) {
    Update::fTimer = 0.0;
    Update()::bWait = 0;
  }
LAB_00482a04:
  bVar1 = CTouchInterface::IsReleased(WIDGET_RESPONSE,(CVector2D *)0x0,1);
  if (bVar1) {
    Update()::bWait = 1;
    Update()::bTapped = '\x01';
  }
  local_30.x = 0.0;
  local_30.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
  local_40.x = 0.0;
  local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_40.z = 0.0;
  local_50.x = 0.0;
  local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_50.z = 0.0;
  local_60.x = 0.0;
  local_60.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_60.z = 0.0;
  pCVar2 = FindPlayerPed(-1);
  CPed::GetHeadAndFootPositions(&pCVar2->super_CPed,(CVector *)&local_30,(CVector *)&local_40,true);
  bVar1 = CSprite::CalcScreenCoors(&local_30,&local_50,(float *)0x0,(float *)0x0,true,true);
  if ((bVar1) &&
     (bVar1 = CSprite::CalcScreenCoors(&local_40,&local_60,(float *)0x0,(float *)0x0,true,true),
     bVar1)) {
    ::rect.right = local_60.x;
    ::rect.bottom = local_50.y;
    ::rect.left = local_50.x;
    ::rect.top = local_60.y;
    CWidget::SetScreenRect((CWidget *)this,&::rect);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482918` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x48292c` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x1000019b, 8)` | Direct function call |
| 2 | `0x48292c` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48292c` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48292c` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48292c` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48292c` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48292c` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48292c` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48292c` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48292c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48292c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x482938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x482938` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x482938` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x482938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x482940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 17 | `0x482940` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x482940` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x482940` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x482940` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x482940` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x482940` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x482940` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x482940` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x482940` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x482940` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(ram, 0x9d2508, 8), (const, 0x1, 8), (const, 0xa8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x482940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x482940` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 29 | `0x482944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x482944` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x482944` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x482944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x482948` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x482948` | **CBRANCH** | `` | `(ram, 0x482ac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x482950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 36 | `0x482950` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x482950` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x482950` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x482950` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x482950` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x482950` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x482950` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x482950` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x482950` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x482954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x482954` | **CBRANCH** | `` | `(ram, 0x482ac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x482964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x482964` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x482964` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x482964` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x482964` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x482964` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x482964` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x482964` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x482964` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x482964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x482964` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x482964` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x482964` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000141, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x482964` | **CAST** | `(unique, 0x100001ab, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 61 | `0x48296c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x9d, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 62 | `0x48296c` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48296c` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48296c` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48296c` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48296c` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48296c` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48296c` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x48296c` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48296c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x482970` | **CBRANCH** | `` | `(ram, 0x482994, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x482978` | **COPY** | `(ram, 0x9ea1e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x48297c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 74 | `0x48297c` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48297c` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48297c` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48297c` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48297c` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48297c` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48297c` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48297c` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48297c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48297c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x48297c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x48297c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000151, 8), (const, 0xa5, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x482988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 87 | `0x48298c` | **CBRANCH** | `` | `(ram, 0x4829a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x48299c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x48299c` | **CBRANCH** | `` | `(ram, 0x4829e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x48299c` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (ram, 0x95eba4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (ram, 0x95eba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (ram, 0x95ebac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4829a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4829c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 101 | `0x4829c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9ea1ec, 4), (register, 0x5000, 4)` | Floating-point addition |
| 102 | `0x4829d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ea8f5c3, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 103 | `0x4829d4` | **CBRANCH** | `` | `(ram, 0x482a04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4829d8` | **COPY** | `(ram, 0x9ea1ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x4829e0` | **COPY** | `(ram, 0x9ea1e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x4829e4` | **BRANCH** | `` | `(ram, 0x482a04, 1)` | Unconditional jump to target address |
| 107 | `0x4829f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 108 | `0x4829f4` | **CBRANCH** | `` | `(ram, 0x482a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4829f8` | **COPY** | `(ram, 0x9ea1e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x482a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 111 | `0x482a00` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x482a00` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x482a00` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x482a00` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x482a00` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x482a00` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x482a00` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x482a00` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x482a00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x482a00` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x482a00` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x482a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000161, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x482a04` | **MULTIEQUAL** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x482a04` | **MULTIEQUAL** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x482a04` | **MULTIEQUAL** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x482a04` | **MULTIEQUAL** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x482a04` | **MULTIEQUAL** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x482a04` | **MULTIEQUAL** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x482a04` | **MULTIEQUAL** | `(ram, 0x9ea1ec, 4)` | `(register, 0x5000, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x482a04` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x482a04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x482a14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x9d, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 133 | `0x482a14` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x482a14` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x482a14` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x482a14` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x482a14` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x482a14` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x482a14` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x482a14` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x482a14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x482a18` | **CBRANCH** | `` | `(ram, 0x482a2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 143 | `0x482a24` | **COPY** | `(ram, 0x9ea1e8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 144 | `0x482a28` | **COPY** | `(ram, 0x9ea1e9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 145 | `0x482a2c` | **MULTIEQUAL** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x482a2c` | **MULTIEQUAL** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x482a30` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 148 | `0x482a30` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x482a30` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x482a34` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x482a38` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 152 | `0x482a38` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 153 | `0x482a38` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x482a3c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x482a40` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 156 | `0x482a40` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x482a40` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x482a44` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x482a48` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 160 | `0x482a48` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x482a48` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x482a4c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x482a50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 164 | `0x482a50` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x482a50` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x482a50` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x482a50` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x482a50` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x482a50` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x482a50` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x482a50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x482a50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x482a50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x482a50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x482a50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x482a50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x482a50` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x482a50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x482a50` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x482a50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x482a54` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x482a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x482a60` | **CALL** | `` | `(ram, 0x31b5a0, 8), (unique, 0x100001b3, 8), (unique, 0x100001bb, 8),...` | Direct function call |
| 184 | `0x482a60` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x482a60` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x482a60` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x482a60` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x482a60` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x482a60` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x482a60` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x482a60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x482a60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x482a60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x482a60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x482a60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x482a60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x482a60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x482a60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x482a60` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x482a60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x482a60` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x482a60` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 203 | `0x482a60` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 204 | `0x482a64` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x482a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x482a7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 207 | `0x482a7c` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x482a7c` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x482a7c` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x482a7c` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x482a7c` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x482a7c` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x482a7c` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x482a7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x482a7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x482a7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x482a7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x482a7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x482a7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x482a7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x482a7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x482a7c` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x482a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x482a80` | **CBRANCH** | `` | `(ram, 0x482ac4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 225 | `0x482a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x482a9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 227 | `0x482a9c` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x482a9c` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x482a9c` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x482a9c` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x482a9c` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x482a9c` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x482a9c` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x482a9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x482a9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x482a9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x482a9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x482a9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x482a9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x482a9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x482a9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x482a9c` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x482a9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x482aa0` | **CBRANCH** | `` | `(ram, 0x482ac4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 245 | `0x482aa4` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x482aa4` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x482aa8` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x482aa8` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x482ab8` | **COPY** | `(ram, 0x95ebac, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 250 | `0x482ab8` | **COPY** | `(ram, 0x95ebb0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 251 | `0x482abc` | **COPY** | `(ram, 0x95eba4, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 252 | `0x482abc` | **COPY** | `(ram, 0x95eba8, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 253 | `0x482ac0` | **CALL** | `` | `(ram, 0x31e610, 8), (unique, 0x100001cb, 8), (unique, 0x10000089, 8)` | Direct function call |
| 254 | `0x482ac0` | **INDIRECT** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x482ac0` | **INDIRECT** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x482ac0` | **INDIRECT** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x482ac0` | **INDIRECT** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x482ac0` | **INDIRECT** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x482ac0` | **INDIRECT** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x482ac0` | **INDIRECT** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x482ac0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x482ac0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x482ac0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x482ac0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x482ac0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x482ac0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x482ac0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x482ac0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x482ac0` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x482ac0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x482ac0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x95eba4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x482ac0` | **CAST** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 273 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x482ac4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x482ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 283 | `0x482ad0` | **COPY** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4)` | Direct copy/assignment of a value |
| 284 | `0x482ad0` | **COPY** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4)` | Direct copy/assignment of a value |
| 285 | `0x482ad0` | **COPY** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4)` | Direct copy/assignment of a value |
| 286 | `0x482ad0` | **COPY** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4)` | Direct copy/assignment of a value |
| 287 | `0x482ad0` | **COPY** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1)` | Direct copy/assignment of a value |
| 288 | `0x482ad0` | **COPY** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1)` | Direct copy/assignment of a value |
| 289 | `0x482ad0` | **COPY** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4)` | Direct copy/assignment of a value |
| 290 | `0x482ad0` | **COPY** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8)` | Direct copy/assignment of a value |
| 291 | `0x482ad0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 292 | `0x482ad0` | **COPY** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4)` | Direct copy/assignment of a value |
| 293 | `0x482ad0` | **COPY** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4)` | Direct copy/assignment of a value |
| 294 | `0x482ad0` | **COPY** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4)` | Direct copy/assignment of a value |
| 295 | `0x482ad0` | **COPY** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4)` | Direct copy/assignment of a value |
| 296 | `0x482ad0` | **COPY** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1)` | Direct copy/assignment of a value |
| 297 | `0x482ad0` | **COPY** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1)` | Direct copy/assignment of a value |
| 298 | `0x482ad0` | **COPY** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4)` | Direct copy/assignment of a value |
| 299 | `0x482ad0` | **COPY** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8)` | Direct copy/assignment of a value |
| 300 | `0x482ad0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 301 | `0x482ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x482ad0` | **COPY** | `(ram, 0x95eba4, 4)` | `(ram, 0x95eba4, 4)` | Direct copy/assignment of a value |
| 303 | `0x482ad0` | **COPY** | `(ram, 0x95eba8, 4)` | `(ram, 0x95eba8, 4)` | Direct copy/assignment of a value |
| 304 | `0x482ad0` | **COPY** | `(ram, 0x95ebac, 4)` | `(ram, 0x95ebac, 4)` | Direct copy/assignment of a value |
| 305 | `0x482ad0` | **COPY** | `(ram, 0x95ebb0, 4)` | `(ram, 0x95ebb0, 4)` | Direct copy/assignment of a value |
| 306 | `0x482ad0` | **COPY** | `(ram, 0x9ea1e8, 1)` | `(ram, 0x9ea1e8, 1)` | Direct copy/assignment of a value |
| 307 | `0x482ad0` | **COPY** | `(ram, 0x9ea1e9, 1)` | `(ram, 0x9ea1e9, 1)` | Direct copy/assignment of a value |
| 308 | `0x482ad0` | **COPY** | `(ram, 0x9ea1ec, 4)` | `(ram, 0x9ea1ec, 4)` | Direct copy/assignment of a value |
| 309 | `0x482ad0` | **COPY** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8)` | Direct copy/assignment of a value |
| 310 | `0x482ad0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 311 | `0x482ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1150 | 1323 | 173 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1150 | 1151 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1151 | 1152 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1152 | 1153 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1153 | 1154 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1154 | 1154 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 41 | 42 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 131 | 1338 | 1207 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 89 | 94 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 156 | 161 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 175 | 180 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1088 | 1332 | 244 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1088 | 1089 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1089 | 1090 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1090 | 1091 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1082 | 1092 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1092 | 1092 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1130 | 1326 | 196 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1130 | 1131 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1131 | 1132 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1132 | 1133 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1133 | 1134 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1134 | 1134 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1110 | 1329 | 219 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1110 | 1111 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1111 | 1112 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1112 | 1113 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1104 | 1114 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1114 | 1114 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1251 | 1341 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionResponse * | 1 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 67

## Decompiler AST

Nodes: 642 | Edges: 641

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482918 | — |
| block_1 | BlockNode | B1 | 0x482ac4 | — |
| block_2 | BlockNode | B2 | 0x48294c | — |
| block_3 | BlockNode | B3 | 0x482ac4 | — |
| block_4 | BlockNode | B4 | 0x482958 | — |
| block_5 | BlockNode | B5 | 0x482994 | — |
| block_6 | BlockNode | B6 | 0x4829e8 | — |
| block_7 | BlockNode | B7 | 0x4829f8 | — |
| block_8 | BlockNode | B8 | 0x482974 | — |
| block_9 | BlockNode | B9 | 0x4829a0 | — |
| block_10 | BlockNode | B10 | 0x4829d8 | — |
| block_11 | BlockNode | B11 | 0x482a04 | — |
| block_12 | BlockNode | B12 | 0x482a1c | — |
| block_13 | BlockNode | B13 | 0x482a2c | — |
| block_14 | BlockNode | B14 | 0x482a84 | — |
| block_15 | BlockNode | B15 | 0x482aa4 | — |
| block_16 | BlockNode | B16 | 0x482ac4 | — |
| stmt_0 | StmtNode | assignment | 0x482918 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x48292c | 1 |
| expr_3 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48292c | 2 |
| expr_5 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48292c | 3 |
| expr_7 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48292c | 4 |
| expr_9 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48292c | 5 |
| expr_11 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48292c | 6 |
| expr_13 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48292c | 7 |
| expr_15 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48292c | 8 |
| expr_17 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48292c | 9 |
| expr_19 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48292c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48292c | 11 |
| expr_23 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x482938 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x482938 | 13 |
| expr_27 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x482938 | 14 |
| expr_29 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x482938 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (const, 0x59, 8) | — | — |
| stmt_32 | StmtNode | store | 0x482940 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x482940 | 17 |
| expr_35 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x482940 | 18 |
| expr_37 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x482940 | 19 |
| expr_39 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x21, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x482940 | 20 |
| expr_41 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x21, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x482940 | 21 |
| expr_43 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x21, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x482940 | 22 |
| expr_45 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x482940 | 23 |
| expr_47 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x21, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x482940 | 24 |
| expr_49 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x21, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x482940 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x21, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x482940 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a9, 8) (ram, 0x9d2508, 8), (const, 0x1, 8), (const, 0xa8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x482940 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x482940 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x482944 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x482944 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x482944 | 31 |
| expr_63 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x482944 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (const, 0x59, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x482948 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x482948 | 34 |
| expr_69 | ExprNode | None (ram, 0x482ac4, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x482950 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x482950 | 36 |
| expr_73 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x29, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x482950 | 37 |
| expr_75 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x29, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x482950 | 38 |
| expr_77 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x29, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x482950 | 39 |
| expr_79 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x29, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x482950 | 40 |
| expr_81 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x29, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x482950 | 41 |
| expr_83 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x29, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x482950 | 42 |
| expr_85 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x29, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x482950 | 43 |
| expr_87 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x29, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x482950 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x29, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x482954 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x482954 | 46 |
| expr_93 | ExprNode | None (ram, 0x482ac4, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | store | 0x482964 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x482964 | 48 |
| expr_97 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x33, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x482964 | 49 |
| expr_99 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x33, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x482964 | 50 |
| expr_101 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x33, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x482964 | 51 |
| expr_103 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x33, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x482964 | 52 |
| expr_105 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x33, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x482964 | 53 |
| expr_107 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x33, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x482964 | 54 |
| expr_109 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x33, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x482964 | 55 |
| expr_111 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x33, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x482964 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x482964 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x482964 | 58 |
| expr_117 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x482964 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000141, 8), (const, 0xa4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x482964 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ab, 8) (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | call | 0x48296c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x9d, 4), (const, 0x0, 1), ... | — | — |
| stmt_124 | StmtNode | assignment | 0x48296c | 62 |
| expr_125 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x36, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48296c | 63 |
| expr_127 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x36, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48296c | 64 |
| expr_129 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x36, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48296c | 65 |
| expr_131 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x36, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48296c | 66 |
| expr_133 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x36, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48296c | 67 |
| expr_135 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x36, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48296c | 68 |
| expr_137 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x36, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48296c | 69 |
| expr_139 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x36, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48296c | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x36, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x482970 | 71 |
| expr_143 | ExprNode | None (ram, 0x482994, 1), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x482978 | 72 |
| expr_145 | ExprNode | (ram, 0x9ea1e9, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x48297c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x48297c | 74 |
| expr_149 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x43, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48297c | 75 |
| expr_151 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x43, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48297c | 76 |
| expr_153 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x43, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48297c | 77 |
| expr_155 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x43, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48297c | 78 |
| expr_157 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x43, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48297c | 79 |
| expr_159 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x43, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48297c | 80 |
| expr_161 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x43, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48297c | 81 |
| expr_163 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x43, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48297c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48297c | 83 |
| expr_167 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x48297c | 84 |
| expr_169 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x48297c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000151, 8), (const, 0xa5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x482988 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (ram, 0x9ea1e8, 1), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x48298c | 87 |
| expr_175 | ExprNode | None (ram, 0x4829a0, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x48299c | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007f, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x48299c | 89 |
| expr_179 | ExprNode | None (ram, 0x4829e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x48299c | 90 |
| expr_181 | ExprNode | (unique, 0x1000007f, 1) (ram, 0x9ea1e8, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4829a0 | 91 |
| expr_183 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (ram, 0x95eba4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4829a0 | 92 |
| expr_185 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (ram, 0x95eba8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4829a0 | 93 |
| expr_187 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (ram, 0x95ebac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4829a0 | 94 |
| expr_189 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4829a0 | 95 |
| expr_191 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4829a0 | 96 |
| expr_193 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4829a0 | 97 |
| expr_195 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4829a0 | 98 |
| expr_197 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4829a0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4829c4 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4829c8 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (ram, 0x9ea1ec, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4829d4 | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (const, 0x3ea8f5c3, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4829d4 | 103 |
| expr_207 | ExprNode | None (ram, 0x482a04, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4829d8 | 104 |
| expr_209 | ExprNode | (ram, 0x9ea1ec, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4829e0 | 105 |
| expr_211 | ExprNode | (ram, 0x9ea1e8, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x4829e4 | 106 |
| expr_213 | ExprNode | None (ram, 0x482a04, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4829f0 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (ram, 0x9ea1e9, 1), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x4829f4 | 108 |
| expr_217 | ExprNode | None (ram, 0x482a04, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4829f8 | 109 |
| expr_219 | ExprNode | (ram, 0x9ea1e9, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | store | 0x482a00 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x482a00 | 111 |
| expr_223 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x153, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x482a00 | 112 |
| expr_225 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x153, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x482a00 | 113 |
| expr_227 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x153, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x482a00 | 114 |
| expr_229 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x153, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x482a00 | 115 |
| expr_231 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x153, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x482a00 | 116 |
| expr_233 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x153, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x482a00 | 117 |
| expr_235 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x153, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x482a00 | 118 |
| expr_237 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x153, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x482a00 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x153, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x482a00 | 120 |
| expr_241 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x482a00 | 121 |
| expr_243 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x482a00 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000161, 8), (const, 0xa4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x482a04 | 123 |
| expr_247 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4)... | — | — |
| stmt_248 | StmtNode | assignment | 0x482a04 | 124 |
| expr_249 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4)... | — | — |
| stmt_250 | StmtNode | assignment | 0x482a04 | 125 |
| expr_251 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x482a04 | 126 |
| expr_253 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x482a04 | 127 |
| expr_255 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1)... | — | — |
| stmt_256 | StmtNode | assignment | 0x482a04 | 128 |
| expr_257 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1)... | — | — |
| stmt_258 | StmtNode | assignment | 0x482a04 | 129 |
| expr_259 | ExprNode | (ram, 0x9ea1ec, 4) (register, 0x5000, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec,... | — | — |
| stmt_260 | StmtNode | assignment | 0x482a04 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8)... | — | — |
| stmt_262 | StmtNode | assignment | 0x482a04 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_264 | StmtNode | call | 0x482a14 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x9d, 4), (const, 0x0, 8), ... | — | — |
| stmt_266 | StmtNode | assignment | 0x482a14 | 133 |
| expr_267 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x59, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x482a14 | 134 |
| expr_269 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x59, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x482a14 | 135 |
| expr_271 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x59, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x482a14 | 136 |
| expr_273 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x59, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x482a14 | 137 |
| expr_275 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x59, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x482a14 | 138 |
| expr_277 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x59, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x482a14 | 139 |
| expr_279 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x59, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x482a14 | 140 |
| expr_281 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x59, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x482a14 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x482a18 | 142 |
| expr_285 | ExprNode | None (ram, 0x482a2c, 1), (register, 0x4000, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x482a24 | 143 |
| expr_287 | ExprNode | (ram, 0x9ea1e8, 1) (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x482a28 | 144 |
| expr_289 | ExprNode | (ram, 0x9ea1e9, 1) (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x482a2c | 145 |
| expr_291 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x482a2c | 146 |
| expr_293 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x482a30 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x482a30 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x482a30 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x482a34 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x482a38 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x482a38 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x482a38 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x482a3c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x482a40 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x482a40 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x482a40 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x482a44 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x482a48 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x482a48 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x482a48 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x482a4c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | call | 0x482a50 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x482a50 | 164 |
| expr_329 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x83, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x482a50 | 165 |
| expr_331 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x83, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x482a50 | 166 |
| expr_333 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x83, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x482a50 | 167 |
| expr_335 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x83, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x482a50 | 168 |
| expr_337 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x83, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x482a50 | 169 |
| expr_339 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x83, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x482a50 | 170 |
| expr_341 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x83, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x482a50 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x83, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x482a50 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x83, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x482a50 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x482a50 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x83, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x482a50 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x83, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x482a50 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x83, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x482a50 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x83, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x482a50 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x83, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x482a50 | 179 |
| expr_359 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x83, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x482a50 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x83, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x482a54 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x482a58 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_366 | StmtNode | call | 0x482a60 | 183 |
| expr_367 | ExprNode | None (ram, 0x31b5a0, 8), (unique, 0x100001b3, 8), (unique, 0x100001bb, 8), (u... | — | — |
| stmt_368 | StmtNode | assignment | 0x482a60 | 184 |
| expr_369 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x8e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x482a60 | 185 |
| expr_371 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x8e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x482a60 | 186 |
| expr_373 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x8e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x482a60 | 187 |
| expr_375 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x8e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x482a60 | 188 |
| expr_377 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x8e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x482a60 | 189 |
| expr_379 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x8e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x482a60 | 190 |
| expr_381 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x8e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x482a60 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x482a60 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x482a60 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x482a60 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x482a60 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x482a60 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x482a60 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x482a60 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x482a60 | 199 |
| expr_399 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x8e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x482a60 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x482a60 | 201 |
| expr_403 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x482a60 | 202 |
| expr_405 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x482a60 | 203 |
| expr_407 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x482a64 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x482a68 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_412 | StmtNode | call | 0x482a7c | 206 |
| expr_413 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_414 | StmtNode | assignment | 0x482a7c | 207 |
| expr_415 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0x9c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x482a7c | 208 |
| expr_417 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0x9c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x482a7c | 209 |
| expr_419 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0x9c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x482a7c | 210 |
| expr_421 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0x9c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x482a7c | 211 |
| expr_423 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0x9c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x482a7c | 212 |
| expr_425 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0x9c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x482a7c | 213 |
| expr_427 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0x9c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x482a7c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x482a7c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x482a7c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x482a7c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x482a7c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x482a7c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x482a7c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x482a7c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x482a7c | 222 |
| expr_445 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x9c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x482a7c | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9c, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x482a80 | 224 |
| expr_449 | ExprNode | None (ram, 0x482ac4, 1), (register, 0x4000, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x482a84 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_452 | StmtNode | call | 0x482a9c | 226 |
| expr_453 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_454 | StmtNode | assignment | 0x482a9c | 227 |
| expr_455 | ExprNode | (ram, 0x95eba4, 4) (ram, 0x95eba4, 4), (const, 0xaf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x482a9c | 228 |
| expr_457 | ExprNode | (ram, 0x95eba8, 4) (ram, 0x95eba8, 4), (const, 0xaf, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x482a9c | 229 |
| expr_459 | ExprNode | (ram, 0x95ebac, 4) (ram, 0x95ebac, 4), (const, 0xaf, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x482a9c | 230 |
| expr_461 | ExprNode | (ram, 0x95ebb0, 4) (ram, 0x95ebb0, 4), (const, 0xaf, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x482a9c | 231 |
| expr_463 | ExprNode | (ram, 0x9ea1e8, 1) (ram, 0x9ea1e8, 1), (const, 0xaf, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x482a9c | 232 |
| expr_465 | ExprNode | (ram, 0x9ea1e9, 1) (ram, 0x9ea1e9, 1), (const, 0xaf, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x482a9c | 233 |
| expr_467 | ExprNode | (ram, 0x9ea1ec, 4) (ram, 0x9ea1ec, 4), (const, 0xaf, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x482a9c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x482a9c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x482a9c | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xaf, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x482a9c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x482a9c | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xaf, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x482a9c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x482a9c | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xaf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482918 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x48292c | (ram, 0x3235c0, 8)((unique, 0x1000019b, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x1000019b, 8) | inferred |
| 2 | 0x48292c | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x16, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x16, 4) | inferred |
| 3 | 0x48292c | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x16, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x16, 4) | inferred |
| 4 | 0x48292c | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x16, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x16, 4) | inferred |
| 5 | 0x48292c | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x16, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x16, 4) | inferred |
| 6 | 0x48292c | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x16, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x16, 4) | inferred |
| 7 | 0x48292c | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x16, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x16, 4) | inferred |
| 8 | 0x48292c | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x16, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x16, 4) | inferred |
| 9 | 0x48292c | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x16, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x16, 4) | inferred |
| 10 | 0x48292c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16, 4) | inferred |
| 11 | 0x48292c | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x482938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x482938 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x482938 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 15 | 0x482938 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (const, 0x59, 8) | inferred |
| 16 | 0x482940 | *((unique, 0x100001a3, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (unique, 0x4a100, 1) | exact |
| 17 | 0x482940 | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x21, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x21, 4) | inferred |
| 18 | 0x482940 | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x21, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x21, 4) | inferred |
| 19 | 0x482940 | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x21, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x21, 4) | inferred |
| 20 | 0x482940 | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x21, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x21, 4) | inferred |
| 21 | 0x482940 | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x21, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x21, 4) | inferred |
| 22 | 0x482940 | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x21, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x21, 4) | inferred |
| 23 | 0x482940 | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x21, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x21, 4) | inferred |
| 24 | 0x482940 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x21, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x21, 4) | inferred |
| 25 | 0x482940 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21, 4) | inferred |
| 26 | 0x482940 | (unique, 0x100000a9, 8) = ptradd((ram, 0x9d2508, 8), (const, 0x1, 8), (const, 0xa8, 8)) | (unique, 0x100000a9, 8) | (ram, 0x9d2508, 8), (const, 0x1, 8), (const, 0xa8, 8) | inferred |
| 27 | 0x482940 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 28 | 0x482940 | (unique, 0x100001a3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001a3, 8) | (unique, 0xbc00, 8) | inferred |
| 29 | 0x482944 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x482944 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x482944 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x482944 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (const, 0x59, 8) | inferred |
| 33 | 0x482948 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x482948 | if ((unique, 0x31500, 1)) goto (ram, 0x482ac4, 1) |  | (ram, 0x482ac4, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x482950 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 36 | 0x482950 | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x29, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x29, 4) | inferred |
| 37 | 0x482950 | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x29, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x29, 4) | inferred |
| 38 | 0x482950 | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x29, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x29, 4) | inferred |
| 39 | 0x482950 | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x29, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x29, 4) | inferred |
| 40 | 0x482950 | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x29, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x29, 4) | inferred |
| 41 | 0x482950 | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x29, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x29, 4) | inferred |
| 42 | 0x482950 | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x29, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x29, 4) | inferred |
| 43 | 0x482950 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x29, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x29, 4) | inferred |
| 44 | 0x482950 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29, 4) | inferred |
| 45 | 0x482954 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x482954 | if ((unique, 0x31600, 1)) goto (ram, 0x482ac4, 1) |  | (ram, 0x482ac4, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x482964 | *((unique, 0x100001ab, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 2) | exact |
| 48 | 0x482964 | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x33, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x33, 4) | inferred |
| 49 | 0x482964 | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x33, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x33, 4) | inferred |
| 50 | 0x482964 | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x33, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x33, 4) | inferred |
| 51 | 0x482964 | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x33, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x33, 4) | inferred |
| 52 | 0x482964 | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x33, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x33, 4) | inferred |
| 53 | 0x482964 | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x33, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x33, 4) | inferred |
| 54 | 0x482964 | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x33, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x33, 4) | inferred |
| 55 | 0x482964 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x33, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x33, 4) | inferred |
| 56 | 0x482964 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 57 | 0x482964 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x482964 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 59 | 0x482964 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000141, 8), (const, 0xa4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000141, 8), (const, 0xa4, 8) | inferred |
| 60 | 0x482964 | (unique, 0x100001ab, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ab, 8) | (unique, 0xbe00, 8) | inferred |
| 61 | 0x48296c | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x9d, 4), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x9d, 4), (const, 0x0, 1), (const, 0x1, 4) | inferred |
| 62 | 0x48296c | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x36, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x36, 4) | inferred |
| 63 | 0x48296c | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x36, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x36, 4) | inferred |
| 64 | 0x48296c | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x36, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x36, 4) | inferred |
| 65 | 0x48296c | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x36, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x36, 4) | inferred |
| 66 | 0x48296c | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x36, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x36, 4) | inferred |
| 67 | 0x48296c | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x36, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x36, 4) | inferred |
| 68 | 0x48296c | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x36, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x36, 4) | inferred |
| 69 | 0x48296c | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x36, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x36, 4) | inferred |
| 70 | 0x48296c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36, 4) | inferred |
| 71 | 0x482970 | if ((register, 0x4000, 1)) goto (ram, 0x482994, 1) |  | (ram, 0x482994, 1), (register, 0x4000, 1) | inferred |
| 72 | 0x482978 | (ram, 0x9ea1e9, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea1e9, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x48297c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 74 | 0x48297c | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x43, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x43, 4) | inferred |
| 75 | 0x48297c | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x43, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x43, 4) | inferred |
| 76 | 0x48297c | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x43, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x43, 4) | inferred |
| 77 | 0x48297c | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x43, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x43, 4) | inferred |
| 78 | 0x48297c | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x43, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x43, 4) | inferred |
| 79 | 0x48297c | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x43, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x43, 4) | inferred |
| 80 | 0x48297c | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x43, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x43, 4) | inferred |
| 81 | 0x48297c | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x43, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x43, 4) | inferred |
| 82 | 0x48297c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 83 | 0x48297c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x48297c | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 85 | 0x48297c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000151, 8), (const, 0xa5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000151, 8), (const, 0xa5, 8) | inferred |
| 86 | 0x482988 | (register, 0x108, 1) = int_notequal((ram, 0x9ea1e8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9ea1e8, 1), (const, 0x1, 1) | inferred |
| 87 | 0x48298c | if ((register, 0x108, 1)) goto (ram, 0x4829a0, 1) |  | (ram, 0x4829a0, 1), (register, 0x108, 1) | inferred |
| 88 | 0x48299c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007f, 1), (const, 0x0, 1) | inferred |
| 89 | 0x48299c | if ((unique, 0x30c00, 1)) goto (ram, 0x4829e8, 1) |  | (ram, 0x4829e8, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x48299c | (unique, 0x1000007f, 1) = int_and((ram, 0x9ea1e8, 1), (const, 0x1, 1)) | (unique, 0x1000007f, 1) | (ram, 0x9ea1e8, 1), (const, 0x1, 1) | inferred |
| 91 | 0x4829a0 | (ram, 0x95eba4, 4) = phi((ram, 0x95eba4, 4), (ram, 0x95eba4, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (ram, 0x95eba4, 4) | inferred |
| 92 | 0x4829a0 | (ram, 0x95eba8, 4) = phi((ram, 0x95eba8, 4), (ram, 0x95eba8, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (ram, 0x95eba8, 4) | inferred |
| 93 | 0x4829a0 | (ram, 0x95ebac, 4) = phi((ram, 0x95ebac, 4), (ram, 0x95ebac, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (ram, 0x95ebac, 4) | inferred |
| 94 | 0x4829a0 | (ram, 0x95ebb0, 4) = phi((ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4) | inferred |
| 95 | 0x4829a0 | (ram, 0x9ea1e8, 1) = phi((ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1) | inferred |
| 96 | 0x4829a0 | (ram, 0x9ea1e9, 1) = phi((ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1) | inferred |
| 97 | 0x4829a0 | (ram, 0x9ea1ec, 4) = phi((ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4) | inferred |
| 98 | 0x4829a0 | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | inferred |
| 99 | 0x4829a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 100 | 0x4829c4 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 101 | 0x4829c8 | (register, 0x5000, 4) = float_add((ram, 0x9ea1ec, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x9ea1ec, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x4829d4 | (unique, 0x2b00, 1) = float_less((const, 0x3ea8f5c3, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3ea8f5c3, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x4829d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x482a04, 1) |  | (ram, 0x482a04, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x4829d8 | (ram, 0x9ea1ec, 4) = copy((const, 0x0, 4)) | (ram, 0x9ea1ec, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x4829e0 | (ram, 0x9ea1e8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea1e8, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x4829e4 | branch((ram, 0x482a04, 1)) |  | (ram, 0x482a04, 1) | inferred |
| 107 | 0x4829f0 | (register, 0x108, 1) = int_equal((ram, 0x9ea1e9, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9ea1e9, 1), (const, 0x1, 1) | inferred |
| 108 | 0x4829f4 | if ((register, 0x108, 1)) goto (ram, 0x482a04, 1) |  | (ram, 0x482a04, 1), (register, 0x108, 1) | inferred |
| 109 | 0x4829f8 | (ram, 0x9ea1e9, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea1e9, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x482a00 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 111 | 0x482a00 | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x153, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x153, 4) | inferred |
| 112 | 0x482a00 | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x153, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x153, 4) | inferred |
| 113 | 0x482a00 | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x153, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x153, 4) | inferred |
| 114 | 0x482a00 | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x153, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x153, 4) | inferred |
| 115 | 0x482a00 | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x153, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x153, 4) | inferred |
| 116 | 0x482a00 | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x153, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x153, 4) | inferred |
| 117 | 0x482a00 | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x153, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x153, 4) | inferred |
| 118 | 0x482a00 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x153, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x153, 4) | inferred |
| 119 | 0x482a00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x153, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x153, 4) | inferred |
| 120 | 0x482a00 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x482a00 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 122 | 0x482a00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000161, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000161, 8), (const, 0xa4, 8) | inferred |
| 123 | 0x482a04 | (ram, 0x95eba4, 4) = phi((ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0... | inferred |
| 124 | 0x482a04 | (ram, 0x95eba8, 4) = phi((ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0... | inferred |
| 125 | 0x482a04 | (ram, 0x95ebac, 4) = phi((ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0... | inferred |
| 126 | 0x482a04 | (ram, 0x95ebb0, 4) = phi((ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0... | inferred |
| 127 | 0x482a04 | (ram, 0x9ea1e8, 1) = phi((ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0... | inferred |
| 128 | 0x482a04 | (ram, 0x9ea1e9, 1) = phi((ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0... | inferred |
| 129 | 0x482a04 | (ram, 0x9ea1ec, 4) = phi((register, 0x5000, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4)) | (ram, 0x9ea1ec, 4) | (register, 0x5000, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4), (ram... | inferred |
| 130 | 0x482a04 | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0... | inferred |
| 131 | 0x482a04 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 132 | 0x482a14 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x9d, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x9d, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 133 | 0x482a14 | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x59, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x59, 4) | inferred |
| 134 | 0x482a14 | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x59, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x59, 4) | inferred |
| 135 | 0x482a14 | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x59, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x59, 4) | inferred |
| 136 | 0x482a14 | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x59, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x59, 4) | inferred |
| 137 | 0x482a14 | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x59, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x59, 4) | inferred |
| 138 | 0x482a14 | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x59, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x59, 4) | inferred |
| 139 | 0x482a14 | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x59, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x59, 4) | inferred |
| 140 | 0x482a14 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x59, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x59, 4) | inferred |
| 141 | 0x482a14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 142 | 0x482a18 | if ((register, 0x4000, 1)) goto (ram, 0x482a2c, 1) |  | (ram, 0x482a2c, 1), (register, 0x4000, 1) | inferred |
| 143 | 0x482a24 | (ram, 0x9ea1e8, 1) = copy((const, 0x1, 1)) | (ram, 0x9ea1e8, 1) | (const, 0x1, 1) | inferred |
| 144 | 0x482a28 | (ram, 0x9ea1e9, 1) = copy((const, 0x1, 1)) | (ram, 0x9ea1e9, 1) | (const, 0x1, 1) | inferred |
| 145 | 0x482a2c | (ram, 0x9ea1e8, 1) = phi((ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1) | inferred |
| 146 | 0x482a2c | (ram, 0x9ea1e9, 1) = phi((ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1) | inferred |
| 147 | 0x482a30 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 148 | 0x482a30 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x482a30 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x482a34 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x482a38 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 152 | 0x482a38 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 153 | 0x482a38 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x482a3c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x482a40 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 156 | 0x482a40 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x482a40 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x482a44 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x482a48 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 160 | 0x482a48 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x482a48 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x482a4c | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x482a50 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 164 | 0x482a50 | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x83, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x83, 4) | inferred |
| 165 | 0x482a50 | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x83, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x83, 4) | inferred |
| 166 | 0x482a50 | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x83, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x83, 4) | inferred |
| 167 | 0x482a50 | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x83, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x83, 4) | inferred |
| 168 | 0x482a50 | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x83, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x83, 4) | inferred |
| 169 | 0x482a50 | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x83, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x83, 4) | inferred |
| 170 | 0x482a50 | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x83, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x83, 4) | inferred |
| 171 | 0x482a50 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x83, 4) | inferred |
| 172 | 0x482a50 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x83, 4) | inferred |
| 173 | 0x482a50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | inferred |
| 174 | 0x482a50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x83, 4) | inferred |
| 175 | 0x482a50 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x83, 4) | inferred |
| 176 | 0x482a50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x83, 4) | inferred |
| 177 | 0x482a50 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x83, 4) | inferred |
| 178 | 0x482a50 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x83, 4) | inferred |
| 179 | 0x482a50 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x83, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x83, 4) | inferred |
| 180 | 0x482a50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x83, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x83, 4) | inferred |
| 181 | 0x482a54 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 182 | 0x482a58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 183 | 0x482a60 | (ram, 0x31b5a0, 8)((unique, 0x100001b3, 8), (unique, 0x100001bb, 8), (unique, 0x100001c3, 8), (const, 0x1, 1)) |  | (ram, 0x31b5a0, 8), (unique, 0x100001b3, 8), (unique, 0x100001bb, 8... | inferred |
| 184 | 0x482a60 | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x8e, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x8e, 4) | inferred |
| 185 | 0x482a60 | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x8e, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x8e, 4) | inferred |
| 186 | 0x482a60 | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x8e, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x8e, 4) | inferred |
| 187 | 0x482a60 | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x8e, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x8e, 4) | inferred |
| 188 | 0x482a60 | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x8e, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x8e, 4) | inferred |
| 189 | 0x482a60 | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x8e, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x8e, 4) | inferred |
| 190 | 0x482a60 | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x8e, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x8e, 4) | inferred |
| 191 | 0x482a60 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4) | inferred |
| 192 | 0x482a60 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8e, 4) | inferred |
| 193 | 0x482a60 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4) | inferred |
| 194 | 0x482a60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4) | inferred |
| 195 | 0x482a60 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | inferred |
| 196 | 0x482a60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | inferred |
| 197 | 0x482a60 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8e, 4) | inferred |
| 198 | 0x482a60 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4) | inferred |
| 199 | 0x482a60 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x8e, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x8e, 4) | inferred |
| 200 | 0x482a60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e, 4) | inferred |
| 201 | 0x482a60 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 202 | 0x482a60 | (unique, 0x100001bb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8) | inferred |
| 203 | 0x482a60 | (unique, 0x100001c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c3, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x482a64 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 205 | 0x482a68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 206 | 0x482a7c | (register, 0x4000, 1) = (ram, 0x32db40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 207 | 0x482a7c | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0x9c, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0x9c, 4) | inferred |
| 208 | 0x482a7c | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0x9c, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0x9c, 4) | inferred |
| 209 | 0x482a7c | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0x9c, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0x9c, 4) | inferred |
| 210 | 0x482a7c | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0x9c, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0x9c, 4) | inferred |
| 211 | 0x482a7c | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0x9c, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0x9c, 4) | inferred |
| 212 | 0x482a7c | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0x9c, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0x9c, 4) | inferred |
| 213 | 0x482a7c | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0x9c, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0x9c, 4) | inferred |
| 214 | 0x482a7c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9c, 4) | inferred |
| 215 | 0x482a7c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4) | inferred |
| 216 | 0x482a7c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9c, 4) | inferred |
| 217 | 0x482a7c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4) | inferred |
| 218 | 0x482a7c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9c, 4) | inferred |
| 219 | 0x482a7c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4) | inferred |
| 220 | 0x482a7c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9c, 4) | inferred |
| 221 | 0x482a7c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | inferred |
| 222 | 0x482a7c | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x9c, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x9c, 4) | inferred |
| 223 | 0x482a7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c, 4) | inferred |
| 224 | 0x482a80 | if ((register, 0x4000, 1)) goto (ram, 0x482ac4, 1) |  | (ram, 0x482ac4, 1), (register, 0x4000, 1) | inferred |
| 225 | 0x482a84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 226 | 0x482a9c | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 227 | 0x482a9c | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0xaf, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0xaf, 4) | inferred |
| 228 | 0x482a9c | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0xaf, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0xaf, 4) | inferred |
| 229 | 0x482a9c | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0xaf, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0xaf, 4) | inferred |
| 230 | 0x482a9c | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0xaf, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0xaf, 4) | inferred |
| 231 | 0x482a9c | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0xaf, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0xaf, 4) | inferred |
| 232 | 0x482a9c | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0xaf, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0xaf, 4) | inferred |
| 233 | 0x482a9c | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0xaf, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0xaf, 4) | inferred |
| 234 | 0x482a9c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xaf, 4) | inferred |
| 235 | 0x482a9c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | inferred |
| 236 | 0x482a9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xaf, 4) | inferred |
| 237 | 0x482a9c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | inferred |
| 238 | 0x482a9c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xaf, 4) | inferred |
| 239 | 0x482a9c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | inferred |
| 240 | 0x482a9c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xaf, 4) | inferred |
| 241 | 0x482a9c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4) | inferred |
| 242 | 0x482a9c | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0xaf, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0xaf, 4) | inferred |
| 243 | 0x482a9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaf, 4) | inferred |
| 244 | 0x482aa0 | if ((register, 0x4000, 1)) goto (ram, 0x482ac4, 1) |  | (ram, 0x482ac4, 1), (register, 0x4000, 1) | inferred |
| 245 | 0x482aa4 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 246 | 0x482aa4 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 247 | 0x482aa8 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 248 | 0x482aa8 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 249 | 0x482ab8 | (ram, 0x95ebac, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (ram, 0x95ebac, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 250 | 0x482ab8 | (ram, 0x95ebb0, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (ram, 0x95ebb0, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 251 | 0x482abc | (ram, 0x95eba4, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (ram, 0x95eba4, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 252 | 0x482abc | (ram, 0x95eba8, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (ram, 0x95eba8, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 253 | 0x482ac0 | (ram, 0x31e610, 8)((unique, 0x100001cb, 8), (unique, 0x10000089, 8)) |  | (ram, 0x31e610, 8), (unique, 0x100001cb, 8), (unique, 0x10000089, 8) | inferred |
| 254 | 0x482ac0 | (ram, 0x95eba4, 4) = indirect((ram, 0x95eba4, 4), (const, 0xdb, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (const, 0xdb, 4) | inferred |
| 255 | 0x482ac0 | (ram, 0x95eba8, 4) = indirect((ram, 0x95eba8, 4), (const, 0xdb, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (const, 0xdb, 4) | inferred |
| 256 | 0x482ac0 | (ram, 0x95ebac, 4) = indirect((ram, 0x95ebac, 4), (const, 0xdb, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (const, 0xdb, 4) | inferred |
| 257 | 0x482ac0 | (ram, 0x95ebb0, 4) = indirect((ram, 0x95ebb0, 4), (const, 0xdb, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (const, 0xdb, 4) | inferred |
| 258 | 0x482ac0 | (ram, 0x9ea1e8, 1) = indirect((ram, 0x9ea1e8, 1), (const, 0xdb, 4)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (const, 0xdb, 4) | inferred |
| 259 | 0x482ac0 | (ram, 0x9ea1e9, 1) = indirect((ram, 0x9ea1e9, 1), (const, 0xdb, 4)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (const, 0xdb, 4) | inferred |
| 260 | 0x482ac0 | (ram, 0x9ea1ec, 4) = indirect((ram, 0x9ea1ec, 4), (const, 0xdb, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (const, 0xdb, 4) | inferred |
| 261 | 0x482ac0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4) | inferred |
| 262 | 0x482ac0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4) | inferred |
| 263 | 0x482ac0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4) | inferred |
| 264 | 0x482ac0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4) | inferred |
| 265 | 0x482ac0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xdb, 4) | inferred |
| 266 | 0x482ac0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4) | inferred |
| 267 | 0x482ac0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4) | inferred |
| 268 | 0x482ac0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4) | inferred |
| 269 | 0x482ac0 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0xdb, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0xdb, 4) | inferred |
| 270 | 0x482ac0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 271 | 0x482ac0 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x95eba4, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x95eba4, 8) | inferred |
| 272 | 0x482ac0 | (unique, 0x100001cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x482ac4 | (ram, 0x95eba4, 4) = phi((ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4), (ram, 0x95eba4, 4), (ram, 0x95eba4, 4) | inferred |
| 274 | 0x482ac4 | (ram, 0x95eba8, 4) = phi((ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4), (ram, 0x95eba8, 4), (ram, 0x95eba8, 4) | inferred |
| 275 | 0x482ac4 | (ram, 0x95ebac, 4) = phi((ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4), (ram, 0x95ebac, 4), (ram, 0x95ebac, 4) | inferred |
| 276 | 0x482ac4 | (ram, 0x95ebb0, 4) = phi((ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4), (ram, 0x95ebb0, 4) | inferred |
| 277 | 0x482ac4 | (ram, 0x9ea1e8, 1) = phi((ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1), (ram, 0x9ea1e8, 1) | inferred |
| 278 | 0x482ac4 | (ram, 0x9ea1e9, 1) = phi((ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1), (ram, 0x9ea1e9, 1) | inferred |
| 279 | 0x482ac4 | (ram, 0x9ea1ec, 4) = phi((ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4), (ram, 0x9ea1ec, 4) | inferred |
| 280 | 0x482ac4 | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | inferred |
| 281 | 0x482ac4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 282 | 0x482ad0 | return  |  | (const, 0x0, 8) | inferred |
| 283 | 0x482ad0 | (ram, 0x95eba4, 4) = copy((ram, 0x95eba4, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4) | inferred |
| 284 | 0x482ad0 | (ram, 0x95eba8, 4) = copy((ram, 0x95eba8, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4) | inferred |
| 285 | 0x482ad0 | (ram, 0x95ebac, 4) = copy((ram, 0x95ebac, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4) | inferred |
| 286 | 0x482ad0 | (ram, 0x95ebb0, 4) = copy((ram, 0x95ebb0, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4) | inferred |
| 287 | 0x482ad0 | (ram, 0x9ea1e8, 1) = copy((ram, 0x9ea1e8, 1)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1) | inferred |
| 288 | 0x482ad0 | (ram, 0x9ea1e9, 1) = copy((ram, 0x9ea1e9, 1)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1) | inferred |
| 289 | 0x482ad0 | (ram, 0x9ea1ec, 4) = copy((ram, 0x9ea1ec, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4) | inferred |
| 290 | 0x482ad0 | (ram, 0x9d2508, 8) = copy((ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8) | inferred |
| 291 | 0x482ad0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 292 | 0x482ad0 | (ram, 0x95eba4, 4) = copy((ram, 0x95eba4, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4) | inferred |
| 293 | 0x482ad0 | (ram, 0x95eba8, 4) = copy((ram, 0x95eba8, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4) | inferred |
| 294 | 0x482ad0 | (ram, 0x95ebac, 4) = copy((ram, 0x95ebac, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4) | inferred |
| 295 | 0x482ad0 | (ram, 0x95ebb0, 4) = copy((ram, 0x95ebb0, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4) | inferred |
| 296 | 0x482ad0 | (ram, 0x9ea1e8, 1) = copy((ram, 0x9ea1e8, 1)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1) | inferred |
| 297 | 0x482ad0 | (ram, 0x9ea1e9, 1) = copy((ram, 0x9ea1e9, 1)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1) | inferred |
| 298 | 0x482ad0 | (ram, 0x9ea1ec, 4) = copy((ram, 0x9ea1ec, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4) | inferred |
| 299 | 0x482ad0 | (ram, 0x9d2508, 8) = copy((ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8) | inferred |
| 300 | 0x482ad0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 301 | 0x482ad0 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x482ad0 | (ram, 0x95eba4, 4) = copy((ram, 0x95eba4, 4)) | (ram, 0x95eba4, 4) | (ram, 0x95eba4, 4) | inferred |
| 303 | 0x482ad0 | (ram, 0x95eba8, 4) = copy((ram, 0x95eba8, 4)) | (ram, 0x95eba8, 4) | (ram, 0x95eba8, 4) | inferred |
| 304 | 0x482ad0 | (ram, 0x95ebac, 4) = copy((ram, 0x95ebac, 4)) | (ram, 0x95ebac, 4) | (ram, 0x95ebac, 4) | inferred |
| 305 | 0x482ad0 | (ram, 0x95ebb0, 4) = copy((ram, 0x95ebb0, 4)) | (ram, 0x95ebb0, 4) | (ram, 0x95ebb0, 4) | inferred |
| 306 | 0x482ad0 | (ram, 0x9ea1e8, 1) = copy((ram, 0x9ea1e8, 1)) | (ram, 0x9ea1e8, 1) | (ram, 0x9ea1e8, 1) | inferred |
| 307 | 0x482ad0 | (ram, 0x9ea1e9, 1) = copy((ram, 0x9ea1e9, 1)) | (ram, 0x9ea1e9, 1) | (ram, 0x9ea1e9, 1) | inferred |
| 308 | 0x482ad0 | (ram, 0x9ea1ec, 4) = copy((ram, 0x9ea1ec, 4)) | (ram, 0x9ea1ec, 4) | (ram, 0x9ea1ec, 4) | inferred |
| 309 | 0x482ad0 | (ram, 0x9d2508, 8) = copy((ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8) | inferred |
| 310 | 0x482ad0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 311 | 0x482ad0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x482918\n0x482948"]
    BB1["Block 1\n0x482ac4\n0x482ad0"]
    BB2["Block 2\n0x48294c\n0x482954"]
    BB3["Block 3\n0x482ac4\n0x482ad0"]
    BB4["Block 4\n0x482958\n0x482970"]
    BB5["Block 5\n0x482994\n0x48299c"]
    BB6["Block 6\n0x4829e8\n0x4829f4"]
    BB7["Block 7\n0x4829f8\n0x482a00"]
    BB8["Block 8\n0x482974\n0x48298c"]
    BB9["Block 9\n0x4829a0\n0x4829d4"]
    BB10["Block 10\n0x4829d8\n0x4829e4"]
    BB11["Block 11\n0x482a04\n0x482a18"]
    BB12["Block 12\n0x482a1c\n0x482a28"]
    BB13["Block 13\n0x482a2c\n0x482a80"]
    BB14["Block 14\n0x482a84\n0x482aa0"]
    BB15["Block 15\n0x482aa4\n0x482ac0"]
    BB16["Block 16\n0x482ac4\n0x482ad0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482918 | 0x482948 | 0 | 2 |
| 1 | 0x482ac4 | 0x482ad0 | 1 | 0 |
| 2 | 0x48294c | 0x482954 | 1 | 2 |
| 3 | 0x482ac4 | 0x482ad0 | 1 | 0 |
| 4 | 0x482958 | 0x482970 | 1 | 2 |
| 5 | 0x482994 | 0x48299c | 1 | 2 |
| 6 | 0x4829e8 | 0x4829f4 | 1 | 2 |
| 7 | 0x4829f8 | 0x482a00 | 1 | 1 |
| 8 | 0x482974 | 0x48298c | 1 | 2 |
| 9 | 0x4829a0 | 0x4829d4 | 2 | 2 |
| 10 | 0x4829d8 | 0x4829e4 | 1 | 1 |
| 11 | 0x482a04 | 0x482a18 | 5 | 2 |
| 12 | 0x482a1c | 0x482a28 | 1 | 1 |
| 13 | 0x482a2c | 0x482a80 | 2 | 2 |
| 14 | 0x482a84 | 0x482aa0 | 1 | 2 |
| 15 | 0x482aa4 | 0x482ac0 | 1 | 1 |
| 16 | 0x482ac4 | 0x482ad0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x482918\n0x48294b"]
    BB1["Block 1\n0x48294c\n0x482957"]
    BB2["Block 2\n0x482958\n0x482973"]
    BB3["Block 3\n0x482974\n0x48298f"]
    BB4["Block 4\n0x482990\n0x482993"]
    BB5["Block 5\n0x482994\n0x48299f"]
    BB6["Block 6\n0x4829a0\n0x4829d7"]
    BB7["Block 7\n0x4829d8\n0x4829e7"]
    BB8["Block 8\n0x4829e8\n0x4829f7"]
    BB9["Block 9\n0x4829f8\n0x482a03"]
    BB10["Block 10\n0x482a04\n0x482a1b"]
    BB11["Block 11\n0x482a1c\n0x482a2b"]
    BB12["Block 12\n0x482a2c\n0x482a83"]
    BB13["Block 13\n0x482a84\n0x482aa3"]
    BB14["Block 14\n0x482aa4\n0x482ac3"]
    BB15["Block 15\n0x482ac4\n0x482ad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482918 | 0x48294b | 13 |
| 1 | 0x48294c | 0x482957 | 3 |
| 2 | 0x482958 | 0x482973 | 7 |
| 3 | 0x482974 | 0x48298f | 7 |
| 4 | 0x482990 | 0x482993 | 1 |
| 5 | 0x482994 | 0x48299f | 3 |
| 6 | 0x4829a0 | 0x4829d7 | 14 |
| 7 | 0x4829d8 | 0x4829e7 | 4 |
| 8 | 0x4829e8 | 0x4829f7 | 4 |
| 9 | 0x4829f8 | 0x482a03 | 3 |
| 10 | 0x482a04 | 0x482a1b | 6 |
| 11 | 0x482a1c | 0x482a2b | 4 |
| 12 | 0x482a2c | 0x482a83 | 22 |
| 13 | 0x482a84 | 0x482aa3 | 8 |
| 14 | 0x482aa4 | 0x482ac3 | 8 |
| 15 | 0x482ac4 | 0x482ad3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31b5a0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    Update -->|"call"| IsDoubleTapped_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetHeadAndFootPositions_callee["GetHeadAndFootPositions"]
    Update -->|"call"| GetHeadAndFootPositions_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Update -->|"call"| CalcScreenCoors_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Update -->|"call"| CalcScreenCoors_callee
    SetScreenRect_callee["SetScreenRect"]
    Update -->|"call"| SetScreenRect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x48292c` | No | Yes | Update |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x482950` | No | Yes | FindPlayerPed |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x48296c` | No | Yes | IsDoubleTapped |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x482a14` | No | Yes | IsReleased |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x482a50` | No | Yes | FindPlayerPed |
| `GetHeadAndFootPositions` | `CPed` | `0x31b5a0` | `0x482a60` | No | Yes | GetHeadAndFootPositions |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x482a7c` | No | Yes | CalcScreenCoors |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x482a9c` | No | Yes | CalcScreenCoors |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x482ac0` | No | Yes | SetScreenRect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fee0` | — | — | INDIRECTION | No | Yes |
| `0x8ad240` | — | — | DATA | No | Yes |
| `0x92a5f0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionResponse`

```mermaid
classDiagram
    class CWidgetRegionResponse {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionResponse()
        CWidgetRegionResponse()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetRegionResponse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a4d8`
