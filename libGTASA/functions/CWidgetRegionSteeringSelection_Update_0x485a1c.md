# Function: `Update`

> **Qualified Name:** `CWidgetRegionSteeringSelection::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485a1c` |
| **Signature** | `void Update(CWidgetRegionSteeringSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x485a1c` .. `0x485d6f` |

## Function Metadata

**Comment:**

WidgetRegionSteeringSelection.cpp:307
DWARF DIE: 40b6fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionSteeringSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x485a1c
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: void Update(CWidgetRegionSteeringSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * TYPE: float | float
 * TYPE: double | double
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
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionSteeringSelection.cpp:307
   DWARF DIE: 40b6fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionSteeringSelection * this) */

void __thiscall CWidgetRegionSteeringSelection::Update(CWidgetRegionSteeringSelection *this)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector2D CVar11;
  
                    /* Begin: inline void BuildRects(CWidgetRegionSteeringSelection * this)
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: float fClientHeight@[???]
                       Begin: inline float Height(CRect * this) */
  fVar8 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
  fVar5 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top - fVar8) + -4.0;
  (this->mTitle).bottom = fVar8;
  fVar8 = fVar8 + fVar5 * 0.175;
  (this->mTitle).top = fVar8;
  fVar8 = fVar8 + 1.0;
  fVar10 = fVar8 + fVar5 * 0.1;
  (this->mInfo).bottom = fVar8;
  (this->mInfo).top = fVar10;
  fVar10 = fVar10 + 1.0;
  fVar6 = fVar10 + fVar5 * 0.275;
  fVar8 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
  fVar1 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
  (this->mAnalogSelection).top = fVar6;
  fVar6 = fVar6 + 1.0;
  fVar9 = fVar5 * 0.225 + fVar6;
  (this->mDigitalSelection).bottom = fVar6;
  fVar6 = fVar9 + 1.0;
  (this->mDigitalSelection).top = fVar9;
  (this->mTitle).left = fVar8;
  (this->mTitle).right = fVar1;
  (this->mInfo).left = fVar8;
  (this->mInfo).right = fVar1;
  (this->mAnalogSelection).left = fVar8;
  (this->mAnalogSelection).right = fVar1;
  (this->mDigitalSelection).left = fVar8;
  (this->mDigitalSelection).right = fVar1;
  (this->mFlickSelection).left = fVar8;
  (this->mFlickSelection).right = fVar1;
  (this->mAnalogSelection).bottom = fVar10;
  (this->mFlickSelection).top = fVar5 * 0.225 + fVar6;
  (this->mFlickSelection).bottom = fVar6;
  CWidget::ManageAlpha((CWidget *)this);
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  if ((this->super_CWidgetRegion).super_CWidget.m_bEnabled == false) {
    return;
  }
  if ((CWidgetRegionSteeringSelection *)
      CWidget::m_pInitialTouchWidget[(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex] !=
      this) goto LAB_00485c24;
  uVar3 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0x14])(this,0);
  if ((uVar3 & 1) == 0) {
    uVar3 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0xd])(this,0);
    if ((uVar3 & 1) != 0) goto LAB_00485c24;
LAB_00485c1c:
    uVar4 = 0xffffffff;
  }
  else {
    if (this->m_nInitialSelection == 0) {
      CVar11 = CTouchInterface::GetTouchPosition
                         ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
      if (((((this->mAnalogSelection).left <= CVar11.x) &&
           (CVar11.x <= (this->mAnalogSelection).right)) &&
          ((this->mAnalogSelection).bottom <= CVar11.y)) &&
         (CVar11.y <= (this->mAnalogSelection).top)) {
        *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
        goto LAB_00485c24;
      }
      if (this->m_nInitialSelection == 1) goto LAB_00485ba0;
LAB_00485bd8:
      if (this->m_nInitialSelection == 2) {
        CVar11 = CTouchInterface::GetTouchPosition
                           ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
        if ((((this->mFlickSelection).left <= CVar11.x) &&
            (CVar11.x <= (this->mFlickSelection).right)) &&
           (((this->mFlickSelection).bottom <= CVar11.y && (CVar11.y <= (this->mFlickSelection).top)
            ))) {
          uVar4 = 2;
          goto LAB_00485c20;
        }
      }
      goto LAB_00485c1c;
    }
    if (this->m_nInitialSelection != 1) goto LAB_00485bd8;
LAB_00485ba0:
    CVar11 = CTouchInterface::GetTouchPosition
                       ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if (((CVar11.x < (this->mDigitalSelection).left) || ((this->mDigitalSelection).right < CVar11.x)
        ) || ((CVar11.y < (this->mDigitalSelection).bottom ||
              ((this->mDigitalSelection).top < CVar11.y)))) goto LAB_00485bd8;
    uVar4 = 1;
  }
LAB_00485c20:
  *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = uVar4;
LAB_00485c24:
  bVar2 = CHID::Implements(HID_MAPPING_MENU_UP);
  if (((bVar2) || (bVar2 = CHID::Implements(HID_MAPPING_MENU_DOWN), bVar2)) ||
     (bVar2 = CHID::Implements(HID_MAPPING_PED_MOVE_Y), bVar2)) {
    bVar2 = CHID::Replaces(HID_MAPPING_MENU_UP);
    if (((bVar2) || (bVar2 = CHID::Replaces(HID_MAPPING_MENU_DOWN), bVar2)) ||
       (bVar2 = CHID::Replaces(HID_MAPPING_PED_MOVE_Y), bVar2)) {
                    /* Begin: inline float Max(float v1, float v2) */
      fVar8 = (float)*(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4;
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = (int)fVar8;
    }
    bVar2 = CHID::IsReleased(HID_MAPPING_MENU_UP);
    if ((bVar2) ||
       ((dVar7 = OS_TimeAccurate(), 0.25 < dVar7 - (double)Update::fLastAnalogtime &&
        (bVar2 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_Y), bVar2)))) {
      *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 =
           *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 + -1;
      dVar7 = OS_TimeAccurate();
      Update::fLastAnalogtime = (float)dVar7;
      if (*(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 < 0) {
        *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 2;
      }
    }
    bVar2 = CHID::IsReleased(HID_MAPPING_MENU_DOWN);
    if ((bVar2) ||
       ((dVar7 = OS_TimeAccurate(), 0.25 < dVar7 - (double)Update::fLastAnalogtime &&
        (bVar2 = CHID::IsPressedPositive(HID_MAPPING_PED_MOVE_Y), bVar2)))) {
      *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 =
           *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 + 1;
      dVar7 = OS_TimeAccurate();
      Update::fLastAnalogtime = (float)dVar7;
      if (2 < *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4) {
        *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485a2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x485a2c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x485a2c` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x485a2c` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x1000053e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x485a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000764, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x485a30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x485a30` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x485a30` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x485a30` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000054e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x485a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000774, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x485a40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 11 | `0x485a48` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 12 | `0x485a4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 13 | `0x485a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 14 | `0x485a5c` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x485a5c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x485a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x485a60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e333333, 4)` | Floating-point multiplication |
| 18 | `0x485a60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x485a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 20 | `0x485a6c` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x485a6c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x485a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x485a70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 24 | `0x485a74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 25 | `0x485a74` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x485a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x485a78` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x485a78` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x485a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x485a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 31 | `0x485a80` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x485a80` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x485a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x485a84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 35 | `0x485a88` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3e666666, 4)` | Floating-point multiplication |
| 36 | `0x485a8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e8ccccd, 4)` | Floating-point multiplication |
| 37 | `0x485a8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x485a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 39 | `0x485a90` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x485a90` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x485a90` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x485a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x485a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x485a94` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x485a94` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x485a94` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x1000058e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x485a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x485a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x485a98` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x485a98` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x485a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x485a9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 53 | `0x485aa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 54 | `0x485aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x485aa4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x485aa4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x485aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x485aa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 59 | `0x485aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 60 | `0x485aac` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x485aac` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x485aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x485ab0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 64 | `0x485ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x485ab4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x485ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x485ab4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x485ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 69 | `0x485ab8` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x485ab8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x485ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x485abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x485abc` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x485abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x485abc` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x485ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x485ac0` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x485ac0` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x485ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x485ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x485ac4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x485ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x485ac4` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x485ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x485ac8` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x485ac8` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x485ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x485acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x485acc` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x485acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x485acc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x485ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x485ad0` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x485ad0` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x485ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x485ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 97 | `0x485ad4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x485ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x485ad4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x485ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x485ad8` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x485ad8` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x485ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x485adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 105 | `0x485adc` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x485adc` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x485adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x485ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x485ae0` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x485ae0` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x485ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x485ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 113 | `0x485ae4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x485ae4` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x485ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x485ae8` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x1000085d, 8)` | Direct function call |
| 117 | `0x485ae8` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x485ae8` | **CAST** | `(unique, 0x1000085d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x485af0` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x10000865, 8)` | Direct function call |
| 120 | `0x485af0` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x485af0` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x485af4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x485af4` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x485af4` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x485af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f6, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x485af8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x485af8` | **CBRANCH** | `` | `(ram, 0x485d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x485b00` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x485b00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x485b00` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x485b00` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x485b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x485b08` | **LOAD** | `(unique, 0x1000086d, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x485b08` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x485b08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x485b08` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000086d, 8)` | Type cast without changing bit representation |
| 137 | `0x485b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 138 | `0x485b10` | **CBRANCH** | `` | `(ram, 0x485c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x485b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8)` | Load value from memory address |
| 140 | `0x485b14` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x485b14` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x485b14` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x485b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x485b20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x485b24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 146 | `0x485b24` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x485b28` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 148 | `0x485b28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x485b28` | **CBRANCH** | `` | `(ram, 0x485b40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x485b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x485b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x485b30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x485b30` | **CBRANCH** | `` | `(ram, 0x485b5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x485b34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 155 | `0x485b38` | **CBRANCH** | `` | `(ram, 0x485ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x485b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8)` | Load value from memory address |
| 157 | `0x485b40` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x485b40` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x485b40` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x485b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x485b4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x485b50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 163 | `0x485b50` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x485b54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 165 | `0x485b54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x485b54` | **CBRANCH** | `` | `(ram, 0x485c1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x485b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x485b5c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x485b5c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x485b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000626, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x485b60` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 172 | `0x485b60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x485b60` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x485b64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 175 | `0x485b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x485b64` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x485b68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 178 | `0x485b6c` | **CBRANCH** | `` | `(ram, 0x485b94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x485b70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x485b70` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x485b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x485b78` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 183 | `0x485b78` | **CBRANCH** | `` | `(ram, 0x485b94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 184 | `0x485b7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x485b7c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x485b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x485b80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100000e5, 4)` | Floating-point less-than-or-equal |
| 188 | `0x485b84` | **CBRANCH** | `` | `(ram, 0x485b94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 189 | `0x485b88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x485b88` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x485b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x485b8c` | **SUBPIECE** | `(unique, 0x100000e5, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x485b90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100000e5, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 194 | `0x485b90` | **CBRANCH** | `` | `(ram, 0x485d68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x485b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x485b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x485b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 198 | `0x485b9c` | **CBRANCH** | `` | `(ram, 0x485bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x485ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x485ba0` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x485ba0` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x485ba0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x485ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064e, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x485ba4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 205 | `0x485ba4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x485ba4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x485ba8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 208 | `0x485ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x485ba8` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x485bac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 211 | `0x485bb0` | **CBRANCH** | `` | `(ram, 0x485bd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x485bb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x485bb4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x485bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x485bbc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 216 | `0x485bbc` | **CBRANCH** | `` | `(ram, 0x485bd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 217 | `0x485bc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x485bc0` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x485bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000406, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x485bc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000113, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 221 | `0x485bc8` | **CBRANCH** | `` | `(ram, 0x485bd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 222 | `0x485bcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x485bcc` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x485bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000416, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x485bd0` | **SUBPIECE** | `(unique, 0x10000113, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x485bd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x10000113, 4)` | Floating-point less-than |
| 227 | `0x485bd4` | **CBRANCH** | `` | `(ram, 0x485d58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x485bd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x485bd8` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x485bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x485bdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 232 | `0x485be0` | **CBRANCH** | `` | `(ram, 0x485c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x485be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x485be4` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x485be4` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x485be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000676, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x485be8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 238 | `0x485be8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x485be8` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x485bec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000446, 8)` | Load value from memory address |
| 241 | `0x485bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x485bec` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x485bf0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 244 | `0x485bf4` | **CBRANCH** | `` | `(ram, 0x485c1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 245 | `0x485bf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x485bf8` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x485bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x485c00` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 249 | `0x485c00` | **CBRANCH** | `` | `(ram, 0x485c1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 250 | `0x485c04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x485c04` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x485c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x485c08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10000141, 4)` | Floating-point less-than-or-equal |
| 254 | `0x485c0c` | **CBRANCH** | `` | `(ram, 0x485c1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x485c10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x485c10` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x485c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x485c14` | **SUBPIECE** | `(unique, 0x10000141, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x485c18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000141, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 260 | `0x485c18` | **CBRANCH** | `` | `(ram, 0x485d60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x485c1c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 262 | `0x485c1c` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x485c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8), (register, 0x4040, 4)` | Store value to memory address |
| 264 | `0x485c20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x485c20` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x485c20` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x485c20` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x485c20` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x485c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x485c20` | **CAST** | `(unique, 0x1000087d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 271 | `0x485c24` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x485c28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3d, 4)` | Direct function call |
| 273 | `0x485c28` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x485c2c` | **CBRANCH** | `` | `(ram, 0x485c48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 275 | `0x485c34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3c, 4)` | Direct function call |
| 276 | `0x485c34` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x485c38` | **CBRANCH** | `` | `(ram, 0x485c48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 278 | `0x485c40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1f, 4)` | Direct function call |
| 279 | `0x485c40` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x485c44` | **CBRANCH** | `` | `(ram, 0x485d4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 281 | `0x485c48` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x485c4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x3d, 4)` | Direct function call |
| 283 | `0x485c4c` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x485c50` | **CBRANCH** | `` | `(ram, 0x485c6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 285 | `0x485c58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x3c, 4)` | Direct function call |
| 286 | `0x485c58` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x485c5c` | **CBRANCH** | `` | `(ram, 0x485c6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 288 | `0x485c64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x1f, 4)` | Direct function call |
| 289 | `0x485c64` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x485c68` | **CBRANCH** | `` | `(ram, 0x485c84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 291 | `0x485c6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000885, 8)` | Load value from memory address |
| 292 | `0x485c6c` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x485c6c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x485c6c` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x485c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ae, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x485c6c` | **CAST** | `(unique, 0x10000885, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 297 | `0x485c74` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 298 | `0x485c78` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 299 | `0x485c78` | **CBRANCH** | `` | `(ram, 0x485c7c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x485c78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x485c7c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 302 | `0x485c7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x485c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8), (register, 0x4040, 4)` | Store value to memory address |
| 304 | `0x485c80` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x485c80` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x485c80` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x485c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006be, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x485c80` | **CAST** | `(unique, 0x1000088d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 309 | `0x485c84` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x485c88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3d, 4)` | Direct function call |
| 311 | `0x485c88` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x485c8c` | **CBRANCH** | `` | `(ram, 0x485cbc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 313 | `0x485c90` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 314 | `0x485c90` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x485c9c` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0x9ea1f8, 4)` | P-code operation |
| 316 | `0x485ca0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 317 | `0x485cac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fd0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 318 | `0x485cac` | **CBRANCH** | `` | `(ram, 0x485ce8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 319 | `0x485cb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1f, 4)` | Direct function call |
| 320 | `0x485cb4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x485cb8` | **CBRANCH** | `` | `(ram, 0x485ce8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 322 | `0x485cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000895, 8)` | Load value from memory address |
| 323 | `0x485cbc` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x485cbc` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x485cbc` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x485cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ce, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x485cbc` | **CAST** | `(unique, 0x10000895, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 328 | `0x485cc0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 329 | `0x485cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089d, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 330 | `0x485cc4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x485cc4` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x485cc4` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x485cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006de, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x485cc4` | **CAST** | `(unique, 0x1000089d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 335 | `0x485cc8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 336 | `0x485cc8` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x485ccc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 338 | `0x485cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8)` | Load value from memory address |
| 339 | `0x485cd8` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x485cd8` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x485cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ee, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x485cd8` | **CAST** | `(unique, 0x100008a5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 343 | `0x485cdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 344 | `0x485cdc` | **CBRANCH** | `` | `(ram, 0x485ce8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x485ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8), (const, 0x2, 4)` | Store value to memory address |
| 346 | `0x485ce4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(register, 0x5000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x485ce4` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x485ce4` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x485ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fe, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x485ce4` | **CAST** | `(unique, 0x100008ad, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 351 | `0x485ce8` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (register, 0x5000, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x485cec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3c, 4)` | Direct function call |
| 353 | `0x485cec` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x485cf0` | **CBRANCH** | `` | `(ram, 0x485d20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 355 | `0x485cf4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 356 | `0x485cf4` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x485d00` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0x9ea1f8, 4)` | P-code operation |
| 358 | `0x485d04` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 359 | `0x485d10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fd0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 360 | `0x485d10` | **CBRANCH** | `` | `(ram, 0x485d4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 361 | `0x485d18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1f, 4)` | Direct function call |
| 362 | `0x485d18` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x485d1c` | **CBRANCH** | `` | `(ram, 0x485d4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 364 | `0x485d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b5, 8)` | Load value from memory address |
| 365 | `0x485d20` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x485d20` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x485d20` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x485d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x485d20` | **CAST** | `(unique, 0x100008b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 370 | `0x485d24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 371 | `0x485d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 372 | `0x485d28` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x485d28` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x485d28` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x485d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x485d28` | **CAST** | `(unique, 0x100008bd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 377 | `0x485d2c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 378 | `0x485d2c` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x485d30` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 380 | `0x485d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8)` | Load value from memory address |
| 381 | `0x485d3c` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x485d3c` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x485d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x485d3c` | **CAST** | `(unique, 0x100008c5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 385 | `0x485d44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 386 | `0x485d44` | **CBRANCH** | `` | `(ram, 0x485d4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 387 | `0x485d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 388 | `0x485d48` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(register, 0x5000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x485d48` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x485d48` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x485d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x485d48` | **CAST** | `(unique, 0x100008cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 393 | `0x485d4c` | **MULTIEQUAL** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x485d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 395 | `0x485d54` | **COPY** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4)` | Direct copy/assignment of a value |
| 396 | `0x485d54` | **COPY** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4)` | Direct copy/assignment of a value |
| 397 | `0x485d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 398 | `0x485d58` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 399 | `0x485d5c` | **BRANCH** | `` | `(ram, 0x485c20, 1)` | Unconditional jump to target address |
| 400 | `0x485d60` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 401 | `0x485d64` | **BRANCH** | `` | `(ram, 0x485c20, 1)` | Unconditional jump to target address |
| 402 | `0x485d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000875, 8), (const, 0x0, 4)` | Store value to memory address |
| 403 | `0x485d68` | **INDIRECT** | `(ram, 0x9ea1f8, 4)` | `(ram, 0x9ea1f8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x485d68` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x485d68` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x485d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000074e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x485d68` | **CAST** | `(unique, 0x10000875, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 408 | `0x485d6c` | **BRANCH** | `` | `(ram, 0x485c24, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| FLOAT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5020, 4) | ? | — | 124 | 137 | 13 |
| fVar10 | (register, 0x5040, 4) | ? | — | 99 | 164 | 65 |
| fVar10 | (register, 0x5040, 4) | ? | — | 88 | 99 | 11 |
| dVar7 | (register, 0x5000, 8) | ? | — | 436 | 448 | 12 |
| dVar7 | (register, 0x5000, 8) | ? | — | 489 | 490 | 1 |
| dVar7 | (register, 0x5000, 8) | ? | — | 520 | 532 | 12 |
| dVar7 | (register, 0x5000, 8) | ? | — | 578 | 579 | 1 |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 112 | 160 | 48 |
| fVar8 | (register, 0x5000, 4) | ? | — | 423 | 2864 | 2441 |
| fVar8 | (register, 0x5000, 4) | ? | — | 406 | 2864 | 2458 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2864 | 2865 | 1 |
| fVar8 | (register, 0x5020, 4) | ? | — | 82 | 90 | 8 |
| fVar8 | (register, 0x5020, 4) | ? | — | 72 | 82 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 24 | 72 | 48 |
| CVar11 | (VARIABLE, 0x0, 8) | ? | — | 712 | 2766 | 2054 |
| CVar11 | (VARIABLE, 0x0, 8) | ? | — | 622 | 2801 | 2179 |
| CVar11 | (VARIABLE, 0x0, 8) | ? | — | 251 | 2836 | 2585 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 115 | 162 | 47 |
| bVar2 | (register, 0x4000, 1) | ? | — | 340 | 345 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 350 | 355 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 360 | 365 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 368 | 373 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 378 | 383 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 388 | 393 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 429 | 434 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 475 | 480 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 513 | 518 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 559 | 564 | 5 |
| this | (register, 0x4000, 8) | ? | — | 194 | 3347 | 3153 |
| fVar5 | (register, 0x5000, 4) | ? | — | 52 | 109 | 57 |
| fVar6 | (register, 0x5000, 4) | ? | — | 119 | 130 | 11 |
| fVar6 | (register, 0x5000, 4) | ? | — | 110 | 119 | 9 |
| fVar6 | (register, 0x5000, 4) | ? | — | 131 | 168 | 37 |
| uVar3 | (register, 0x4000, 4) | ? | — | 209 | 211 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 823 | 825 | 2 |
| uVar4 | (register, 0x4040, 4) | ? | — | 337 | 2849 | 2512 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2846 | 2849 | 3 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2847 | 2849 | 2 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2848 | 2849 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | 0x485c7c | TRUNC@0x485c7c |
| uVar4 | (register, 0x4040, 4) | 0x485c20 | STORE@0x485c20 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 164

## Decompiler AST

Nodes: 865 | Edges: 864

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x485a1c | — |
| block_1 | BlockNode | B1 | 0x485d4c | — |
| block_2 | BlockNode | B2 | 0x485afc | — |
| block_3 | BlockNode | B3 | 0x485b14 | — |
| block_4 | BlockNode | B4 | 0x485b40 | — |
| block_5 | BlockNode | B5 | 0x485b2c | — |
| block_6 | BlockNode | B6 | 0x485b5c | — |
| block_7 | BlockNode | B7 | 0x485b70 | — |
| block_8 | BlockNode | B8 | 0x485b7c | — |
| block_9 | BlockNode | B9 | 0x485b88 | — |
| block_10 | BlockNode | B10 | 0x485d68 | — |
| block_11 | BlockNode | B11 | 0x485b94 | — |
| block_12 | BlockNode | B12 | 0x485b34 | — |
| block_13 | BlockNode | B13 | 0x485ba0 | — |
| block_14 | BlockNode | B14 | 0x485bb4 | — |
| block_15 | BlockNode | B15 | 0x485bc0 | — |
| block_16 | BlockNode | B16 | 0x485bcc | — |
| block_17 | BlockNode | B17 | 0x485bd8 | — |
| block_18 | BlockNode | B18 | 0x485be4 | — |
| block_19 | BlockNode | B19 | 0x485bf8 | — |
| block_20 | BlockNode | B20 | 0x485c04 | — |
| block_21 | BlockNode | B21 | 0x485c10 | — |
| block_22 | BlockNode | B22 | 0x485d60 | — |
| block_23 | BlockNode | B23 | 0x485c1c | — |
| block_24 | BlockNode | B24 | 0x485d58 | — |
| block_25 | BlockNode | B25 | 0x485c20 | — |
| block_26 | BlockNode | B26 | 0x485c24 | — |
| block_27 | BlockNode | B27 | 0x485c30 | — |
| block_28 | BlockNode | B28 | 0x485c3c | — |
| block_29 | BlockNode | B29 | 0x485c48 | — |
| block_30 | BlockNode | B30 | 0x485c54 | — |
| block_31 | BlockNode | B31 | 0x485c60 | — |
| block_32 | BlockNode | B32 | 0x485c6c | — |
| block_33 | BlockNode | B33 | 0x485c78 | — |
| block_34 | BlockNode | B34 | 0x485c7c | — |
| block_35 | BlockNode | B35 | 0x485c84 | — |
| block_36 | BlockNode | B36 | 0x485c90 | — |
| block_37 | BlockNode | B37 | 0x485cb0 | — |
| block_38 | BlockNode | B38 | 0x485cbc | — |
| block_39 | BlockNode | B39 | 0x485ce0 | — |
| block_40 | BlockNode | B40 | 0x485ce8 | — |
| block_41 | BlockNode | B41 | 0x485cf4 | — |
| block_42 | BlockNode | B42 | 0x485d14 | — |
| block_43 | BlockNode | B43 | 0x485d20 | — |
| block_44 | BlockNode | B44 | 0x485d48 | — |
| block_45 | BlockNode | B45 | 0x485d4c | — |
| stmt_0 | StmtNode | load | 0x485a2c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x485a2c | 1 |
| expr_3 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x485a2c | 2 |
| expr_5 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x485a2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000764, 8) (unique, 0x1000053e, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x485a2c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000764, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x485a30 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x485a30 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x485a30 | 7 |
| expr_15 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x485a30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000774, 8) (unique, 0x1000054e, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x485a30 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000774, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x485a40 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x485a48 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x485a4c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x485a5c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x485a5c | 14 |
| expr_29 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x485a5c | 15 |
| expr_31 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x485a5c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x485a60 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e333333, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x485a60 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | store | 0x485a6c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x485a6c | 20 |
| expr_41 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x485a6c | 21 |
| expr_43 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x485a6c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e6, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x485a70 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x485a74 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x485a74 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | store | 0x485a78 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x485a78 | 27 |
| expr_55 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x485a78 | 28 |
| expr_57 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x485a78 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f6, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | store | 0x485a80 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x485a80 | 31 |
| expr_63 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x485a80 | 32 |
| expr_65 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x485a80 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x485a84 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x485a88 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x3e666666, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x485a8c | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e8ccccd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x485a8c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | load | 0x485a90 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x485a90 | 39 |
| expr_79 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x485a90 | 40 |
| expr_81 | ExprNode | (unique, 0x10000226, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x485a90 | 41 |
| expr_83 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x485a90 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057e, 8), (const, 0x2c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x485a94 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x485a94 | 44 |
| expr_89 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x485a94 | 45 |
| expr_91 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x485a94 | 46 |
| expr_93 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x1000058e, 8), (const, 0x2c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x485a94 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000078c, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x485a98 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x485a98 | 49 |
| expr_99 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x485a98 | 50 |
| expr_101 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x485a98 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023e, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x485a9c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x485aa0 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | store | 0x485aa4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x485aa4 | 55 |
| expr_111 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x82, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x485aa4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x485aa4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024e, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x485aa8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_118 | StmtNode | store | 0x485aac | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x485aac | 60 |
| expr_121 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x89, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x485aac | 61 |
| expr_123 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x485aac | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025e, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x485ab0 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x485ab4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x485ab4 | 65 |
| expr_131 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x90, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x485ab4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x485ab4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000276, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x485ab8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x485ab8 | 69 |
| expr_139 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x485ab8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x485ab8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027e, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x485abc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x485abc | 73 |
| expr_147 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x94, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x485abc | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x485abc | 75 |
| expr_151 | ExprNode | (unique, 0x10000296, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x485ac0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x485ac0 | 77 |
| expr_155 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x485ac0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x485ac0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x485ac4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x485ac4 | 81 |
| expr_163 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x98, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x485ac4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x485ac4 | 83 |
| expr_167 | ExprNode | (unique, 0x100002b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x485ac8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x485ac8 | 85 |
| expr_171 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x9a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x485ac8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x485ac8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002be, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x485acc | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x485acc | 89 |
| expr_179 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x9c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x485acc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x485acc | 91 |
| expr_183 | ExprNode | (unique, 0x100002d6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x485ad0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x485ad0 | 93 |
| expr_187 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x9e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x485ad0 | 94 |
| expr_189 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x485ad0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x485ad4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x485ad4 | 97 |
| expr_195 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0xa0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x485ad4 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x485ad4 | 99 |
| expr_199 | ExprNode | (unique, 0x100002f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | store | 0x485ad8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x485ad8 | 101 |
| expr_203 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0xa2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x485ad8 | 102 |
| expr_205 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x485ad8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fe, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x485adc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x485adc | 105 |
| expr_211 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0xa4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x485adc | 106 |
| expr_213 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x485adc | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030e, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | store | 0x485ae0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x485ae0 | 109 |
| expr_219 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0xa6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x485ae0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x485ae0 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031e, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x485ae4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x485ae4 | 113 |
| expr_227 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0xa8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x485ae4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x485ae4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032e, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | call | 0x485ae8 | 116 |
| expr_233 | ExprNode | None (ram, 0x327060, 8), (unique, 0x1000085d, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x485ae8 | 117 |
| expr_235 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0xaa, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x485ae8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000085d, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | call | 0x485af0 | 119 |
| expr_239 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x10000865, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x485af0 | 120 |
| expr_241 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0xad, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x485af0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000865, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x485af4 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x485af4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x485af4 | 124 |
| expr_249 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x485af4 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005f6, 8), (const, 0x59, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x485af8 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x485af8 | 127 |
| expr_255 | ExprNode | None (ram, 0x485d4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | load | 0x485b00 | 128 |
| expr_257 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x485b00 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x485b00 | 130 |
| expr_261 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x485b00 | 131 |
| expr_263 | ExprNode | (unique, 0x10000606, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x485b00 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000606, 8), (const, 0x84, 8) | — | — |
| stmt_266 | StmtNode | load | 0x485b08 | 133 |
| expr_267 | ExprNode | (unique, 0x1000086d, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x485b08 | 134 |
| expr_269 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x485b08 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x485b08 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x1000086d, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x485b0c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x485b10 | 138 |
| expr_277 | ExprNode | None (ram, 0x485c24, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | load | 0x485b14 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007ac, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x485b14 | 140 |
| expr_281 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x485b14 | 141 |
| expr_283 | ExprNode | (unique, 0x10000616, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x485b14 | 142 |
| expr_285 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x10000616, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x485b20 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x485b20 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x485b24 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x485b24 | 146 |
| expr_293 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0xd1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x485b28 | 147 |
| expr_295 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x485b28 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x485b28 | 149 |
| expr_299 | ExprNode | None (ram, 0x485b40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | load | 0x485b2c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x485b2c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x485b30 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x485b30 | 153 |
| expr_307 | ExprNode | None (ram, 0x485b5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x485b34 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x485b38 | 155 |
| expr_311 | ExprNode | None (ram, 0x485ba0, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | load | 0x485b40 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007b4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x485b40 | 157 |
| expr_315 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x485b40 | 158 |
| expr_317 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x485b40 | 159 |
| expr_319 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x1000061e, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x485b4c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x485b4c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | call | 0x485b50 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_326 | StmtNode | assignment | 0x485b50 | 163 |
| expr_327 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x337, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x485b54 | 164 |
| expr_329 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x485b54 | 165 |
| expr_331 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x485b54 | 166 |
| expr_333 | ExprNode | None (ram, 0x485c1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_334 | StmtNode | load | 0x485b5c | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x485b5c | 168 |
| expr_337 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x485b5c | 169 |
| expr_339 | ExprNode | (unique, 0x10000626, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x485b5c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000626, 8), (const, 0x84, 8) | — | — |
| stmt_342 | StmtNode | call | 0x485b60 | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x485b60 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x485b60 | 173 |
| expr_347 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x2c8, 4) | — | — |
| stmt_348 | StmtNode | load | 0x485b64 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000396, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x485b64 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x485b64 | 176 |
| expr_353 | ExprNode | (unique, 0x10000396, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x485b68 | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x485b6c | 178 |
| expr_357 | ExprNode | None (ram, 0x485b94, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | load | 0x485b70 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x485b70 | 180 |
| expr_361 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x485b70 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039e, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x485b78 | 182 |
| expr_365 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x485b78 | 183 |
| expr_367 | ExprNode | None (ram, 0x485b94, 1), (unique, 0x2800, 1) | — | — |
| stmt_368 | StmtNode | load | 0x485b7c | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x485b7c | 185 |
| expr_371 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x485b7c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ae, 8), (const, 0xc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x485b80 | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x100000e5, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x485b84 | 188 |
| expr_377 | ExprNode | None (ram, 0x485b94, 1), (register, 0x100, 1) | — | — |
| stmt_378 | StmtNode | load | 0x485b88 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x485b88 | 190 |
| expr_381 | ExprNode | (unique, 0x100003be, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x485b88 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003be, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x485b8c | 192 |
| expr_385 | ExprNode | (unique, 0x100000e5, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x485b90 | 193 |
| expr_387 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000e5, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x485b90 | 194 |
| expr_389 | ExprNode | None (ram, 0x485d68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_390 | StmtNode | load | 0x485b94 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x485b94 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x485b98 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x485b9c | 198 |
| expr_397 | ExprNode | None (ram, 0x485bd8, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | load | 0x485ba0 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x485ba0 | 200 |
| expr_401 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x485ba0 | 201 |
| expr_403 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x485ba0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x485ba0 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000064e, 8), (const, 0x84, 8) | — | — |
| stmt_408 | StmtNode | call | 0x485ba4 | 204 |
| expr_409 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x485ba4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x485ba4 | 206 |
| expr_413 | ExprNode | (ram, 0x9ea1f8, 4) (ram, 0x9ea1f8, 4), (const, 0x26e, 4) | — | — |
| stmt_414 | StmtNode | load | 0x485ba8 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x485ba8 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x485ba8 | 209 |
| expr_419 | ExprNode | (unique, 0x100003ee, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x485bac | 210 |
| expr_421 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x485bb0 | 211 |
| expr_423 | ExprNode | None (ram, 0x485bd8, 1), (register, 0x100, 1) | — | — |
| stmt_424 | StmtNode | load | 0x485bb4 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x485bb4 | 213 |
| expr_427 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x485bb4 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f6, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x485bbc | 215 |
| expr_431 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x485bbc | 216 |
| expr_433 | ExprNode | None (ram, 0x485bd8, 1), (unique, 0x2800, 1) | — | — |
| stmt_434 | StmtNode | load | 0x485bc0 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x485bc0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x485bc0 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000406, 8), (const, 0xc, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x485bc4 | 220 |
| expr_441 | ExprNode | (register, 0x100, 1) (unique, 0x10000113, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x485bc8 | 221 |
| expr_443 | ExprNode | None (ram, 0x485bd8, 1), (register, 0x100, 1) | — | — |
| stmt_444 | StmtNode | load | 0x485bcc | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x485bcc | 223 |
| expr_447 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x485bcc | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000416, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x485bd0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000113, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x485bd4 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x485a2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x485a2c | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x485a2c | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 3 | 0x485a2c | (unique, 0x10000764, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x2c, 8)) | (unique, 0x10000764, 8) | (unique, 0x1000053e, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x485a2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000764, 8), (const, 0x4, 8) | inferred |
| 5 | 0x485a30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x485a30 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x485a30 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 8 | 0x485a30 | (unique, 0x10000774, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x2c, 8)) | (unique, 0x10000774, 8) | (unique, 0x1000054e, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x485a30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000774, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000774, 8), (const, 0xc, 8) | inferred |
| 10 | 0x485a40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x485a48 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x485a4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 13 | 0x485a5c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 14 | 0x485a5c | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x46, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x46, 4) | inferred |
| 15 | 0x485a5c | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 16 | 0x485a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8), (const, 0xc, 8) | inferred |
| 17 | 0x485a60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e333333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e333333, 4) | inferred |
| 18 | 0x485a60 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x485a6c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 20 | 0x485a6c | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x51, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x51, 4) | inferred |
| 21 | 0x485a6c | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 22 | 0x485a6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (const, 0x4, 8) | inferred |
| 23 | 0x485a70 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 24 | 0x485a74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 25 | 0x485a74 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x485a78 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 27 | 0x485a78 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x5a, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x5a, 4) | inferred |
| 28 | 0x485a78 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 29 | 0x485a78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f6, 8), (const, 0xc, 8) | inferred |
| 30 | 0x485a80 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 31 | 0x485a80 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x62, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x62, 4) | inferred |
| 32 | 0x485a80 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 33 | 0x485a80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x4, 8) | inferred |
| 34 | 0x485a84 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 35 | 0x485a88 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x3e666666, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x3e666666, 4) | inferred |
| 36 | 0x485a8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e8ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e8ccccd, 4) | inferred |
| 37 | 0x485a8c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x485a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 39 | 0x485a90 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x485a90 | (unique, 0x10000226, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x485a90 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 42 | 0x485a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057e, 8), (const, 0x2c, 8) | inferred |
| 43 | 0x485a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x485a94 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x485a94 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x485a94 | (unique, 0x1000078c, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x2c, 8)) | (unique, 0x1000078c, 8) | (unique, 0x1000058e, 8), (const, 0x2c, 8) | inferred |
| 47 | 0x485a94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000078c, 8), (const, 0x8, 8) | inferred |
| 48 | 0x485a98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x485a98 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x76, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x76, 4) | inferred |
| 50 | 0x485a98 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 51 | 0x485a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023e, 8), (const, 0x4, 8) | inferred |
| 52 | 0x485a9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 53 | 0x485aa0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x485aa4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 55 | 0x485aa4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x82, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x82, 4) | inferred |
| 56 | 0x485aa4 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 57 | 0x485aa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024e, 8), (const, 0xc, 8) | inferred |
| 58 | 0x485aa8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 59 | 0x485aac | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 60 | 0x485aac | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x89, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x89, 4) | inferred |
| 61 | 0x485aac | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 62 | 0x485aac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025e, 8), (const, 0x4, 8) | inferred |
| 63 | 0x485ab0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x485ab4 | *((unique, 0x10000276, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x485ab4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x90, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x90, 4) | inferred |
| 66 | 0x485ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 67 | 0x485ab4 | (unique, 0x10000276, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x485ab8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 69 | 0x485ab8 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x92, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x92, 4) | inferred |
| 70 | 0x485ab8 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 71 | 0x485ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8) | inferred |
| 72 | 0x485abc | *((unique, 0x10000296, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x485abc | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x94, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x94, 4) | inferred |
| 74 | 0x485abc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 75 | 0x485abc | (unique, 0x10000296, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x485ac0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x485ac0 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x96, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x96, 4) | inferred |
| 78 | 0x485ac0 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 79 | 0x485ac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 80 | 0x485ac4 | *((unique, 0x100002b6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x485ac4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x98, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x98, 4) | inferred |
| 82 | 0x485ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 83 | 0x485ac4 | (unique, 0x100002b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x485ac8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x485ac8 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x9a, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x9a, 4) | inferred |
| 86 | 0x485ac8 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 87 | 0x485ac8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002be, 8), (const, 0x8, 8) | inferred |
| 88 | 0x485acc | *((unique, 0x100002d6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d6, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x485acc | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x9c, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x9c, 4) | inferred |
| 90 | 0x485acc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 91 | 0x485acc | (unique, 0x100002d6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x485ad0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x485ad0 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x9e, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x9e, 4) | inferred |
| 94 | 0x485ad0 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 95 | 0x485ad0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (const, 0x8, 8) | inferred |
| 96 | 0x485ad4 | *((unique, 0x100002f6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (unique, 0x48f00, 4) | exact |
| 97 | 0x485ad4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xa0, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xa0, 4) | inferred |
| 98 | 0x485ad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 99 | 0x485ad4 | (unique, 0x100002f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x485ad8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x485ad8 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xa2, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xa2, 4) | inferred |
| 102 | 0x485ad8 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 103 | 0x485ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 104 | 0x485adc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 105 | 0x485adc | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xa4, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xa4, 4) | inferred |
| 106 | 0x485adc | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 107 | 0x485adc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030e, 8), (const, 0xc, 8) | inferred |
| 108 | 0x485ae0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 109 | 0x485ae0 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xa6, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xa6, 4) | inferred |
| 110 | 0x485ae0 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 111 | 0x485ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031e, 8), (const, 0x4, 8) | inferred |
| 112 | 0x485ae4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 113 | 0x485ae4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xa8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xa8, 4) | inferred |
| 114 | 0x485ae4 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 115 | 0x485ae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032e, 8), (const, 0xc, 8) | inferred |
| 116 | 0x485ae8 | (ram, 0x327060, 8)((unique, 0x1000085d, 8)) |  | (ram, 0x327060, 8), (unique, 0x1000085d, 8) | inferred |
| 117 | 0x485ae8 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xaa, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xaa, 4) | inferred |
| 118 | 0x485ae8 | (unique, 0x1000085d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000085d, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x485af0 | (ram, 0x3235c0, 8)((unique, 0x10000865, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x10000865, 8) | inferred |
| 120 | 0x485af0 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xad, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xad, 4) | inferred |
| 121 | 0x485af0 | (unique, 0x10000865, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000865, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x485af4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x485af4 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x485af4 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 125 | 0x485af4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f6, 8), (const, 0x59, 8) | inferred |
| 126 | 0x485af8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x485af8 | if ((unique, 0x31500, 1)) goto (ram, 0x485d4c, 1) |  | (ram, 0x485d4c, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x485b00 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x485b00 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 130 | 0x485b00 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x485b00 | (unique, 0x10000606, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 132 | 0x485b00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (const, 0x84, 8) | inferred |
| 133 | 0x485b08 | (unique, 0x1000086d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000086d, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x485b08 | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 135 | 0x485b08 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 136 | 0x485b08 | (register, 0x4040, 8) = cast((unique, 0x1000086d, 8)) | (register, 0x4040, 8) | (unique, 0x1000086d, 8) | inferred |
| 137 | 0x485b0c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x485b10 | if ((register, 0x108, 1)) goto (ram, 0x485c24, 1) |  | (ram, 0x485c24, 1), (register, 0x108, 1) | inferred |
| 139 | 0x485b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007ac, 8) | exact |
| 140 | 0x485b14 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x485b14 | (unique, 0x10000616, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 142 | 0x485b14 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x100007ac, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 143 | 0x485b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x485b20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 145 | 0x485b24 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x485b24 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xd1, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xd1, 4) | inferred |
| 147 | 0x485b28 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 148 | 0x485b28 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 149 | 0x485b28 | if ((unique, 0x30c00, 1)) goto (ram, 0x485b40, 1) |  | (ram, 0x485b40, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x485b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x485b2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 152 | 0x485b30 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x485b30 | if ((unique, 0x31500, 1)) goto (ram, 0x485b5c, 1) |  | (ram, 0x485b5c, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x485b34 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 155 | 0x485b38 | if ((register, 0x108, 1)) goto (ram, 0x485ba0, 1) |  | (ram, 0x485ba0, 1), (register, 0x108, 1) | inferred |
| 156 | 0x485b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007b4, 8) | exact |
| 157 | 0x485b40 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x485b40 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 159 | 0x485b40 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 160 | 0x485b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x485b4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 162 | 0x485b50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x485b50 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x337, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x337, 4) | inferred |
| 164 | 0x485b54 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 165 | 0x485b54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 166 | 0x485b54 | if ((unique, 0x30c00, 1)) goto (ram, 0x485c1c, 1) |  | (ram, 0x485c1c, 1), (unique, 0x30c00, 1) | inferred |
| 167 | 0x485b5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x485b5c | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x485b5c | (unique, 0x10000626, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 170 | 0x485b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000626, 8), (const, 0x84, 8) | inferred |
| 171 | 0x485b60 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 172 | 0x485b60 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 173 | 0x485b60 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x2c8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x2c8, 4) | inferred |
| 174 | 0x485b64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 175 | 0x485b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 176 | 0x485b64 | (unique, 0x10000396, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x485b68 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x485b6c | if ((register, 0x100, 1)) goto (ram, 0x485b94, 1) |  | (ram, 0x485b94, 1), (register, 0x100, 1) | inferred |
| 179 | 0x485b70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x485b70 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 181 | 0x485b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039e, 8), (const, 0x8, 8) | inferred |
| 182 | 0x485b78 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 183 | 0x485b78 | if ((unique, 0x2800, 1)) goto (ram, 0x485b94, 1) |  | (ram, 0x485b94, 1), (unique, 0x2800, 1) | inferred |
| 184 | 0x485b7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x485b7c | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 186 | 0x485b7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ae, 8), (const, 0xc, 8) | inferred |
| 187 | 0x485b80 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100000e5, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100000e5, 4) | inferred |
| 188 | 0x485b84 | if ((register, 0x100, 1)) goto (ram, 0x485b94, 1) |  | (ram, 0x485b94, 1), (register, 0x100, 1) | inferred |
| 189 | 0x485b88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x485b88 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 191 | 0x485b88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | inferred |
| 192 | 0x485b8c | (unique, 0x100000e5, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x100000e5, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 193 | 0x485b90 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x100000e5, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000e5, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x485b90 | if ((unique, 0x2b00, 1)) goto (ram, 0x485d68, 1) |  | (ram, 0x485d68, 1), (unique, 0x2b00, 1) | inferred |
| 195 | 0x485b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x485b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 197 | 0x485b98 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 198 | 0x485b9c | if ((register, 0x108, 1)) goto (ram, 0x485bd8, 1) |  | (ram, 0x485bd8, 1), (register, 0x108, 1) | inferred |
| 199 | 0x485ba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x485ba0 | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4) | inferred |
| 201 | 0x485ba0 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x485ba0 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 203 | 0x485ba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064e, 8), (const, 0x84, 8) | inferred |
| 204 | 0x485ba4 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 205 | 0x485ba4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 206 | 0x485ba4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x26e, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x26e, 4) | inferred |
| 207 | 0x485ba8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 208 | 0x485ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 209 | 0x485ba8 | (unique, 0x100003ee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x485bac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 211 | 0x485bb0 | if ((register, 0x100, 1)) goto (ram, 0x485bd8, 1) |  | (ram, 0x485bd8, 1), (register, 0x100, 1) | inferred |
| 212 | 0x485bb4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x485bb4 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 214 | 0x485bb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f6, 8), (const, 0x8, 8) | inferred |
| 215 | 0x485bbc | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x485bbc | if ((unique, 0x2800, 1)) goto (ram, 0x485bd8, 1) |  | (ram, 0x485bd8, 1), (unique, 0x2800, 1) | inferred |
| 217 | 0x485bc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x485bc0 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 219 | 0x485bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000406, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000406, 8), (const, 0xc, 8) | inferred |
| 220 | 0x485bc4 | (register, 0x100, 1) = float_less((unique, 0x10000113, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000113, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x485bc8 | if ((register, 0x100, 1)) goto (ram, 0x485bd8, 1) |  | (ram, 0x485bd8, 1), (register, 0x100, 1) | inferred |
| 222 | 0x485bcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x485bcc | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 224 | 0x485bcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000416, 8), (const, 0x4, 8) | inferred |
| 225 | 0x485bd0 | (unique, 0x10000113, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x10000113, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 226 | 0x485bd4 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (unique, 0x10000113, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (unique, 0x10000113, 4) | inferred |
| 227 | 0x485bd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x485d58, 1) |  | (ram, 0x485d58, 1), (unique, 0x2b00, 1) | inferred |
| 228 | 0x485bd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x485bd8 | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0... | inferred |
| 230 | 0x485bd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 231 | 0x485bdc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 232 | 0x485be0 | if ((register, 0x108, 1)) goto (ram, 0x485c1c, 1) |  | (ram, 0x485c1c, 1), (register, 0x108, 1) | inferred |
| 233 | 0x485be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x485be4 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x485be4 | (unique, 0x10000676, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 236 | 0x485be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000676, 8), (const, 0x84, 8) | inferred |
| 237 | 0x485be8 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 238 | 0x485be8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 239 | 0x485be8 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0xfb, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0xfb, 4) | inferred |
| 240 | 0x485bec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000446, 8) | exact |
| 241 | 0x485bec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 242 | 0x485bec | (unique, 0x10000446, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x485bf0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x485bf4 | if ((register, 0x100, 1)) goto (ram, 0x485c1c, 1) |  | (ram, 0x485c1c, 1), (register, 0x100, 1) | inferred |
| 245 | 0x485bf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x485bf8 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 247 | 0x485bf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044e, 8), (const, 0x8, 8) | inferred |
| 248 | 0x485c00 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x485c00 | if ((unique, 0x2800, 1)) goto (ram, 0x485c1c, 1) |  | (ram, 0x485c1c, 1), (unique, 0x2800, 1) | inferred |
| 250 | 0x485c04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x485c04 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 252 | 0x485c04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045e, 8), (const, 0xc, 8) | inferred |
| 253 | 0x485c08 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000141, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x10000141, 4) | inferred |
| 254 | 0x485c0c | if ((register, 0x100, 1)) goto (ram, 0x485c1c, 1) |  | (ram, 0x485c1c, 1), (register, 0x100, 1) | inferred |
| 255 | 0x485c10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x485c10 | (unique, 0x1000046e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000046e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 257 | 0x485c10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046e, 8), (const, 0x4, 8) | inferred |
| 258 | 0x485c14 | (unique, 0x10000141, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x10000141, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 259 | 0x485c18 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000141, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000141, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x485c18 | if ((unique, 0x2b00, 1)) goto (ram, 0x485d60, 1) |  | (ram, 0x485d60, 1), (unique, 0x2b00, 1) | inferred |
| 261 | 0x485c1c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 262 | 0x485c1c | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0... | inferred |
| 263 | 0x485c20 | *((unique, 0x1000087d, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087d, 8), (register, 0x4040, 4) | exact |
| 264 | 0x485c20 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 265 | 0x485c20 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x151, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x151, 4) | inferred |
| 266 | 0x485c20 | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4) | inferred |
| 267 | 0x485c20 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x485c20 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 269 | 0x485c20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069e, 8), (const, 0xa4, 8) | inferred |
| 270 | 0x485c20 | (unique, 0x1000087d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000087d, 8) | (unique, 0xc000, 8) | inferred |
| 271 | 0x485c24 | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0... | inferred |
| 272 | 0x485c28 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3d, 4) | inferred |
| 273 | 0x485c28 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x154, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x154, 4) | inferred |
| 274 | 0x485c2c | if ((register, 0x4000, 1)) goto (ram, 0x485c48, 1) |  | (ram, 0x485c48, 1), (register, 0x4000, 1) | inferred |
| 275 | 0x485c34 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3c, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3c, 4) | inferred |
| 276 | 0x485c34 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x15e, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x15e, 4) | inferred |
| 277 | 0x485c38 | if ((register, 0x4000, 1)) goto (ram, 0x485c48, 1) |  | (ram, 0x485c48, 1), (register, 0x4000, 1) | inferred |
| 278 | 0x485c40 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1f, 4) | inferred |
| 279 | 0x485c40 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x168, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x168, 4) | inferred |
| 280 | 0x485c44 | if ((register, 0x4000, 1)) goto (ram, 0x485d4c, 1) |  | (ram, 0x485d4c, 1), (register, 0x4000, 1) | inferred |
| 281 | 0x485c48 | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4) | inferred |
| 282 | 0x485c4c | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x3d, 4) | inferred |
| 283 | 0x485c4c | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x170, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x170, 4) | inferred |
| 284 | 0x485c50 | if ((register, 0x4000, 1)) goto (ram, 0x485c6c, 1) |  | (ram, 0x485c6c, 1), (register, 0x4000, 1) | inferred |
| 285 | 0x485c58 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x3c, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x3c, 4) | inferred |
| 286 | 0x485c58 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x17a, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x17a, 4) | inferred |
| 287 | 0x485c5c | if ((register, 0x4000, 1)) goto (ram, 0x485c6c, 1) |  | (ram, 0x485c6c, 1), (register, 0x4000, 1) | inferred |
| 288 | 0x485c64 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x1f, 4) | inferred |
| 289 | 0x485c64 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x184, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x184, 4) | inferred |
| 290 | 0x485c68 | if ((register, 0x4000, 1)) goto (ram, 0x485c84, 1) |  | (ram, 0x485c84, 1), (register, 0x4000, 1) | inferred |
| 291 | 0x485c6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000885, 8) | exact |
| 292 | 0x485c6c | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4) | inferred |
| 293 | 0x485c6c | (unique, 0x1000048e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x485c6c | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 295 | 0x485c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ae, 8), (const, 0xa4, 8) | inferred |
| 296 | 0x485c6c | (unique, 0x10000885, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000885, 8) | (unique, 0xc000, 8) | inferred |
| 297 | 0x485c74 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 298 | 0x485c78 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 299 | 0x485c78 | if ((unique, 0x177b00, 1)) goto (ram, 0x485c7c, 1) |  | (ram, 0x485c7c, 1), (unique, 0x177b00, 1) | inferred |
| 300 | 0x485c78 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 301 | 0x485c7c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 302 | 0x485c7c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x485c80 | *((unique, 0x1000088d, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088d, 8), (register, 0x4040, 4) | exact |
| 304 | 0x485c80 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x1aa, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x1aa, 4) | inferred |
| 305 | 0x485c80 | (unique, 0x1000049e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x485c80 | (unique, 0x100006be, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 307 | 0x485c80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006be, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006be, 8), (const, 0xa4, 8) | inferred |
| 308 | 0x485c80 | (unique, 0x1000088d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000088d, 8) | (unique, 0xc000, 8) | inferred |
| 309 | 0x485c84 | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4) | inferred |
| 310 | 0x485c88 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3d, 4) | inferred |
| 311 | 0x485c88 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x1ad, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x1ad, 4) | inferred |
| 312 | 0x485c8c | if ((register, 0x4000, 1)) goto (ram, 0x485cbc, 1) |  | (ram, 0x485cbc, 1), (register, 0x4000, 1) | inferred |
| 313 | 0x485c90 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 314 | 0x485c90 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x1b4, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x1b4, 4) | inferred |
| 315 | 0x485c9c | (register, 0x5020, 8) = float2float((ram, 0x9ea1f8, 4)) | (register, 0x5020, 8) | (ram, 0x9ea1f8, 4) | inferred |
| 316 | 0x485ca0 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 317 | 0x485cac | (unique, 0x2b00, 1) = float_less((const, 0x3fd0000000000000, 8), (register, 0x5000, 8)) | (unique, 0x2b00, 1) | (const, 0x3fd0000000000000, 8), (register, 0x5000, 8) | inferred |
| 318 | 0x485cac | if ((unique, 0x2b00, 1)) goto (ram, 0x485ce8, 1) |  | (ram, 0x485ce8, 1), (unique, 0x2b00, 1) | inferred |
| 319 | 0x485cb4 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1f, 4) | inferred |
| 320 | 0x485cb4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x1db, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x1db, 4) | inferred |
| 321 | 0x485cb8 | if ((register, 0x4000, 1)) goto (ram, 0x485ce8, 1) |  | (ram, 0x485ce8, 1), (register, 0x4000, 1) | inferred |
| 322 | 0x485cbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000895, 8) | exact |
| 323 | 0x485cbc | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4) | inferred |
| 324 | 0x485cbc | (unique, 0x100004ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x485cbc | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100004ae, 8), (const, 0x0, 8) | inferred |
| 326 | 0x485cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ce, 8), (const, 0xa4, 8) | inferred |
| 327 | 0x485cbc | (unique, 0x10000895, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000895, 8) | (unique, 0xc000, 8) | inferred |
| 328 | 0x485cc0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 329 | 0x485cc4 | *((unique, 0x1000089d, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000089d, 8), (unique, 0x78c00, 4) | exact |
| 330 | 0x485cc4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x1e7, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x1e7, 4) | inferred |
| 331 | 0x485cc4 | (unique, 0x100004be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x485cc4 | (unique, 0x100006de, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 333 | 0x485cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006de, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006de, 8), (const, 0xa4, 8) | inferred |
| 334 | 0x485cc4 | (unique, 0x1000089d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000089d, 8) | (unique, 0xc000, 8) | inferred |
| 335 | 0x485cc8 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 336 | 0x485cc8 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x1e9, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x1e9, 4) | inferred |
| 337 | 0x485ccc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 338 | 0x485cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008a5, 8) | exact |
| 339 | 0x485cd8 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x485cd8 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 341 | 0x485cd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ee, 8), (const, 0xa4, 8) | inferred |
| 342 | 0x485cd8 | (unique, 0x100008a5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008a5, 8) | (unique, 0xc000, 8) | inferred |
| 343 | 0x485cdc | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 344 | 0x485cdc | if ((unique, 0x30c00, 1)) goto (ram, 0x485ce8, 1) |  | (ram, 0x485ce8, 1), (unique, 0x30c00, 1) | inferred |
| 345 | 0x485ce4 | *((unique, 0x100008ad, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ad, 8), (const, 0x2, 4) | exact |
| 346 | 0x485ce4 | (ram, 0x9ea1f8, 4) = indirect((register, 0x5000, 4), (const, 0x1fc, 4)) | (ram, 0x9ea1f8, 4) | (register, 0x5000, 4), (const, 0x1fc, 4) | inferred |
| 347 | 0x485ce4 | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x485ce4 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 349 | 0x485ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fe, 8), (const, 0xa4, 8) | inferred |
| 350 | 0x485ce4 | (unique, 0x100008ad, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008ad, 8) | (unique, 0xc000, 8) | inferred |
| 351 | 0x485ce8 | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (register, 0x5000, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (register, 0x5000, 4), (ram... | inferred |
| 352 | 0x485cec | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3c, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3c, 4) | inferred |
| 353 | 0x485cec | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x201, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x201, 4) | inferred |
| 354 | 0x485cf0 | if ((register, 0x4000, 1)) goto (ram, 0x485d20, 1) |  | (ram, 0x485d20, 1), (register, 0x4000, 1) | inferred |
| 355 | 0x485cf4 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 356 | 0x485cf4 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x208, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x208, 4) | inferred |
| 357 | 0x485d00 | (register, 0x5020, 8) = float2float((ram, 0x9ea1f8, 4)) | (register, 0x5020, 8) | (ram, 0x9ea1f8, 4) | inferred |
| 358 | 0x485d04 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 359 | 0x485d10 | (unique, 0x2b00, 1) = float_less((const, 0x3fd0000000000000, 8), (register, 0x5000, 8)) | (unique, 0x2b00, 1) | (const, 0x3fd0000000000000, 8), (register, 0x5000, 8) | inferred |
| 360 | 0x485d10 | if ((unique, 0x2b00, 1)) goto (ram, 0x485d4c, 1) |  | (ram, 0x485d4c, 1), (unique, 0x2b00, 1) | inferred |
| 361 | 0x485d18 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1f, 4) | inferred |
| 362 | 0x485d18 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x22f, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x22f, 4) | inferred |
| 363 | 0x485d1c | if ((register, 0x4000, 1)) goto (ram, 0x485d4c, 1) |  | (ram, 0x485d4c, 1), (register, 0x4000, 1) | inferred |
| 364 | 0x485d20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008b5, 8) | exact |
| 365 | 0x485d20 | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4) | inferred |
| 366 | 0x485d20 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x485d20 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 368 | 0x485d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000070e, 8), (const, 0xa4, 8) | inferred |
| 369 | 0x485d20 | (unique, 0x100008b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008b5, 8) | (unique, 0xc000, 8) | inferred |
| 370 | 0x485d24 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 371 | 0x485d28 | *((unique, 0x100008bd, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008bd, 8), (unique, 0x22f00, 4) | exact |
| 372 | 0x485d28 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x240, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x240, 4) | inferred |
| 373 | 0x485d28 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x485d28 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 375 | 0x485d28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071e, 8), (const, 0xa4, 8) | inferred |
| 376 | 0x485d28 | (unique, 0x100008bd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008bd, 8) | (unique, 0xc000, 8) | inferred |
| 377 | 0x485d2c | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 378 | 0x485d2c | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x242, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x242, 4) | inferred |
| 379 | 0x485d30 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 380 | 0x485d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008c5, 8) | exact |
| 381 | 0x485d3c | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x485d3c | (unique, 0x1000072e, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 383 | 0x485d3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072e, 8), (const, 0xa4, 8) | inferred |
| 384 | 0x485d3c | (unique, 0x100008c5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008c5, 8) | (unique, 0xc000, 8) | inferred |
| 385 | 0x485d44 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 386 | 0x485d44 | if ((unique, 0x2400, 1)) goto (ram, 0x485d4c, 1) |  | (ram, 0x485d4c, 1), (unique, 0x2400, 1) | inferred |
| 387 | 0x485d48 | *((unique, 0x100008cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cd, 8), (const, 0x0, 4) | exact |
| 388 | 0x485d48 | (ram, 0x9ea1f8, 4) = indirect((register, 0x5000, 4), (const, 0x25c, 4)) | (ram, 0x9ea1f8, 4) | (register, 0x5000, 4), (const, 0x25c, 4) | inferred |
| 389 | 0x485d48 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x485d48 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 391 | 0x485d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073e, 8), (const, 0xa4, 8) | inferred |
| 392 | 0x485d48 | (unique, 0x100008cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008cd, 8) | (unique, 0xc000, 8) | inferred |
| 393 | 0x485d4c | (ram, 0x9ea1f8, 4) = phi((ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (register, 0x5000, 4), (ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (ram, 0x9ea1f8, 4), (regist... | inferred |
| 394 | 0x485d54 | return  |  | (const, 0x0, 8) | inferred |
| 395 | 0x485d54 | (ram, 0x9ea1f8, 4) = copy((ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4) | inferred |
| 396 | 0x485d54 | (ram, 0x9ea1f8, 4) = copy((ram, 0x9ea1f8, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4) | inferred |
| 397 | 0x485d54 | return  |  | (const, 0x0, 8) | inferred |
| 398 | 0x485d58 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 399 | 0x485d5c | branch((ram, 0x485c20, 1)) |  | (ram, 0x485c20, 1) | inferred |
| 400 | 0x485d60 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 401 | 0x485d64 | branch((ram, 0x485c20, 1)) |  | (ram, 0x485c20, 1) | inferred |
| 402 | 0x485d68 | *((unique, 0x10000875, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000875, 8), (const, 0x0, 4) | exact |
| 403 | 0x485d68 | (ram, 0x9ea1f8, 4) = indirect((ram, 0x9ea1f8, 4), (const, 0x32d, 4)) | (ram, 0x9ea1f8, 4) | (ram, 0x9ea1f8, 4), (const, 0x32d, 4) | inferred |
| 404 | 0x485d68 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x485d68 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 406 | 0x485d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000074e, 8), (const, 0xa4, 8) | inferred |
| 407 | 0x485d68 | (unique, 0x10000875, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000875, 8) | (unique, 0xc000, 8) | inferred |
| 408 | 0x485d6c | branch((ram, 0x485c24, 1)) |  | (ram, 0x485c24, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x485a1c\n0x485af8"]
    BB1["Block 1\n0x485d4c\n0x485d54"]
    BB2["Block 2\n0x485afc\n0x485b10"]
    BB3["Block 3\n0x485b14\n0x485b28"]
    BB4["Block 4\n0x485b40\n0x485b54"]
    BB5["Block 5\n0x485b2c\n0x485b30"]
    BB6["Block 6\n0x485b5c\n0x485b6c"]
    BB7["Block 7\n0x485b70\n0x485b78"]
    BB8["Block 8\n0x485b7c\n0x485b84"]
    BB9["Block 9\n0x485b88\n0x485b90"]
    BB10["Block 10\n0x485d68\n0x485d6c"]
    BB11["Block 11\n0x485b94\n0x485b9c"]
    BB12["Block 12\n0x485b34\n0x485b38"]
    BB13["Block 13\n0x485ba0\n0x485bb0"]
    BB14["Block 14\n0x485bb4\n0x485bbc"]
    BB15["Block 15\n0x485bc0\n0x485bc8"]
    BB16["Block 16\n0x485bcc\n0x485bd4"]
    BB17["Block 17\n0x485bd8\n0x485be0"]
    BB18["Block 18\n0x485be4\n0x485bf4"]
    BB19["Block 19\n0x485bf8\n0x485c00"]
    BB20["Block 20\n0x485c04\n0x485c0c"]
    BB21["Block 21\n0x485c10\n0x485c18"]
    BB22["Block 22\n0x485d60\n0x485d64"]
    BB23["Block 23\n0x485c1c\n0x485c1c"]
    BB24["Block 24\n0x485d58\n0x485d5c"]
    BB25["Block 25\n0x485c20\n0x485c20"]
    BB26["Block 26\n0x485c24\n0x485c2c"]
    BB27["Block 27\n0x485c30\n0x485c38"]
    BB28["Block 28\n0x485c3c\n0x485c44"]
    BB29["Block 29\n0x485c48\n0x485c50"]
    BB30["Block 30\n0x485c54\n0x485c5c"]
    BB31["Block 31\n0x485c60\n0x485c68"]
    BB32["Block 32\n0x485c6c\n0x485c78"]
    BB33["Block 33\n0x485c78\n0x485c78"]
    BB34["Block 34\n0x485c7c\n0x485c80"]
    BB35["Block 35\n0x485c84\n0x485c8c"]
    BB36["Block 36\n0x485c90\n0x485cac"]
    BB37["Block 37\n0x485cb0\n0x485cb8"]
    BB38["Block 38\n0x485cbc\n0x485cdc"]
    BB39["Block 39\n0x485ce0\n0x485ce4"]
    BB40["Block 40\n0x485ce8\n0x485cf0"]
    BB41["Block 41\n0x485cf4\n0x485d10"]
    BB42["Block 42\n0x485d14\n0x485d1c"]
    BB43["Block 43\n0x485d20\n0x485d44"]
    BB44["Block 44\n0x485d48\n0x485d48"]
    BB45["Block 45\n0x485d4c\n0x485d54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB45
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB26
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB26
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB26
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB45
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485a1c | 0x485af8 | 0 | 2 |
| 1 | 0x485d4c | 0x485d54 | 1 | 0 |
| 2 | 0x485afc | 0x485b10 | 1 | 2 |
| 3 | 0x485b14 | 0x485b28 | 1 | 2 |
| 4 | 0x485b40 | 0x485b54 | 1 | 2 |
| 5 | 0x485b2c | 0x485b30 | 1 | 2 |
| 6 | 0x485b5c | 0x485b6c | 1 | 2 |
| 7 | 0x485b70 | 0x485b78 | 1 | 2 |
| 8 | 0x485b7c | 0x485b84 | 1 | 2 |
| 9 | 0x485b88 | 0x485b90 | 1 | 2 |
| 10 | 0x485d68 | 0x485d6c | 1 | 1 |
| 11 | 0x485b94 | 0x485b9c | 4 | 2 |
| 12 | 0x485b34 | 0x485b38 | 1 | 2 |
| 13 | 0x485ba0 | 0x485bb0 | 2 | 2 |
| 14 | 0x485bb4 | 0x485bbc | 1 | 2 |
| 15 | 0x485bc0 | 0x485bc8 | 1 | 2 |
| 16 | 0x485bcc | 0x485bd4 | 1 | 2 |
| 17 | 0x485bd8 | 0x485be0 | 6 | 2 |
| 18 | 0x485be4 | 0x485bf4 | 1 | 2 |
| 19 | 0x485bf8 | 0x485c00 | 1 | 2 |
| 20 | 0x485c04 | 0x485c0c | 1 | 2 |
| 21 | 0x485c10 | 0x485c18 | 1 | 2 |
| 22 | 0x485d60 | 0x485d64 | 1 | 1 |
| 23 | 0x485c1c | 0x485c1c | 6 | 1 |
| 24 | 0x485d58 | 0x485d5c | 1 | 1 |
| 25 | 0x485c20 | 0x485c20 | 3 | 1 |
| 26 | 0x485c24 | 0x485c2c | 4 | 2 |
| 27 | 0x485c30 | 0x485c38 | 1 | 2 |
| 28 | 0x485c3c | 0x485c44 | 1 | 2 |
| 29 | 0x485c48 | 0x485c50 | 3 | 2 |
| 30 | 0x485c54 | 0x485c5c | 1 | 2 |
| 31 | 0x485c60 | 0x485c68 | 1 | 2 |
| 32 | 0x485c6c | 0x485c78 | 3 | 2 |
| 33 | 0x485c78 | 0x485c78 | 1 | 1 |
| 34 | 0x485c7c | 0x485c80 | 2 | 1 |
| 35 | 0x485c84 | 0x485c8c | 2 | 2 |
| 36 | 0x485c90 | 0x485cac | 1 | 2 |
| 37 | 0x485cb0 | 0x485cb8 | 1 | 2 |
| 38 | 0x485cbc | 0x485cdc | 2 | 2 |
| 39 | 0x485ce0 | 0x485ce4 | 1 | 1 |
| 40 | 0x485ce8 | 0x485cf0 | 4 | 2 |
| 41 | 0x485cf4 | 0x485d10 | 1 | 2 |
| 42 | 0x485d14 | 0x485d1c | 1 | 2 |
| 43 | 0x485d20 | 0x485d44 | 2 | 2 |
| 44 | 0x485d48 | 0x485d48 | 1 | 1 |
| 45 | 0x485d4c | 0x485d54 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x485a1c\n0x485afb"]
    BB1["Block 1\n0x485afc\n0x485b13"]
    BB2["Block 2\n0x485b14\n0x485b2b"]
    BB3["Block 3\n0x485b2c\n0x485b33"]
    BB4["Block 4\n0x485b34\n0x485b3b"]
    BB5["Block 5\n0x485b3c\n0x485b3f"]
    BB6["Block 6\n0x485b40\n0x485b57"]
    BB7["Block 7\n0x485b58\n0x485b5b"]
    BB8["Block 8\n0x485b5c\n0x485b6f"]
    BB9["Block 9\n0x485b70\n0x485b7b"]
    BB10["Block 10\n0x485b7c\n0x485b87"]
    BB11["Block 11\n0x485b88\n0x485b93"]
    BB12["Block 12\n0x485b94\n0x485b9f"]
    BB13["Block 13\n0x485ba0\n0x485bb3"]
    BB14["Block 14\n0x485bb4\n0x485bbf"]
    BB15["Block 15\n0x485bc0\n0x485bcb"]
    BB16["Block 16\n0x485bcc\n0x485bd7"]
    BB17["Block 17\n0x485bd8\n0x485be3"]
    BB18["Block 18\n0x485be4\n0x485bf7"]
    BB19["Block 19\n0x485bf8\n0x485c03"]
    BB20["Block 20\n0x485c04\n0x485c0f"]
    BB21["Block 21\n0x485c10\n0x485c1b"]
    BB22["Block 22\n0x485c1c\n0x485c1f"]
    BB23["Block 23\n0x485c20\n0x485c23"]
    BB24["Block 24\n0x485c24\n0x485c2f"]
    BB25["Block 25\n0x485c30\n0x485c3b"]
    BB26["Block 26\n0x485c3c\n0x485c47"]
    BB27["Block 27\n0x485c48\n0x485c53"]
    BB28["Block 28\n0x485c54\n0x485c5f"]
    BB29["Block 29\n0x485c60\n0x485c6b"]
    BB30["Block 30\n0x485c6c\n0x485c83"]
    BB31["Block 31\n0x485c84\n0x485c8f"]
    BB32["Block 32\n0x485c90\n0x485caf"]
    BB33["Block 33\n0x485cb0\n0x485cbb"]
    BB34["Block 34\n0x485cbc\n0x485cdf"]
    BB35["Block 35\n0x485ce0\n0x485ce7"]
    BB36["Block 36\n0x485ce8\n0x485cf3"]
    BB37["Block 37\n0x485cf4\n0x485d13"]
    BB38["Block 38\n0x485d14\n0x485d1f"]
    BB39["Block 39\n0x485d20\n0x485d47"]
    BB40["Block 40\n0x485d48\n0x485d4b"]
    BB41["Block 41\n0x485d4c\n0x485d57"]
    BB42["Block 42\n0x485d58\n0x485d5f"]
    BB43["Block 43\n0x485d60\n0x485d67"]
    BB44["Block 44\n0x485d68\n0x485d6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB44
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB42
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB43
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"UNCONDITIONAL JUMP"| BB23
    BB43 -->|"UNCONDITIONAL JUMP"| BB23
    BB44 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x485a1c | 0x485afb | 56 |
| 1 | 0x485afc | 0x485b13 | 6 |
| 2 | 0x485b14 | 0x485b2b | 6 |
| 3 | 0x485b2c | 0x485b33 | 2 |
| 4 | 0x485b34 | 0x485b3b | 2 |
| 5 | 0x485b3c | 0x485b3f | 1 |
| 6 | 0x485b40 | 0x485b57 | 6 |
| 7 | 0x485b58 | 0x485b5b | 1 |
| 8 | 0x485b5c | 0x485b6f | 5 |
| 9 | 0x485b70 | 0x485b7b | 3 |
| 10 | 0x485b7c | 0x485b87 | 3 |
| 11 | 0x485b88 | 0x485b93 | 3 |
| 12 | 0x485b94 | 0x485b9f | 3 |
| 13 | 0x485ba0 | 0x485bb3 | 5 |
| 14 | 0x485bb4 | 0x485bbf | 3 |
| 15 | 0x485bc0 | 0x485bcb | 3 |
| 16 | 0x485bcc | 0x485bd7 | 3 |
| 17 | 0x485bd8 | 0x485be3 | 3 |
| 18 | 0x485be4 | 0x485bf7 | 5 |
| 19 | 0x485bf8 | 0x485c03 | 3 |
| 20 | 0x485c04 | 0x485c0f | 3 |
| 21 | 0x485c10 | 0x485c1b | 3 |
| 22 | 0x485c1c | 0x485c1f | 1 |
| 23 | 0x485c20 | 0x485c23 | 1 |
| 24 | 0x485c24 | 0x485c2f | 3 |
| 25 | 0x485c30 | 0x485c3b | 3 |
| 26 | 0x485c3c | 0x485c47 | 3 |
| 27 | 0x485c48 | 0x485c53 | 3 |
| 28 | 0x485c54 | 0x485c5f | 3 |
| 29 | 0x485c60 | 0x485c6b | 3 |
| 30 | 0x485c6c | 0x485c83 | 6 |
| 31 | 0x485c84 | 0x485c8f | 3 |
| 32 | 0x485c90 | 0x485caf | 8 |
| 33 | 0x485cb0 | 0x485cbb | 3 |
| 34 | 0x485cbc | 0x485cdf | 9 |
| 35 | 0x485ce0 | 0x485ce7 | 2 |
| 36 | 0x485ce8 | 0x485cf3 | 3 |
| 37 | 0x485cf4 | 0x485d13 | 8 |
| 38 | 0x485d14 | 0x485d1f | 3 |
| 39 | 0x485d20 | 0x485d47 | 10 |
| 40 | 0x485d48 | 0x485d4b | 1 |
| 41 | 0x485d4c | 0x485d57 | 3 |
| 42 | 0x485d58 | 0x485d5f | 2 |
| 43 | 0x485d60 | 0x485d67 | 2 |
| 44 | 0x485d68 | 0x485d6f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 5 | 12 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 5 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 3 | 23 |
| 16 | 24 |
| 3 | 25 |
| 2 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 32 | 34 |
| 29 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 35 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 0 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteeringSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002b6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002f6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x1000087d, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    Replaces_callee["Replaces"]
    Update -->|"call"| Replaces_callee
    Replaces_callee["Replaces"]
    Update -->|"call"| Replaces_callee
    Replaces_callee["Replaces"]
    Update -->|"call"| Replaces_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Update -->|"call"| OS_TimeAccurate_callee
    IsPressedNegative_callee["IsPressedNegative"]
    Update -->|"call"| IsPressedNegative_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Update -->|"call"| OS_TimeAccurate_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Update -->|"call"| OS_TimeAccurate_callee
    IsPressedPositive_callee["IsPressedPositive"]
    Update -->|"call"| IsPressedPositive_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Update -->|"call"| OS_TimeAccurate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x485ae8` | No | Yes | ManageAlpha |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x485af0` | No | Yes | Update |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x485b24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x485b50` | Yes | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x485b60` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x485ba4` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x485be8` | No | Yes | GetTouchPosition |
| `Implements` | `CHID` | `0x321cd0` | `0x485c28` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x485c34` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x485c40` | No | Yes | Implements |
| `Replaces` | `CHID` | `0x32c250` | `0x485c4c` | No | Yes | Replaces |
| `Replaces` | `CHID` | `0x32c250` | `0x485c58` | No | Yes | Replaces |
| `Replaces` | `CHID` | `0x32c250` | `0x485c64` | No | Yes | Replaces |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x485c88` | No | Yes | IsReleased |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x485c90` | No | Yes | OS_TimeAccurate |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x485cb4` | No | Yes | IsPressedNegative |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x485cc8` | No | Yes | OS_TimeAccurate |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x485cec` | No | Yes | IsReleased |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x485cf4` | No | Yes | OS_TimeAccurate |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x485d18` | No | Yes | IsPressedPositive |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x485d2c` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870020` | — | — | INDIRECTION | No | Yes |
| `0x8ad768` | — | — | DATA | No | Yes |
| `0x92abb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
