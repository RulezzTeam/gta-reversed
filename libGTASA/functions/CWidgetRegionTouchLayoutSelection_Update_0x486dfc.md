# Function: `Update`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486dfc` |
| **Signature** | `void Update(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x486dfc` .. `0x4870af` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.cpp:242
DWARF DIE: 413737
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x486dfc
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void Update(CWidgetRegionTouchLayoutSelection * this)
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
 * TYPE: bool | bool
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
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
 */

/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.cpp:242
   DWARF DIE: 413737
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionTouchLayoutSelection * this) */

void __thiscall CWidgetRegionTouchLayoutSelection::Update(CWidgetRegionTouchLayoutSelection *this)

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
  
                    /* Begin: inline void BuildRects(CWidgetRegionTouchLayoutSelection * this) */
  fVar5 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
  fVar6 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
  fVar1 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
  fVar8 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top - fVar5);
  fVar10 = fVar5 + fVar8 * 0.15;
  fVar9 = fVar5 + fVar8 * 0.5625;
  (this->mTitle).left = fVar6;
  (this->mTitle).right = fVar1;
  (this->mClassicSelection).left = fVar6;
  (this->mClassicSelection).right = fVar1;
  (this->mAdvancedSelection).left = fVar6;
  (this->mAdvancedSelection).right = fVar1;
  (this->mTitle).top = fVar10;
  (this->mTitle).bottom = fVar5 + fVar8 * 0.0;
  (this->mClassicSelection).top = fVar9;
  (this->mClassicSelection).bottom = fVar10;
  (this->mAdvancedSelection).top = fVar5 + fVar8;
  (this->mAdvancedSelection).bottom = fVar9;
  CWidget::ManageAlpha((CWidget *)this);
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  if ((this->super_CWidgetRegion).super_CWidget.m_bEnabled == false) {
    return;
  }
  if ((CWidgetRegionTouchLayoutSelection *)
      CWidget::m_pInitialTouchWidget[(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex] !=
      this) goto LAB_00486f6c;
  uVar3 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0x14])(this,0);
  if ((uVar3 & 1) == 0) {
    uVar3 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0xd])(this,0);
    if ((uVar3 & 1) != 0) goto LAB_00486f6c;
LAB_00486f64:
    uVar4 = 0xffffffff;
  }
  else {
    if (this->m_nInitialSelection == 0) {
      CVar11 = CTouchInterface::GetTouchPosition
                         ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
      if (((((this->mClassicSelection).left <= CVar11.x) &&
           (CVar11.x <= (this->mClassicSelection).right)) &&
          ((this->mClassicSelection).bottom <= CVar11.y)) &&
         (CVar11.y <= (this->mClassicSelection).top)) {
        *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
        goto LAB_00486f6c;
      }
      if (this->m_nInitialSelection == 1) goto LAB_00486f2c;
      goto LAB_00486f64;
    }
    if (this->m_nInitialSelection != 1) goto LAB_00486f64;
LAB_00486f2c:
    CVar11 = CTouchInterface::GetTouchPosition
                       ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if (((CVar11.x < (this->mAdvancedSelection).left) ||
        ((this->mAdvancedSelection).right < CVar11.x)) ||
       ((CVar11.y < (this->mAdvancedSelection).bottom || ((this->mAdvancedSelection).top < CVar11.y)
        ))) goto LAB_00486f64;
    uVar4 = 1;
  }
  *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = uVar4;
LAB_00486f6c:
  bVar2 = CHID::Implements(HID_MAPPING_MENU_UP);
  if (((bVar2) || (bVar2 = CHID::Implements(HID_MAPPING_MENU_DOWN), bVar2)) ||
     (bVar2 = CHID::Implements(HID_MAPPING_PED_MOVE_Y), bVar2)) {
    bVar2 = CHID::Replaces(HID_MAPPING_MENU_UP);
    if (((bVar2) || (bVar2 = CHID::Replaces(HID_MAPPING_MENU_DOWN), bVar2)) ||
       (bVar2 = CHID::Replaces(HID_MAPPING_PED_MOVE_Y), bVar2)) {
                    /* Begin: inline float Max(float v1, float v2) */
      fVar6 = (float)*(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4;
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = (int)fVar6;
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
        *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 1;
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
      if (1 < *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4) {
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
| 0 | `0x486e0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x486e0c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x486e0c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x486e0c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x1000041e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x486e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x486e10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x486e10` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x486e10` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x486e10` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x1000042e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x486e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x486e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 11 | `0x486e1c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x486e1c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x486e1c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x486e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x486e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x486e20` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x486e20` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x486e20` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000044e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x486e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000614, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x486e24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x486e30` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 22 | `0x486e34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 23 | `0x486e34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x486e38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 25 | `0x486e38` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x486e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f100000, 4)` | Floating-point multiplication |
| 27 | `0x486e3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x486e40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 29 | `0x486e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x486e44` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x486e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x486e44` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x486e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x486e48` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x486e48` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x486e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x486e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x486e4c` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x486e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x486e4c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x486e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x486e50` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x486e50` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x486e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x486e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x486e54` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x486e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x486e54` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x486e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x486e58` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x486e58` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x486e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x486e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 54 | `0x486e5c` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x486e5c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x486e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x486e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 58 | `0x486e60` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x486e60` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x486e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x486e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 62 | `0x486e64` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x486e64` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x486e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000236, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x486e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 66 | `0x486e68` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x486e68` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x486e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x486e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x486e6c` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x486e6c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x486e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000256, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x486e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 74 | `0x486e70` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x486e70` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x486e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x486e74` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x100006de, 8)` | Direct function call |
| 78 | `0x486e74` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x486e74` | **CAST** | `(unique, 0x100006de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x486e7c` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x100006e6, 8)` | Direct function call |
| 81 | `0x486e7c` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x486e7c` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x486e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x486e80` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x486e80` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x486e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a6, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x486e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x486e84` | **CBRANCH** | `` | `(ram, 0x487094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x486e8c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x486e8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x486e8c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x486e8c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x486e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b6, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x486e94` | **LOAD** | `(unique, 0x100006ee, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x486e94` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x486e94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000166, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x486e94` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006ee, 8)` | Type cast without changing bit representation |
| 98 | `0x486e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 99 | `0x486e9c` | **CBRANCH** | `` | `(ram, 0x486f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x486ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000634, 8)` | Load value from memory address |
| 101 | `0x486ea0` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x486ea0` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x486ea0` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x486eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x486eac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x486eb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x486eb0` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x486eb4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 109 | `0x486eb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x486eb4` | **CBRANCH** | `` | `(ram, 0x486ecc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x486eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x486eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x486ebc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x486ebc` | **CBRANCH** | `` | `(ram, 0x486ee8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x486ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 116 | `0x486ec4` | **CBRANCH** | `` | `(ram, 0x486f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x486ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 118 | `0x486ecc` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x486ecc` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x486ecc` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x486ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x486ed8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x486edc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 124 | `0x486edc` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x486ee0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 126 | `0x486ee0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x486ee0` | **CBRANCH** | `` | `(ram, 0x486f64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x486ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x486ee8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x486ee8` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x486ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d6, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x486eec` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 133 | `0x486eec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x486eec` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x486ef0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 136 | `0x486ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x486ef0` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x486ef4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 139 | `0x486ef8` | **CBRANCH** | `` | `(ram, 0x486f20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x486efc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x486efc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x486efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x486f04` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 144 | `0x486f04` | **CBRANCH** | `` | `(ram, 0x486f20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 145 | `0x486f08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x486f08` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x486f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x486f0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100000dc, 4)` | Floating-point less-than-or-equal |
| 149 | `0x486f10` | **CBRANCH** | `` | `(ram, 0x486f20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x486f14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x486f14` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x486f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x486f18` | **SUBPIECE** | `(unique, 0x100000dc, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x486f1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100000dc, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 155 | `0x486f1c` | **CBRANCH** | `` | `(ram, 0x4870a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x486f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x486f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x486f24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 159 | `0x486f28` | **CBRANCH** | `` | `(ram, 0x486f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x486f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x486f2c` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x486f2c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x486f2c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x486f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fe, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x486f30` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 166 | `0x486f30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x486f30` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x486f34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 169 | `0x486f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x486f34` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x486f38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 172 | `0x486f3c` | **CBRANCH** | `` | `(ram, 0x486f64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x486f40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x486f40` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x486f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x486f48` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 177 | `0x486f48` | **CBRANCH** | `` | `(ram, 0x486f64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 178 | `0x486f4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x486f4c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x486f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x486f50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000010a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 182 | `0x486f54` | **CBRANCH** | `` | `(ram, 0x486f64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x486f58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x486f58` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x486f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x486f5c` | **SUBPIECE** | `(unique, 0x1000010a, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x486f60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x1000010a, 4)` | Floating-point less-than |
| 188 | `0x486f60` | **CBRANCH** | `` | `(ram, 0x4870a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x486f64` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 190 | `0x486f64` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x486f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fe, 8), (register, 0x4040, 4)` | Store value to memory address |
| 192 | `0x486f68` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x486f68` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x486f68` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x486f68` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x486f68` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x486f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000526, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x486f68` | **CAST** | `(unique, 0x100006fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 199 | `0x486f6c` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x486f70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3d, 4)` | Direct function call |
| 201 | `0x486f70` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x486f74` | **CBRANCH** | `` | `(ram, 0x486f90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 203 | `0x486f7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3c, 4)` | Direct function call |
| 204 | `0x486f7c` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x486f80` | **CBRANCH** | `` | `(ram, 0x486f90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 206 | `0x486f88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1f, 4)` | Direct function call |
| 207 | `0x486f88` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x486f8c` | **CBRANCH** | `` | `(ram, 0x487094, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 209 | `0x486f90` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x486f94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x3d, 4)` | Direct function call |
| 211 | `0x486f94` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x486f98` | **CBRANCH** | `` | `(ram, 0x486fb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 213 | `0x486fa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x3c, 4)` | Direct function call |
| 214 | `0x486fa0` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x486fa4` | **CBRANCH** | `` | `(ram, 0x486fb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 216 | `0x486fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x1f, 4)` | Direct function call |
| 217 | `0x486fac` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x486fb0` | **CBRANCH** | `` | `(ram, 0x486fcc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 219 | `0x486fb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000706, 8)` | Load value from memory address |
| 220 | `0x486fb4` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x486fb4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x486fb4` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x486fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000536, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x486fb4` | **CAST** | `(unique, 0x10000706, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 225 | `0x486fbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 226 | `0x486fc0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 227 | `0x486fc0` | **CBRANCH** | `` | `(ram, 0x486fc4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x486fc0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x486fc4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 230 | `0x486fc4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x486fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8), (register, 0x4040, 4)` | Store value to memory address |
| 232 | `0x486fc8` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x486fc8` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x486fc8` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x486fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x486fc8` | **CAST** | `(unique, 0x1000070e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 237 | `0x486fcc` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x486fd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3d, 4)` | Direct function call |
| 239 | `0x486fd0` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x486fd4` | **CBRANCH** | `` | `(ram, 0x487004, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 241 | `0x486fd8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 242 | `0x486fd8` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x486fe4` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0x9ea1fc, 4)` | P-code operation |
| 244 | `0x486fe8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 245 | `0x486ff4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fd0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 246 | `0x486ff4` | **CBRANCH** | `` | `(ram, 0x487030, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x486ffc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1f, 4)` | Direct function call |
| 248 | `0x486ffc` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x487000` | **CBRANCH** | `` | `(ram, 0x487030, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 250 | `0x487004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000716, 8)` | Load value from memory address |
| 251 | `0x487004` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x487004` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x487004` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x487004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000556, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x487004` | **CAST** | `(unique, 0x10000716, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 256 | `0x487008` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 257 | `0x48700c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 258 | `0x48700c` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x48700c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x48700c` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x48700c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000566, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x48700c` | **CAST** | `(unique, 0x1000071e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 263 | `0x487010` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 264 | `0x487010` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x487014` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 266 | `0x487020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000726, 8)` | Load value from memory address |
| 267 | `0x487020` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x487020` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x487020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000576, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x487020` | **CAST** | `(unique, 0x10000726, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 271 | `0x487024` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 272 | `0x487024` | **CBRANCH** | `` | `(ram, 0x487030, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x48702c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072e, 8), (const, 0x1, 4)` | Store value to memory address |
| 274 | `0x48702c` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(register, 0x5000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x48702c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x48702c` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x48702c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x48702c` | **CAST** | `(unique, 0x1000072e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 279 | `0x487030` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (register, 0x5000, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x487034` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3c, 4)` | Direct function call |
| 281 | `0x487034` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x487038` | **CBRANCH** | `` | `(ram, 0x487068, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 283 | `0x48703c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 284 | `0x48703c` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x487048` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0x9ea1fc, 4)` | P-code operation |
| 286 | `0x48704c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 287 | `0x487058` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fd0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 288 | `0x487058` | **CBRANCH** | `` | `(ram, 0x487094, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x487060` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1f, 4)` | Direct function call |
| 290 | `0x487060` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x487064` | **CBRANCH** | `` | `(ram, 0x487094, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 292 | `0x487068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000736, 8)` | Load value from memory address |
| 293 | `0x487068` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x487068` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x487068` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x487068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000596, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x487068` | **CAST** | `(unique, 0x10000736, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 298 | `0x48706c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 299 | `0x487070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 300 | `0x487070` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x487070` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x487070` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x487070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a6, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x487070` | **CAST** | `(unique, 0x1000073e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 305 | `0x487074` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 306 | `0x487074` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x487078` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 308 | `0x487084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000746, 8)` | Load value from memory address |
| 309 | `0x487084` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x487084` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x487084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x487084` | **CAST** | `(unique, 0x10000746, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 313 | `0x48708c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 314 | `0x48708c` | **CBRANCH** | `` | `(ram, 0x487094, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 315 | `0x487090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x487090` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(register, 0x5000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x487090` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x487090` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x487090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x487090` | **CAST** | `(unique, 0x1000074e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 321 | `0x487094` | **MULTIEQUAL** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x48709c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x48709c` | **COPY** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4)` | Direct copy/assignment of a value |
| 324 | `0x48709c` | **COPY** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4)` | Direct copy/assignment of a value |
| 325 | `0x48709c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 326 | `0x4870a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 327 | `0x4870a4` | **BRANCH** | `` | `(ram, 0x486f68, 1)` | Unconditional jump to target address |
| 328 | `0x4870a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 329 | `0x4870a8` | **INDIRECT** | `(ram, 0x9ea1fc, 4)` | `(ram, 0x9ea1fc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4870a8` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4870a8` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4870a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d6, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4870a8` | **CAST** | `(unique, 0x100006f6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 334 | `0x4870ac` | **BRANCH** | `` | `(ram, 0x486f6c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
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
| fVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 85 | 45 |
| bVar2 | (register, 0x4000, 1) | ? | — | 166 | 171 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 176 | 181 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 186 | 191 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 194 | 199 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 204 | 209 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 214 | 219 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 255 | 260 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 301 | 306 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 339 | 344 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 385 | 390 | 5 |
| this | (register, 0x4000, 8) | ? | — | 123 | 2857 | 2734 |
| fVar5 | (register, 0x5000, 4) | ? | — | 18 | 69 | 51 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 37 | 83 | 46 |
| fVar6 | (register, 0x5000, 4) | ? | — | 249 | 2445 | 2196 |
| fVar6 | (register, 0x5000, 4) | ? | — | 232 | 2445 | 2213 |
| fVar6 | (register, 0x5000, 4) | ? | — | 2445 | 2446 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 138 | 140 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 647 | 649 | 2 |
| uVar4 | (register, 0x4040, 4) | ? | — | 163 | 2430 | 2267 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2428 | 2430 | 2 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2429 | 2430 | 1 |
| fVar9 | (register, 0x5060, 4) | ? | — | 68 | 97 | 29 |
| fVar10 | (register, 0x5080, 4) | ? | — | 66 | 93 | 27 |
| dVar7 | (register, 0x5000, 8) | ? | — | 262 | 274 | 12 |
| dVar7 | (register, 0x5000, 8) | ? | — | 315 | 316 | 1 |
| dVar7 | (register, 0x5000, 8) | ? | — | 346 | 358 | 12 |
| dVar7 | (register, 0x5000, 8) | ? | — | 404 | 405 | 1 |
| fVar8 | (register, 0x5020, 4) | ? | — | 58 | 69 | 11 |
| CVar11 | (VARIABLE, 0x0, 8) | ? | — | 536 | 2383 | 1847 |
| CVar11 | (VARIABLE, 0x0, 8) | ? | — | 446 | 2418 | 1972 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | 0x486fc4 | TRUNC@0x486fc4 |
| uVar4 | (register, 0x4040, 4) | 0x486f68 | STORE@0x486f68 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 125

## Decompiler AST

Nodes: 711 | Edges: 710

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x486dfc | — |
| block_1 | BlockNode | B1 | 0x487094 | — |
| block_2 | BlockNode | B2 | 0x486e88 | — |
| block_3 | BlockNode | B3 | 0x486ea0 | — |
| block_4 | BlockNode | B4 | 0x486ecc | — |
| block_5 | BlockNode | B5 | 0x486eb8 | — |
| block_6 | BlockNode | B6 | 0x486ee8 | — |
| block_7 | BlockNode | B7 | 0x486efc | — |
| block_8 | BlockNode | B8 | 0x486f08 | — |
| block_9 | BlockNode | B9 | 0x486f14 | — |
| block_10 | BlockNode | B10 | 0x4870a8 | — |
| block_11 | BlockNode | B11 | 0x486f20 | — |
| block_12 | BlockNode | B12 | 0x486ec0 | — |
| block_13 | BlockNode | B13 | 0x486f2c | — |
| block_14 | BlockNode | B14 | 0x486f40 | — |
| block_15 | BlockNode | B15 | 0x486f4c | — |
| block_16 | BlockNode | B16 | 0x486f58 | — |
| block_17 | BlockNode | B17 | 0x486f64 | — |
| block_18 | BlockNode | B18 | 0x4870a0 | — |
| block_19 | BlockNode | B19 | 0x486f68 | — |
| block_20 | BlockNode | B20 | 0x486f6c | — |
| block_21 | BlockNode | B21 | 0x486f78 | — |
| block_22 | BlockNode | B22 | 0x486f84 | — |
| block_23 | BlockNode | B23 | 0x486f90 | — |
| block_24 | BlockNode | B24 | 0x486f9c | — |
| block_25 | BlockNode | B25 | 0x486fa8 | — |
| block_26 | BlockNode | B26 | 0x486fb4 | — |
| block_27 | BlockNode | B27 | 0x486fc0 | — |
| block_28 | BlockNode | B28 | 0x486fc4 | — |
| block_29 | BlockNode | B29 | 0x486fcc | — |
| block_30 | BlockNode | B30 | 0x486fd8 | — |
| block_31 | BlockNode | B31 | 0x486ff8 | — |
| block_32 | BlockNode | B32 | 0x487004 | — |
| block_33 | BlockNode | B33 | 0x487028 | — |
| block_34 | BlockNode | B34 | 0x487030 | — |
| block_35 | BlockNode | B35 | 0x48703c | — |
| block_36 | BlockNode | B36 | 0x48705c | — |
| block_37 | BlockNode | B37 | 0x487068 | — |
| block_38 | BlockNode | B38 | 0x487090 | — |
| block_39 | BlockNode | B39 | 0x487094 | — |
| stmt_0 | StmtNode | load | 0x486e0c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x486e0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x486e0c | 2 |
| expr_5 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x486e0c | 3 |
| expr_7 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x1000041e, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x486e0c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ec, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x486e10 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x486e10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x486e10 | 7 |
| expr_15 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x486e10 | 8 |
| expr_17 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x1000042e, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x486e10 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fc, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x486e1c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x486e1c | 11 |
| expr_23 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x486e1c | 12 |
| expr_25 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x486e1c | 13 |
| expr_27 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x486e1c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043e, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x486e20 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x486e20 | 16 |
| expr_33 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x486e20 | 17 |
| expr_35 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x486e20 | 18 |
| expr_37 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000044e, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x486e20 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000614, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x486e24 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x486e30 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x486e34 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x486e34 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x486e38 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x486e38 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x486e3c | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f100000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x486e3c | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x486e40 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | store | 0x486e44 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x486e44 | 30 |
| expr_61 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x486e44 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x486e44 | 32 |
| expr_65 | ExprNode | (unique, 0x100001be, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x486e48 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x486e48 | 34 |
| expr_69 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x486e48 | 35 |
| expr_71 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x486e48 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x486e4c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x486e4c | 38 |
| expr_77 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x486e4c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x486e4c | 40 |
| expr_81 | ExprNode | (unique, 0x100001de, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x486e50 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x486e50 | 42 |
| expr_85 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x486e50 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x486e50 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x486e54 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x486e54 | 46 |
| expr_93 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x53, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x486e54 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x486e54 | 48 |
| expr_97 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x486e58 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x486e58 | 50 |
| expr_101 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x486e58 | 51 |
| expr_103 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x486e58 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x486e5c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x486e5c | 54 |
| expr_109 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x57, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x486e5c | 55 |
| expr_111 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x486e5c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x486e60 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x486e60 | 58 |
| expr_117 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x59, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x486e60 | 59 |
| expr_119 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x486e60 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | store | 0x486e64 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x486e64 | 62 |
| expr_125 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x5b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x486e64 | 63 |
| expr_127 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x486e64 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000236, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x486e68 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x486e68 | 66 |
| expr_133 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x5d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x486e68 | 67 |
| expr_135 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x486e68 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | store | 0x486e6c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x486e6c | 70 |
| expr_141 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x5f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x486e6c | 71 |
| expr_143 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x486e6c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000256, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x486e70 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x486e70 | 74 |
| expr_149 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x61, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x486e70 | 75 |
| expr_151 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x486e70 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | call | 0x486e74 | 77 |
| expr_155 | ExprNode | None (ram, 0x327060, 8), (unique, 0x100006de, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x486e74 | 78 |
| expr_157 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x63, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x486e74 | 79 |
| expr_159 | ExprNode | (unique, 0x100006de, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | call | 0x486e7c | 80 |
| expr_161 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x100006e6, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x486e7c | 81 |
| expr_163 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x486e7c | 82 |
| expr_165 | ExprNode | (unique, 0x100006e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x486e80 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x486e80 | 84 |
| expr_169 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x486e80 | 85 |
| expr_171 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x486e80 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a6, 8), (const, 0x59, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x486e84 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x486e84 | 88 |
| expr_177 | ExprNode | None (ram, 0x487094, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | load | 0x486e8c | 89 |
| expr_179 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x486e8c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x486e8c | 91 |
| expr_183 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x486e8c | 92 |
| expr_185 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x486e8c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b6, 8), (const, 0x84, 8) | — | — |
| stmt_188 | StmtNode | load | 0x486e94 | 94 |
| expr_189 | ExprNode | (unique, 0x100006ee, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x486e94 | 95 |
| expr_191 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x486e94 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000166, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x486e94 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x100006ee, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x486e98 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x486e9c | 99 |
| expr_199 | ExprNode | None (ram, 0x486f6c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x486ea0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000634, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x486ea0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x486ea0 | 102 |
| expr_205 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x486ea0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000634, 8) (unique, 0x100004c6, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x486eac | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x486eac | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x486eb0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x486eb0 | 107 |
| expr_215 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x8a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x486eb4 | 108 |
| expr_217 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x486eb4 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x486eb4 | 110 |
| expr_221 | ExprNode | None (ram, 0x486ecc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | load | 0x486eb8 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x486eb8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x486ebc | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x486ebc | 114 |
| expr_229 | ExprNode | None (ram, 0x486ee8, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x486ec0 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x486ec4 | 116 |
| expr_233 | ExprNode | None (ram, 0x486f2c, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x486ecc | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000063c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x486ecc | 118 |
| expr_237 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x486ecc | 119 |
| expr_239 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x486ecc | 120 |
| expr_241 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x100004ce, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x486ed8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x486ed8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x486edc | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x486edc | 124 |
| expr_249 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x287, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x486ee0 | 125 |
| expr_251 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x486ee0 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x486ee0 | 127 |
| expr_255 | ExprNode | None (ram, 0x486f64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | load | 0x486ee8 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x486ee8 | 129 |
| expr_259 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x486ee8 | 130 |
| expr_261 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x486ee8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d6, 8), (const, 0x84, 8) | — | — |
| stmt_264 | StmtNode | call | 0x486eec | 132 |
| expr_265 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x486eec | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x486eec | 134 |
| expr_269 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x218, 4) | — | — |
| stmt_270 | StmtNode | load | 0x486ef0 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x486ef0 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x486ef0 | 137 |
| expr_275 | ExprNode | (unique, 0x100002ce, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x486ef4 | 138 |
| expr_277 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x486ef8 | 139 |
| expr_279 | ExprNode | None (ram, 0x486f20, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | load | 0x486efc | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x486efc | 141 |
| expr_283 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x486efc | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d6, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x486f04 | 143 |
| expr_287 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x486f04 | 144 |
| expr_289 | ExprNode | None (ram, 0x486f20, 1), (unique, 0x2800, 1) | — | — |
| stmt_290 | StmtNode | load | 0x486f08 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x486f08 | 146 |
| expr_293 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x486f08 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e6, 8), (const, 0xc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x486f0c | 148 |
| expr_297 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x100000dc, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x486f10 | 149 |
| expr_299 | ExprNode | None (ram, 0x486f20, 1), (register, 0x100, 1) | — | — |
| stmt_300 | StmtNode | load | 0x486f14 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x486f14 | 151 |
| expr_303 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x486f14 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f6, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x486f18 | 153 |
| expr_307 | ExprNode | (unique, 0x100000dc, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x486f1c | 154 |
| expr_309 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000dc, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x486f1c | 155 |
| expr_311 | ExprNode | None (ram, 0x4870a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_312 | StmtNode | load | 0x486f20 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x486f20 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x486f24 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x486f28 | 159 |
| expr_319 | ExprNode | None (ram, 0x486f64, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x486f2c | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x486f2c | 161 |
| expr_323 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x486f2c | 162 |
| expr_325 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x486f2c | 163 |
| expr_327 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x486f2c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fe, 8), (const, 0x84, 8) | — | — |
| stmt_330 | StmtNode | call | 0x486f30 | 165 |
| expr_331 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x486f30 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x486f30 | 167 |
| expr_335 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0x1be, 4) | — | — |
| stmt_336 | StmtNode | load | 0x486f34 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x486f34 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x486f34 | 170 |
| expr_341 | ExprNode | (unique, 0x10000326, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x486f38 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x486f3c | 172 |
| expr_345 | ExprNode | None (ram, 0x486f64, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | load | 0x486f40 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x486f40 | 174 |
| expr_349 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x486f40 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032e, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x486f48 | 176 |
| expr_353 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x486f48 | 177 |
| expr_355 | ExprNode | None (ram, 0x486f64, 1), (unique, 0x2800, 1) | — | — |
| stmt_356 | StmtNode | load | 0x486f4c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x486f4c | 179 |
| expr_359 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x486f4c | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033e, 8), (const, 0xc, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x486f50 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (unique, 0x1000010a, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x486f54 | 182 |
| expr_365 | ExprNode | None (ram, 0x486f64, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | load | 0x486f58 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x486f58 | 184 |
| expr_369 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x486f58 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034e, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x486f5c | 186 |
| expr_373 | ExprNode | (unique, 0x1000010a, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x486f60 | 187 |
| expr_375 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (unique, 0x1000010a, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x486f60 | 188 |
| expr_377 | ExprNode | None (ram, 0x4870a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x486f64 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x486f64 | 190 |
| expr_381 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)... | — | — |
| stmt_382 | StmtNode | store | 0x486f68 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fe, 8), (register, 0x4040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x486f68 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x486f68 | 193 |
| expr_387 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0xa3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x486f68 | 194 |
| expr_389 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x486f68 | 195 |
| expr_391 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x486f68 | 196 |
| expr_393 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x486f68 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000526, 8), (const, 0xa4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x486f68 | 198 |
| expr_397 | ExprNode | (unique, 0x100006fe, 8) (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x486f6c | 199 |
| expr_399 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)... | — | — |
| stmt_400 | StmtNode | call | 0x486f70 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x486f70 | 201 |
| expr_403 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0xa6, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x486f74 | 202 |
| expr_405 | ExprNode | None (ram, 0x486f90, 1), (register, 0x4000, 1) | — | — |
| stmt_406 | StmtNode | call | 0x486f7c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x486f7c | 204 |
| expr_409 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0xb0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x486f80 | 205 |
| expr_411 | ExprNode | None (ram, 0x486f90, 1), (register, 0x4000, 1) | — | — |
| stmt_412 | StmtNode | call | 0x486f88 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x486f88 | 207 |
| expr_415 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0xba, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x486f8c | 208 |
| expr_417 | ExprNode | None (ram, 0x487094, 1), (register, 0x4000, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x486f90 | 209 |
| expr_419 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | — | — |
| stmt_420 | StmtNode | call | 0x486f94 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (const, 0x3d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x486f94 | 211 |
| expr_423 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0xc2, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x486f98 | 212 |
| expr_425 | ExprNode | None (ram, 0x486fb4, 1), (register, 0x4000, 1) | — | — |
| stmt_426 | StmtNode | call | 0x486fa0 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (const, 0x3c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x486fa0 | 214 |
| expr_429 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0xcc, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x486fa4 | 215 |
| expr_431 | ExprNode | None (ram, 0x486fb4, 1), (register, 0x4000, 1) | — | — |
| stmt_432 | StmtNode | call | 0x486fac | 216 |
| expr_433 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (const, 0x1f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x486fac | 217 |
| expr_435 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (const, 0xd6, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x486fb0 | 218 |
| expr_437 | ExprNode | None (ram, 0x486fcc, 1), (register, 0x4000, 1) | — | — |
| stmt_438 | StmtNode | load | 0x486fb4 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000706, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x486fb4 | 220 |
| expr_441 | ExprNode | (ram, 0x9ea1fc, 4) (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x486fb4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x486fb4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x486fb4 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000536, 8), (const, 0xa4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x486fb4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000706, 8) (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x486fbc | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x486fc0 | 226 |
| expr_453 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x486fc0 | 227 |
| expr_455 | ExprNode | None (ram, 0x486fc4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x486fc0 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x486fc4 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x486e0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x486e0c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x486e0c | (unique, 0x1000041e, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x486e0c | (unique, 0x100005ec, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x2c, 8)) | (unique, 0x100005ec, 8) | (unique, 0x1000041e, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x486e0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ec, 8), (const, 0xc, 8) | inferred |
| 5 | 0x486e10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x486e10 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x486e10 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x486e10 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x2c, 8)) | (unique, 0x100005fc, 8) | (unique, 0x1000042e, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x486e10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fc, 8), (const, 0x4, 8) | inferred |
| 10 | 0x486e1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 11 | 0x486e1c | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x486e1c | (unique, 0x1000019e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x486e1c | (unique, 0x1000043e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x486e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043e, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x486e20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x486e20 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x486e20 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x486e20 | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x2c, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000044e, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x486e20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000614, 8), (const, 0x8, 8) | inferred |
| 20 | 0x486e24 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x486e30 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 22 | 0x486e34 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 23 | 0x486e34 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x486e38 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 25 | 0x486e38 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x486e3c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f100000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f100000, 4) | inferred |
| 27 | 0x486e3c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x486e40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x486e44 | *((unique, 0x100001be, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x486e44 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x4b, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x4b, 4) | inferred |
| 31 | 0x486e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 32 | 0x486e44 | (unique, 0x100001be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x486e48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x486e48 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x4d, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x4d, 4) | inferred |
| 35 | 0x486e48 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 36 | 0x486e48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 37 | 0x486e4c | *((unique, 0x100001de, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x486e4c | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x4f, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x4f, 4) | inferred |
| 39 | 0x486e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 40 | 0x486e4c | (unique, 0x100001de, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x486e50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x486e50 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x51, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x51, 4) | inferred |
| 43 | 0x486e50 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 44 | 0x486e50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 45 | 0x486e54 | *((unique, 0x100001fe, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x486e54 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x53, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x53, 4) | inferred |
| 47 | 0x486e54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 48 | 0x486e54 | (unique, 0x100001fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x486e58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x486e58 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x55, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x55, 4) | inferred |
| 51 | 0x486e58 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 52 | 0x486e58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 53 | 0x486e5c | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 54 | 0x486e5c | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x57, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x57, 4) | inferred |
| 55 | 0x486e5c | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 56 | 0x486e5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (const, 0x4, 8) | inferred |
| 57 | 0x486e60 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 58 | 0x486e60 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x59, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x59, 4) | inferred |
| 59 | 0x486e60 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 60 | 0x486e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0xc, 8) | inferred |
| 61 | 0x486e64 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 62 | 0x486e64 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x5b, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x5b, 4) | inferred |
| 63 | 0x486e64 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 64 | 0x486e64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000236, 8), (const, 0x4, 8) | inferred |
| 65 | 0x486e68 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 66 | 0x486e68 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x5d, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x5d, 4) | inferred |
| 67 | 0x486e68 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 68 | 0x486e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000246, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (const, 0xc, 8) | inferred |
| 69 | 0x486e6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 70 | 0x486e6c | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x5f, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x5f, 4) | inferred |
| 71 | 0x486e6c | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 72 | 0x486e6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000256, 8), (const, 0x4, 8) | inferred |
| 73 | 0x486e70 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 74 | 0x486e70 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x61, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x61, 4) | inferred |
| 75 | 0x486e70 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 76 | 0x486e70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0xc, 8) | inferred |
| 77 | 0x486e74 | (ram, 0x327060, 8)((unique, 0x100006de, 8)) |  | (ram, 0x327060, 8), (unique, 0x100006de, 8) | inferred |
| 78 | 0x486e74 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x63, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x63, 4) | inferred |
| 79 | 0x486e74 | (unique, 0x100006de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006de, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x486e7c | (ram, 0x3235c0, 8)((unique, 0x100006e6, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x100006e6, 8) | inferred |
| 81 | 0x486e7c | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x66, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x66, 4) | inferred |
| 82 | 0x486e7c | (unique, 0x100006e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 83 | 0x486e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x486e80 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x486e80 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 86 | 0x486e80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a6, 8), (const, 0x59, 8) | inferred |
| 87 | 0x486e84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x486e84 | if ((unique, 0x31500, 1)) goto (ram, 0x487094, 1) |  | (ram, 0x487094, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x486e8c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x486e8c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 91 | 0x486e8c | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x486e8c | (unique, 0x100004b6, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 93 | 0x486e8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b6, 8), (const, 0x84, 8) | inferred |
| 94 | 0x486e94 | (unique, 0x100006ee, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006ee, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x486e94 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 96 | 0x486e94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000166, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000166, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 97 | 0x486e94 | (register, 0x4040, 8) = cast((unique, 0x100006ee, 8)) | (register, 0x4040, 8) | (unique, 0x100006ee, 8) | inferred |
| 98 | 0x486e98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x486e9c | if ((register, 0x108, 1)) goto (ram, 0x486f6c, 1) |  | (ram, 0x486f6c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x486ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000634, 8) | exact |
| 101 | 0x486ea0 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x486ea0 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 103 | 0x486ea0 | (unique, 0x10000634, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x100004c6, 8), (const, 0x0, 8) | inferred |
| 104 | 0x486eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x486eac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 106 | 0x486eb0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x486eb0 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x8a, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x8a, 4) | inferred |
| 108 | 0x486eb4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 109 | 0x486eb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x486eb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x486ecc, 1) |  | (ram, 0x486ecc, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x486eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x486eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 113 | 0x486ebc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x486ebc | if ((unique, 0x31500, 1)) goto (ram, 0x486ee8, 1) |  | (ram, 0x486ee8, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x486ec0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 116 | 0x486ec4 | if ((register, 0x108, 1)) goto (ram, 0x486f2c, 1) |  | (ram, 0x486f2c, 1), (register, 0x108, 1) | inferred |
| 117 | 0x486ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000063c, 8) | exact |
| 118 | 0x486ecc | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x486ecc | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 120 | 0x486ecc | (unique, 0x1000063c, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 121 | 0x486ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x486ed8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 123 | 0x486edc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x486edc | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x287, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x287, 4) | inferred |
| 125 | 0x486ee0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 126 | 0x486ee0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x486ee0 | if ((unique, 0x30c00, 1)) goto (ram, 0x486f64, 1) |  | (ram, 0x486f64, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x486ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x486ee8 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x486ee8 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 131 | 0x486ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d6, 8), (const, 0x84, 8) | inferred |
| 132 | 0x486eec | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 133 | 0x486eec | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 134 | 0x486eec | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x218, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x218, 4) | inferred |
| 135 | 0x486ef0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 136 | 0x486ef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 137 | 0x486ef0 | (unique, 0x100002ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x486ef4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x486ef8 | if ((register, 0x100, 1)) goto (ram, 0x486f20, 1) |  | (ram, 0x486f20, 1), (register, 0x100, 1) | inferred |
| 140 | 0x486efc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x486efc | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 142 | 0x486efc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d6, 8), (const, 0x8, 8) | inferred |
| 143 | 0x486f04 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x486f04 | if ((unique, 0x2800, 1)) goto (ram, 0x486f20, 1) |  | (ram, 0x486f20, 1), (unique, 0x2800, 1) | inferred |
| 145 | 0x486f08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x486f08 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 147 | 0x486f08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0xc, 8) | inferred |
| 148 | 0x486f0c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100000dc, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100000dc, 4) | inferred |
| 149 | 0x486f10 | if ((register, 0x100, 1)) goto (ram, 0x486f20, 1) |  | (ram, 0x486f20, 1), (register, 0x100, 1) | inferred |
| 150 | 0x486f14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x486f14 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 152 | 0x486f14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f6, 8), (const, 0x4, 8) | inferred |
| 153 | 0x486f18 | (unique, 0x100000dc, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x100000dc, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 154 | 0x486f1c | (unique, 0x2b00, 1) = float_lessequal((unique, 0x100000dc, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000dc, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x486f1c | if ((unique, 0x2b00, 1)) goto (ram, 0x4870a8, 1) |  | (ram, 0x4870a8, 1), (unique, 0x2b00, 1) | inferred |
| 156 | 0x486f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x486f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 158 | 0x486f24 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 159 | 0x486f28 | if ((register, 0x108, 1)) goto (ram, 0x486f64, 1) |  | (ram, 0x486f64, 1), (register, 0x108, 1) | inferred |
| 160 | 0x486f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x486f2c | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | inferred |
| 162 | 0x486f2c | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x486f2c | (unique, 0x100004fe, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 164 | 0x486f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fe, 8), (const, 0x84, 8) | inferred |
| 165 | 0x486f30 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 166 | 0x486f30 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 167 | 0x486f30 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x1be, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x1be, 4) | inferred |
| 168 | 0x486f34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 169 | 0x486f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 170 | 0x486f34 | (unique, 0x10000326, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x486f38 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 172 | 0x486f3c | if ((register, 0x100, 1)) goto (ram, 0x486f64, 1) |  | (ram, 0x486f64, 1), (register, 0x100, 1) | inferred |
| 173 | 0x486f40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x486f40 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 175 | 0x486f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 176 | 0x486f48 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x486f48 | if ((unique, 0x2800, 1)) goto (ram, 0x486f64, 1) |  | (ram, 0x486f64, 1), (unique, 0x2800, 1) | inferred |
| 178 | 0x486f4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x486f4c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 180 | 0x486f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033e, 8), (const, 0xc, 8) | inferred |
| 181 | 0x486f50 | (register, 0x100, 1) = float_less((unique, 0x1000010a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x1000010a, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x486f54 | if ((register, 0x100, 1)) goto (ram, 0x486f64, 1) |  | (ram, 0x486f64, 1), (register, 0x100, 1) | inferred |
| 183 | 0x486f58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x486f58 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 185 | 0x486f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8) | inferred |
| 186 | 0x486f5c | (unique, 0x1000010a, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x1000010a, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 187 | 0x486f60 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (unique, 0x1000010a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (unique, 0x1000010a, 4) | inferred |
| 188 | 0x486f60 | if ((unique, 0x2b00, 1)) goto (ram, 0x4870a0, 1) |  | (ram, 0x4870a0, 1), (unique, 0x2b00, 1) | inferred |
| 189 | 0x486f64 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 190 | 0x486f64 | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0... | inferred |
| 191 | 0x486f68 | *((unique, 0x100006fe, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fe, 8), (register, 0x4040, 4) | exact |
| 192 | 0x486f68 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 193 | 0x486f68 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xa3, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xa3, 4) | inferred |
| 194 | 0x486f68 | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | inferred |
| 195 | 0x486f68 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x486f68 | (unique, 0x10000526, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 197 | 0x486f68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000526, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000526, 8), (const, 0xa4, 8) | inferred |
| 198 | 0x486f68 | (unique, 0x100006fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006fe, 8) | (unique, 0xc000, 8) | inferred |
| 199 | 0x486f6c | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0... | inferred |
| 200 | 0x486f70 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3d, 4) | inferred |
| 201 | 0x486f70 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xa6, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xa6, 4) | inferred |
| 202 | 0x486f74 | if ((register, 0x4000, 1)) goto (ram, 0x486f90, 1) |  | (ram, 0x486f90, 1), (register, 0x4000, 1) | inferred |
| 203 | 0x486f7c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3c, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3c, 4) | inferred |
| 204 | 0x486f7c | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xb0, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xb0, 4) | inferred |
| 205 | 0x486f80 | if ((register, 0x4000, 1)) goto (ram, 0x486f90, 1) |  | (ram, 0x486f90, 1), (register, 0x4000, 1) | inferred |
| 206 | 0x486f88 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1f, 4) | inferred |
| 207 | 0x486f88 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xba, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xba, 4) | inferred |
| 208 | 0x486f8c | if ((register, 0x4000, 1)) goto (ram, 0x487094, 1) |  | (ram, 0x487094, 1), (register, 0x4000, 1) | inferred |
| 209 | 0x486f90 | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | inferred |
| 210 | 0x486f94 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x3d, 4) | inferred |
| 211 | 0x486f94 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xc2, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xc2, 4) | inferred |
| 212 | 0x486f98 | if ((register, 0x4000, 1)) goto (ram, 0x486fb4, 1) |  | (ram, 0x486fb4, 1), (register, 0x4000, 1) | inferred |
| 213 | 0x486fa0 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x3c, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x3c, 4) | inferred |
| 214 | 0x486fa0 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xcc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xcc, 4) | inferred |
| 215 | 0x486fa4 | if ((register, 0x4000, 1)) goto (ram, 0x486fb4, 1) |  | (ram, 0x486fb4, 1), (register, 0x4000, 1) | inferred |
| 216 | 0x486fac | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x1f, 4) | inferred |
| 217 | 0x486fac | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xd6, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xd6, 4) | inferred |
| 218 | 0x486fb0 | if ((register, 0x4000, 1)) goto (ram, 0x486fcc, 1) |  | (ram, 0x486fcc, 1), (register, 0x4000, 1) | inferred |
| 219 | 0x486fb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000706, 8) | exact |
| 220 | 0x486fb4 | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | inferred |
| 221 | 0x486fb4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x486fb4 | (unique, 0x10000536, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 223 | 0x486fb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000536, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000536, 8), (const, 0xa4, 8) | inferred |
| 224 | 0x486fb4 | (unique, 0x10000706, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000706, 8) | (unique, 0xc000, 8) | inferred |
| 225 | 0x486fbc | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x486fc0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 227 | 0x486fc0 | if ((unique, 0x177b00, 1)) goto (ram, 0x486fc4, 1) |  | (ram, 0x486fc4, 1), (unique, 0x177b00, 1) | inferred |
| 228 | 0x486fc0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x486fc4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 230 | 0x486fc4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x486fc8 | *((unique, 0x1000070e, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000070e, 8), (register, 0x4040, 4) | exact |
| 232 | 0x486fc8 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xfc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xfc, 4) | inferred |
| 233 | 0x486fc8 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x486fc8 | (unique, 0x10000546, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 235 | 0x486fc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000546, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0xa4, 8) | inferred |
| 236 | 0x486fc8 | (unique, 0x1000070e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000070e, 8) | (unique, 0xc000, 8) | inferred |
| 237 | 0x486fcc | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | inferred |
| 238 | 0x486fd0 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3d, 4) | inferred |
| 239 | 0x486fd0 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0xff, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0xff, 4) | inferred |
| 240 | 0x486fd4 | if ((register, 0x4000, 1)) goto (ram, 0x487004, 1) |  | (ram, 0x487004, 1), (register, 0x4000, 1) | inferred |
| 241 | 0x486fd8 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 242 | 0x486fd8 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x106, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x106, 4) | inferred |
| 243 | 0x486fe4 | (register, 0x5020, 8) = float2float((ram, 0x9ea1fc, 4)) | (register, 0x5020, 8) | (ram, 0x9ea1fc, 4) | inferred |
| 244 | 0x486fe8 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 245 | 0x486ff4 | (unique, 0x2b00, 1) = float_less((const, 0x3fd0000000000000, 8), (register, 0x5000, 8)) | (unique, 0x2b00, 1) | (const, 0x3fd0000000000000, 8), (register, 0x5000, 8) | inferred |
| 246 | 0x486ff4 | if ((unique, 0x2b00, 1)) goto (ram, 0x487030, 1) |  | (ram, 0x487030, 1), (unique, 0x2b00, 1) | inferred |
| 247 | 0x486ffc | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1f, 4) | inferred |
| 248 | 0x486ffc | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x12d, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x12d, 4) | inferred |
| 249 | 0x487000 | if ((register, 0x4000, 1)) goto (ram, 0x487030, 1) |  | (ram, 0x487030, 1), (register, 0x4000, 1) | inferred |
| 250 | 0x487004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000716, 8) | exact |
| 251 | 0x487004 | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | inferred |
| 252 | 0x487004 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x487004 | (unique, 0x10000556, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 254 | 0x487004 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000556, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000556, 8), (const, 0xa4, 8) | inferred |
| 255 | 0x487004 | (unique, 0x10000716, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000716, 8) | (unique, 0xc000, 8) | inferred |
| 256 | 0x487008 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 257 | 0x48700c | *((unique, 0x1000071e, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071e, 8), (unique, 0x78c00, 4) | exact |
| 258 | 0x48700c | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x139, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x139, 4) | inferred |
| 259 | 0x48700c | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x48700c | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 261 | 0x48700c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000566, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000566, 8), (const, 0xa4, 8) | inferred |
| 262 | 0x48700c | (unique, 0x1000071e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000071e, 8) | (unique, 0xc000, 8) | inferred |
| 263 | 0x487010 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 264 | 0x487010 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x13b, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x13b, 4) | inferred |
| 265 | 0x487014 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 266 | 0x487020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000726, 8) | exact |
| 267 | 0x487020 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x487020 | (unique, 0x10000576, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 269 | 0x487020 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000576, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000576, 8), (const, 0xa4, 8) | inferred |
| 270 | 0x487020 | (unique, 0x10000726, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000726, 8) | (unique, 0xc000, 8) | inferred |
| 271 | 0x487024 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 272 | 0x487024 | if ((unique, 0x30c00, 1)) goto (ram, 0x487030, 1) |  | (ram, 0x487030, 1), (unique, 0x30c00, 1) | inferred |
| 273 | 0x48702c | *((unique, 0x1000072e, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072e, 8), (const, 0x1, 4) | exact |
| 274 | 0x48702c | (ram, 0x9ea1fc, 4) = indirect((register, 0x5000, 4), (const, 0x14e, 4)) | (ram, 0x9ea1fc, 4) | (register, 0x5000, 4), (const, 0x14e, 4) | inferred |
| 275 | 0x48702c | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x48702c | (unique, 0x10000586, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 277 | 0x48702c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000586, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000586, 8), (const, 0xa4, 8) | inferred |
| 278 | 0x48702c | (unique, 0x1000072e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000072e, 8) | (unique, 0xc000, 8) | inferred |
| 279 | 0x487030 | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (register, 0x5000, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (register, 0x5000, 4), (ram... | inferred |
| 280 | 0x487034 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3c, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3c, 4) | inferred |
| 281 | 0x487034 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x153, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x153, 4) | inferred |
| 282 | 0x487038 | if ((register, 0x4000, 1)) goto (ram, 0x487068, 1) |  | (ram, 0x487068, 1), (register, 0x4000, 1) | inferred |
| 283 | 0x48703c | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 284 | 0x48703c | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x15a, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x15a, 4) | inferred |
| 285 | 0x487048 | (register, 0x5020, 8) = float2float((ram, 0x9ea1fc, 4)) | (register, 0x5020, 8) | (ram, 0x9ea1fc, 4) | inferred |
| 286 | 0x48704c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 287 | 0x487058 | (unique, 0x2b00, 1) = float_less((const, 0x3fd0000000000000, 8), (register, 0x5000, 8)) | (unique, 0x2b00, 1) | (const, 0x3fd0000000000000, 8), (register, 0x5000, 8) | inferred |
| 288 | 0x487058 | if ((unique, 0x2b00, 1)) goto (ram, 0x487094, 1) |  | (ram, 0x487094, 1), (unique, 0x2b00, 1) | inferred |
| 289 | 0x487060 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1f, 4) | inferred |
| 290 | 0x487060 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x181, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x181, 4) | inferred |
| 291 | 0x487064 | if ((register, 0x4000, 1)) goto (ram, 0x487094, 1) |  | (ram, 0x487094, 1), (register, 0x4000, 1) | inferred |
| 292 | 0x487068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000736, 8) | exact |
| 293 | 0x487068 | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4) | inferred |
| 294 | 0x487068 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x487068 | (unique, 0x10000596, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 296 | 0x487068 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000596, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000596, 8), (const, 0xa4, 8) | inferred |
| 297 | 0x487068 | (unique, 0x10000736, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000736, 8) | (unique, 0xc000, 8) | inferred |
| 298 | 0x48706c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 299 | 0x487070 | *((unique, 0x1000073e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073e, 8), (unique, 0x22f00, 4) | exact |
| 300 | 0x487070 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x192, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x192, 4) | inferred |
| 301 | 0x487070 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x487070 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 303 | 0x487070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a6, 8), (const, 0xa4, 8) | inferred |
| 304 | 0x487070 | (unique, 0x1000073e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000073e, 8) | (unique, 0xc000, 8) | inferred |
| 305 | 0x487074 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 306 | 0x487074 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x194, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x194, 4) | inferred |
| 307 | 0x487078 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 308 | 0x487084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000746, 8) | exact |
| 309 | 0x487084 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x487084 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 311 | 0x487084 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b6, 8), (const, 0xa4, 8) | inferred |
| 312 | 0x487084 | (unique, 0x10000746, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000746, 8) | (unique, 0xc000, 8) | inferred |
| 313 | 0x48708c | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 314 | 0x48708c | if ((unique, 0x2400, 1)) goto (ram, 0x487094, 1) |  | (ram, 0x487094, 1), (unique, 0x2400, 1) | inferred |
| 315 | 0x487090 | *((unique, 0x1000074e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074e, 8), (const, 0x0, 4) | exact |
| 316 | 0x487090 | (ram, 0x9ea1fc, 4) = indirect((register, 0x5000, 4), (const, 0x1ae, 4)) | (ram, 0x9ea1fc, 4) | (register, 0x5000, 4), (const, 0x1ae, 4) | inferred |
| 317 | 0x487090 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x487090 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 319 | 0x487090 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c6, 8), (const, 0xa4, 8) | inferred |
| 320 | 0x487090 | (unique, 0x1000074e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000074e, 8) | (unique, 0xc000, 8) | inferred |
| 321 | 0x487094 | (ram, 0x9ea1fc, 4) = phi((ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (register, 0x5000, 4), (ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (ram, 0x9ea1fc, 4), (regist... | inferred |
| 322 | 0x48709c | return  |  | (const, 0x0, 8) | inferred |
| 323 | 0x48709c | (ram, 0x9ea1fc, 4) = copy((ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4) | inferred |
| 324 | 0x48709c | (ram, 0x9ea1fc, 4) = copy((ram, 0x9ea1fc, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4) | inferred |
| 325 | 0x48709c | return  |  | (const, 0x0, 8) | inferred |
| 326 | 0x4870a0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 327 | 0x4870a4 | branch((ram, 0x486f68, 1)) |  | (ram, 0x486f68, 1) | inferred |
| 328 | 0x4870a8 | *((unique, 0x100006f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f6, 8), (const, 0x0, 4) | exact |
| 329 | 0x4870a8 | (ram, 0x9ea1fc, 4) = indirect((ram, 0x9ea1fc, 4), (const, 0x27d, 4)) | (ram, 0x9ea1fc, 4) | (ram, 0x9ea1fc, 4), (const, 0x27d, 4) | inferred |
| 330 | 0x4870a8 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4870a8 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 332 | 0x4870a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d6, 8), (const, 0xa4, 8) | inferred |
| 333 | 0x4870a8 | (unique, 0x100006f6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006f6, 8) | (unique, 0xc000, 8) | inferred |
| 334 | 0x4870ac | branch((ram, 0x486f6c, 1)) |  | (ram, 0x486f6c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x486dfc\n0x486e84"]
    BB1["Block 1\n0x487094\n0x48709c"]
    BB2["Block 2\n0x486e88\n0x486e9c"]
    BB3["Block 3\n0x486ea0\n0x486eb4"]
    BB4["Block 4\n0x486ecc\n0x486ee0"]
    BB5["Block 5\n0x486eb8\n0x486ebc"]
    BB6["Block 6\n0x486ee8\n0x486ef8"]
    BB7["Block 7\n0x486efc\n0x486f04"]
    BB8["Block 8\n0x486f08\n0x486f10"]
    BB9["Block 9\n0x486f14\n0x486f1c"]
    BB10["Block 10\n0x4870a8\n0x4870ac"]
    BB11["Block 11\n0x486f20\n0x486f28"]
    BB12["Block 12\n0x486ec0\n0x486ec4"]
    BB13["Block 13\n0x486f2c\n0x486f3c"]
    BB14["Block 14\n0x486f40\n0x486f48"]
    BB15["Block 15\n0x486f4c\n0x486f54"]
    BB16["Block 16\n0x486f58\n0x486f60"]
    BB17["Block 17\n0x486f64\n0x486f64"]
    BB18["Block 18\n0x4870a0\n0x4870a4"]
    BB19["Block 19\n0x486f68\n0x486f68"]
    BB20["Block 20\n0x486f6c\n0x486f74"]
    BB21["Block 21\n0x486f78\n0x486f80"]
    BB22["Block 22\n0x486f84\n0x486f8c"]
    BB23["Block 23\n0x486f90\n0x486f98"]
    BB24["Block 24\n0x486f9c\n0x486fa4"]
    BB25["Block 25\n0x486fa8\n0x486fb0"]
    BB26["Block 26\n0x486fb4\n0x486fc0"]
    BB27["Block 27\n0x486fc0\n0x486fc0"]
    BB28["Block 28\n0x486fc4\n0x486fc8"]
    BB29["Block 29\n0x486fcc\n0x486fd4"]
    BB30["Block 30\n0x486fd8\n0x486ff4"]
    BB31["Block 31\n0x486ff8\n0x487000"]
    BB32["Block 32\n0x487004\n0x487024"]
    BB33["Block 33\n0x487028\n0x48702c"]
    BB34["Block 34\n0x487030\n0x487038"]
    BB35["Block 35\n0x48703c\n0x487058"]
    BB36["Block 36\n0x48705c\n0x487064"]
    BB37["Block 37\n0x487068\n0x48708c"]
    BB38["Block 38\n0x487090\n0x487090"]
    BB39["Block 39\n0x487094\n0x48709c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB39
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB20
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
    BB10 -->|"fallthrough"| BB20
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
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486dfc | 0x486e84 | 0 | 2 |
| 1 | 0x487094 | 0x48709c | 1 | 0 |
| 2 | 0x486e88 | 0x486e9c | 1 | 2 |
| 3 | 0x486ea0 | 0x486eb4 | 1 | 2 |
| 4 | 0x486ecc | 0x486ee0 | 1 | 2 |
| 5 | 0x486eb8 | 0x486ebc | 1 | 2 |
| 6 | 0x486ee8 | 0x486ef8 | 1 | 2 |
| 7 | 0x486efc | 0x486f04 | 1 | 2 |
| 8 | 0x486f08 | 0x486f10 | 1 | 2 |
| 9 | 0x486f14 | 0x486f1c | 1 | 2 |
| 10 | 0x4870a8 | 0x4870ac | 1 | 1 |
| 11 | 0x486f20 | 0x486f28 | 4 | 2 |
| 12 | 0x486ec0 | 0x486ec4 | 1 | 2 |
| 13 | 0x486f2c | 0x486f3c | 2 | 2 |
| 14 | 0x486f40 | 0x486f48 | 1 | 2 |
| 15 | 0x486f4c | 0x486f54 | 1 | 2 |
| 16 | 0x486f58 | 0x486f60 | 1 | 2 |
| 17 | 0x486f64 | 0x486f64 | 7 | 1 |
| 18 | 0x4870a0 | 0x4870a4 | 1 | 1 |
| 19 | 0x486f68 | 0x486f68 | 2 | 1 |
| 20 | 0x486f6c | 0x486f74 | 4 | 2 |
| 21 | 0x486f78 | 0x486f80 | 1 | 2 |
| 22 | 0x486f84 | 0x486f8c | 1 | 2 |
| 23 | 0x486f90 | 0x486f98 | 3 | 2 |
| 24 | 0x486f9c | 0x486fa4 | 1 | 2 |
| 25 | 0x486fa8 | 0x486fb0 | 1 | 2 |
| 26 | 0x486fb4 | 0x486fc0 | 3 | 2 |
| 27 | 0x486fc0 | 0x486fc0 | 1 | 1 |
| 28 | 0x486fc4 | 0x486fc8 | 2 | 1 |
| 29 | 0x486fcc | 0x486fd4 | 2 | 2 |
| 30 | 0x486fd8 | 0x486ff4 | 1 | 2 |
| 31 | 0x486ff8 | 0x487000 | 1 | 2 |
| 32 | 0x487004 | 0x487024 | 2 | 2 |
| 33 | 0x487028 | 0x48702c | 1 | 1 |
| 34 | 0x487030 | 0x487038 | 4 | 2 |
| 35 | 0x48703c | 0x487058 | 1 | 2 |
| 36 | 0x48705c | 0x487064 | 1 | 2 |
| 37 | 0x487068 | 0x48708c | 2 | 2 |
| 38 | 0x487090 | 0x487090 | 1 | 1 |
| 39 | 0x487094 | 0x48709c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x486dfc\n0x486e87"]
    BB1["Block 1\n0x486e88\n0x486e9f"]
    BB2["Block 2\n0x486ea0\n0x486eb7"]
    BB3["Block 3\n0x486eb8\n0x486ebf"]
    BB4["Block 4\n0x486ec0\n0x486ec7"]
    BB5["Block 5\n0x486ec8\n0x486ecb"]
    BB6["Block 6\n0x486ecc\n0x486ee3"]
    BB7["Block 7\n0x486ee4\n0x486ee7"]
    BB8["Block 8\n0x486ee8\n0x486efb"]
    BB9["Block 9\n0x486efc\n0x486f07"]
    BB10["Block 10\n0x486f08\n0x486f13"]
    BB11["Block 11\n0x486f14\n0x486f1f"]
    BB12["Block 12\n0x486f20\n0x486f2b"]
    BB13["Block 13\n0x486f2c\n0x486f3f"]
    BB14["Block 14\n0x486f40\n0x486f4b"]
    BB15["Block 15\n0x486f4c\n0x486f57"]
    BB16["Block 16\n0x486f58\n0x486f63"]
    BB17["Block 17\n0x486f64\n0x486f67"]
    BB18["Block 18\n0x486f68\n0x486f6b"]
    BB19["Block 19\n0x486f6c\n0x486f77"]
    BB20["Block 20\n0x486f78\n0x486f83"]
    BB21["Block 21\n0x486f84\n0x486f8f"]
    BB22["Block 22\n0x486f90\n0x486f9b"]
    BB23["Block 23\n0x486f9c\n0x486fa7"]
    BB24["Block 24\n0x486fa8\n0x486fb3"]
    BB25["Block 25\n0x486fb4\n0x486fcb"]
    BB26["Block 26\n0x486fcc\n0x486fd7"]
    BB27["Block 27\n0x486fd8\n0x486ff7"]
    BB28["Block 28\n0x486ff8\n0x487003"]
    BB29["Block 29\n0x487004\n0x487027"]
    BB30["Block 30\n0x487028\n0x48702f"]
    BB31["Block 31\n0x487030\n0x48703b"]
    BB32["Block 32\n0x48703c\n0x48705b"]
    BB33["Block 33\n0x48705c\n0x487067"]
    BB34["Block 34\n0x487068\n0x48708f"]
    BB35["Block 35\n0x487090\n0x487093"]
    BB36["Block 36\n0x487094\n0x48709f"]
    BB37["Block 37\n0x4870a0\n0x4870a7"]
    BB38["Block 38\n0x4870a8\n0x4870af"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB38
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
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
    BB37 -->|"UNCONDITIONAL JUMP"| BB18
    BB38 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x486dfc | 0x486e87 | 35 |
| 1 | 0x486e88 | 0x486e9f | 6 |
| 2 | 0x486ea0 | 0x486eb7 | 6 |
| 3 | 0x486eb8 | 0x486ebf | 2 |
| 4 | 0x486ec0 | 0x486ec7 | 2 |
| 5 | 0x486ec8 | 0x486ecb | 1 |
| 6 | 0x486ecc | 0x486ee3 | 6 |
| 7 | 0x486ee4 | 0x486ee7 | 1 |
| 8 | 0x486ee8 | 0x486efb | 5 |
| 9 | 0x486efc | 0x486f07 | 3 |
| 10 | 0x486f08 | 0x486f13 | 3 |
| 11 | 0x486f14 | 0x486f1f | 3 |
| 12 | 0x486f20 | 0x486f2b | 3 |
| 13 | 0x486f2c | 0x486f3f | 5 |
| 14 | 0x486f40 | 0x486f4b | 3 |
| 15 | 0x486f4c | 0x486f57 | 3 |
| 16 | 0x486f58 | 0x486f63 | 3 |
| 17 | 0x486f64 | 0x486f67 | 1 |
| 18 | 0x486f68 | 0x486f6b | 1 |
| 19 | 0x486f6c | 0x486f77 | 3 |
| 20 | 0x486f78 | 0x486f83 | 3 |
| 21 | 0x486f84 | 0x486f8f | 3 |
| 22 | 0x486f90 | 0x486f9b | 3 |
| 23 | 0x486f9c | 0x486fa7 | 3 |
| 24 | 0x486fa8 | 0x486fb3 | 3 |
| 25 | 0x486fb4 | 0x486fcb | 6 |
| 26 | 0x486fcc | 0x486fd7 | 3 |
| 27 | 0x486fd8 | 0x486ff7 | 8 |
| 28 | 0x486ff8 | 0x487003 | 3 |
| 29 | 0x487004 | 0x487027 | 9 |
| 30 | 0x487028 | 0x48702f | 2 |
| 31 | 0x487030 | 0x48703b | 3 |
| 32 | 0x48703c | 0x48705b | 8 |
| 33 | 0x48705c | 0x487067 | 3 |
| 34 | 0x487068 | 0x48708f | 10 |
| 35 | 0x487090 | 0x487093 | 1 |
| 36 | 0x487094 | 0x48709f | 3 |
| 37 | 0x4870a0 | 0x4870a7 | 2 |
| 38 | 0x4870a8 | 0x4870af | 2 |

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
| 3 | 17 |
| 16 | 18 |
| 3 | 19 |
| 2 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 23 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| global_write | addr: (unique, 0x100006fe, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x32c250, 8) |
| global_write | addr: (unique, 0x1000070e, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| global_write | addr: (unique, 0x1000071e, 8) |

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
| `ManageAlpha` | `CWidget` | `0x327060` | `0x486e74` | No | Yes | ManageAlpha |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x486e7c` | No | Yes | Update |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x486eb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x486edc` | Yes | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x486eec` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x486f30` | No | Yes | GetTouchPosition |
| `Implements` | `CHID` | `0x321cd0` | `0x486f70` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x486f7c` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x486f88` | No | Yes | Implements |
| `Replaces` | `CHID` | `0x32c250` | `0x486f94` | No | Yes | Replaces |
| `Replaces` | `CHID` | `0x32c250` | `0x486fa0` | No | Yes | Replaces |
| `Replaces` | `CHID` | `0x32c250` | `0x486fac` | No | Yes | Replaces |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x486fd0` | No | Yes | IsReleased |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x486fd8` | No | Yes | OS_TimeAccurate |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x486ffc` | No | Yes | IsPressedNegative |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x487010` | No | Yes | OS_TimeAccurate |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x487034` | No | Yes | IsReleased |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x48703c` | No | Yes | OS_TimeAccurate |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x487060` | No | Yes | IsPressedPositive |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x487074` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700a8` | — | — | INDIRECTION | No | Yes |
| `0x8ad9c0` | — | — | DATA | No | Yes |
| `0x92ae08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionTouchLayoutSelection`

```mermaid
classDiagram
    class CWidgetRegionTouchLayoutSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionTouchLayoutSelection()
        CWidgetRegionTouchLayoutSelection()
        BuildRects()
        virtual Draw()
        DrawClassicButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92acf0`
