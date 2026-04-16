# Function: `Update`

> **Qualified Name:** `CWidgetRegionHydraulics::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48426c` |
| **Signature** | `void Update(CWidgetRegionHydraulics * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionHydraulics` |
| **Class** | `CWidgetRegionHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 327 |
| **Body Range** | `0x48426c` .. `0x484787` |

## Function Metadata

**Comment:**

WidgetRegionHydraulics.cpp:50
DWARF DIE: 408c5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48426c
 * Qualified namespace: CWidgetRegionHydraulics
 * Class / struct (namespace): CWidgetRegionHydraulics
 * Signature: void Update(CWidgetRegionHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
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
 * TYPE: double | double
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CWidgetRegionHydraulics * | CWidgetRegionHydraulics
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Struct "CWidgetRegionHydraulics": ignoring overlapping field "m_bActive" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionHydraulics.cpp:50
   DWARF DIE: 408c5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionHydraulics * this) */

void __thiscall CWidgetRegionHydraulics::Update(CWidgetRegionHydraulics *this)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  CVehicle *pCVar7;
  CPlayerPed *pCVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector2D CVar16;
  
  CWidgetRegion::Update(&this->super_CWidgetRegion);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  pCVar7 = FindPlayerVehicle(-1,false);
  if (pCVar7 == (CVehicle *)0x0) goto switchD_004842c8_caseD_1e7;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: bool bReverseHydraulics@[???]
                       Unresolved local var: bool bUsesHydraulicRegion@[???] */
  if ((*(byte *)((long)&pCVar7->hFlagsLocal + 2) >> 1 & 1) != 0) {
    bVar4 = false;
    goto switchD_004842c8_caseD_208;
  }
  sVar2 = (pCVar7->super_CPhysical).super_CEntity.m_nModelIndex;
  iVar6 = (int)sVar2;
  if (sVar2 < 0x1e6) {
    if ((iVar6 == 0x196) || (iVar6 == 0x1bb)) goto switchD_004842c8_caseD_1e6;
    goto switchD_004842c8_caseD_1e7;
  }
  bVar4 = false;
  switch(iVar6) {
  case 0x1e6:
  case 0x20d:
  case 0x213:
switchD_004842c8_caseD_1e6:
    bVar4 = true;
  case 0x208:
  case 0x212:
switchD_004842c8_caseD_208:
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: float fScreenCenterX@[???]
                       Unresolved local var: float fScreenCenterY@[???] */
    bVar3 = CTouchInterface::IsTouchDown(0);
    if (bVar3) {
      bFirstTouchIsDown = '\x01';
      CVar16 = CTouchInterface::GetTouchPosition(0);
      this->vLastTouchPos[0].x = CVar16.x;
      this->vLastTouchPos[0].y = CVar16.y;
    }
    bVar3 = CTouchInterface::IsTouchDown(1);
    if (bVar3) {
      bSecondTouchIsDown = '\x01';
      CVar16 = CTouchInterface::GetTouchPosition(1);
      this->vLastTouchPos[1].x = CVar16.x;
      this->vLastTouchPos[1].y = CVar16.y;
    }
    bVar3 = CTouchInterface::IsTouchDown(0);
    if ((!bVar3) && (bFirstTouchIsDown == '\x01')) {
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
      fVar9 = (this->m_RectLock).left;
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
      if ((((fVar9 <= CWidget::m_vecTouchAnchor[0].x) &&
           ((((fVar11 = (this->m_RectLock).right, CWidget::m_vecTouchAnchor[0].x <= fVar11 &&
              (fVar13 = (this->m_RectLock).bottom, fVar13 <= CWidget::m_vecTouchAnchor[0].y)) &&
             (fVar14 = (this->m_RectLock).top, CWidget::m_vecTouchAnchor[0].y <= fVar14)) &&
            ((fVar15 = this->vLastTouchPos[0].x, fVar9 <= fVar15 && (fVar15 <= fVar11)))))) &&
          (fVar9 = this->vLastTouchPos[0].y, fVar13 <= fVar9)) && (fVar9 <= fVar14)) {
        this->m_bLocked = (bool)(this->m_bLocked ^ 1);
      }
      bFirstTouchIsDown = '\0';
    }
    bVar3 = CTouchInterface::IsTouchDown(1);
    if ((!bVar3) && (bSecondTouchIsDown == '\x01')) {
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
      fVar9 = (this->m_RectLock).left;
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
      if (((fVar9 <= CWidget::m_vecTouchAnchor[1].x) &&
          (((fVar11 = (this->m_RectLock).right, CWidget::m_vecTouchAnchor[1].x <= fVar11 &&
            (fVar13 = (this->m_RectLock).bottom, fVar13 <= CWidget::m_vecTouchAnchor[1].y)) &&
           (fVar14 = (this->m_RectLock).top, CWidget::m_vecTouchAnchor[1].y <= fVar14)))) &&
         ((((fVar15 = this->vLastTouchPos[1].x, fVar9 <= fVar15 && (fVar15 <= fVar11)) &&
           (fVar9 = this->vLastTouchPos[1].y, fVar13 <= fVar9)) && (fVar9 <= fVar14)))) {
        this->m_bLocked = (bool)(this->m_bLocked ^ 1);
      }
      bSecondTouchIsDown = '\0';
    }
    uVar5 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0x14])(this,0);
    dVar10 = CWidget::m_fElapsedTime;
    if ((uVar5 & 1) != 0) {
      cVar1 = (this->super_CWidgetRegion).super_CWidget.field_0xa4;
      dVar12 = (double)NEON_fminnm((double)this->m_fFade + CWidget::m_fElapsedTime * 2.0,
                                   0x3fd0000000000000);
      this->m_fFade = (float)dVar12;
      if (cVar1 == '\0') {
                    /* Begin: inline void ResetHydraulicRegion(CWidgetRegionHydraulics * this) */
        bVar4 = this->m_bLocked;
        dVar10 = (double)(float)dVar12 + dVar10 * -0.5;
        if (dVar10 <= 0.07500000298023224) {
          dVar10 = 0.07500000298023224;
        }
        (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
        this->m_fDeltaX = 0.0;
        this->m_fDeltaY = 0.0;
        this->m_fFade = (float)dVar10;
        (this->OldTouchPosition).x = 0.0;
        (this->OldTouchPosition).y = 0.0;
        if (bVar4 == false) {
          this->m_eHydraulicState = 0;
        }
        pCVar8 = FindPlayerPed(-1);
        if ((pCVar8 != (CPlayerPed *)0x0) &&
           (pCVar8 = FindPlayerPed(-1), ((pCVar8->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) {
          uVar5 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[3])
                            (this,CWidget::m_vecTouchAnchor,0);
          if ((uVar5 & 1) == 0) {
            uVar5 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[3])(this,0x9d8e70,0);
            if ((uVar5 & 1) != 0) {
              (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 1;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
              (this->OldTouchPosition).x = CWidget::m_vecTouchAnchor[1].x;
              (this->OldTouchPosition).y = CWidget::m_vecTouchAnchor[1].y;
            }
          }
          else {
            (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 1;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
            (this->OldTouchPosition).x = CWidget::m_vecTouchAnchor[0].x;
            (this->OldTouchPosition).y = CWidget::m_vecTouchAnchor[0].y;
          }
        }
      }
      else {
                    /* Begin: lexical_block_0_0_1_6 - Disjoint
                       Unresolved local var: CVector2D TouchPosition@[???]
                       Unresolved local var: CVector2D Direction@[???] */
        CVar16 = CTouchInterface::GetTouchPosition
                           ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
        fVar11 = 1.0;
        fVar13 = CVar16.x - (this->OldTouchPosition).x;
        fVar14 = CVar16.y - (this->OldTouchPosition).y;
        fVar9 = fVar11;
        if (fVar13 <= 0.0) {
          fVar9 = -1.0;
        }
        if (ABS(fVar13) <= 10.0) {
          fVar9 = 0.0;
        }
        if (fVar14 <= 0.0) {
          fVar11 = -1.0;
        }
        if (ABS(fVar14) <= 10.0) {
          fVar11 = 0.0;
        }
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
        fVar15 = -fVar9;
        if (!bVar4) {
          fVar15 = fVar9;
        }
        fVar9 = -fVar11;
        if (!bVar4) {
          fVar9 = fVar11;
        }
        this->m_fDeltaX = fVar13;
        this->m_fDeltaY = fVar14;
        if ((fVar15 == -1.0) && (fVar9 == 0.0)) {
          iVar6 = 3;
LAB_004846a4:
          this->m_eHydraulicState = iVar6;
        }
        else {
          if ((fVar15 == -1.0) && (fVar9 == -1.0)) {
            iVar6 = 5;
            goto LAB_004846a4;
          }
          if ((fVar15 == -1.0) && (fVar9 == 1.0)) {
            iVar6 = 7;
            goto LAB_004846a4;
          }
          if ((fVar15 == 1.0) && (fVar9 == 0.0)) {
            iVar6 = 4;
            goto LAB_004846a4;
          }
          if ((fVar15 == 1.0) && (fVar9 == -1.0)) {
            iVar6 = 6;
            goto LAB_004846a4;
          }
          if ((fVar15 == 1.0) && (fVar9 == 1.0)) {
            iVar6 = 8;
            goto LAB_004846a4;
          }
          if ((fVar15 == 0.0) && (fVar9 == -1.0)) {
            iVar6 = 1;
            goto LAB_004846a4;
          }
          if ((fVar15 == 0.0) && (fVar9 == 1.0)) {
            iVar6 = 2;
            goto LAB_004846a4;
          }
        }
        (this->OldTouchPosition).x = CVar16.x;
        (this->OldTouchPosition).y = CVar16.y;
      }
    }
    break;
  case 0x1e7:
  case 0x1e8:
  case 0x1e9:
  case 0x1ea:
  case 0x1eb:
  case 0x1ec:
  case 0x1ed:
  case 0x1ee:
  case 0x1ef:
  case 0x1f0:
  case 0x1f1:
  case 0x1f2:
  case 499:
  case 500:
  case 0x1f5:
  case 0x1f6:
  case 0x1f7:
  case 0x1f8:
  case 0x1f9:
  case 0x1fa:
  case 0x1fb:
  case 0x1fc:
  case 0x1fd:
  case 0x1fe:
  case 0x1ff:
  case 0x200:
  case 0x201:
  case 0x202:
  case 0x203:
  case 0x204:
  case 0x205:
  case 0x206:
  case 0x207:
  case 0x209:
  case 0x20a:
  case 0x20b:
  case 0x20c:
  case 0x20e:
  case 0x20f:
  case 0x210:
  case 0x211:
    break;
  default:
    if (iVar6 == 0x250) goto switchD_004842c8_caseD_208;
  }
switchD_004842c8_caseD_1e7:
  uVar5 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0x14])(this,0);
  if (((uVar5 & 1) == 0) ||
     ((CTheScripts::pActiveScripts != (CRunningScript *)0x0 &&
      (iVar6 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"lowgame"), iVar6 == 0)))) {
                    /* Begin: inline void ResetHydraulicRegion(CWidgetRegionHydraulics * this) */
    (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
    this->m_fDeltaX = 0.0;
    dVar10 = CWidget::m_fElapsedTime;
    this->m_fDeltaY = 0.0;
    fVar9 = this->m_fFade;
    bVar4 = this->m_bLocked;
    (this->OldTouchPosition).x = 0.0;
    (this->OldTouchPosition).y = 0.0;
    dVar10 = (double)fVar9 + dVar10 * -0.5;
    if (dVar10 <= 0.07500000298023224) {
      dVar10 = 0.07500000298023224;
    }
    this->m_fFade = (float)dVar10;
    if (bVar4 == false) {
      this->m_eHydraulicState = 0;
      cVar1 = (this->super_CWidgetRegion).super_CWidget.m_bEnabled;
      goto joined_r0x00484780;
    }
  }
  cVar1 = (this->super_CWidgetRegion).super_CWidget.m_bEnabled;
joined_r0x00484780:
  if (cVar1 == '\0') {
    this->m_bLocked = false;
  }
  bVar4 = CTouchInterface::IsTouchDown(0);
  if (!bVar4) {
    bFirstTouchIsDown = '\0';
    this->vLastTouchPos[0].x = 0.0;
    this->vLastTouchPos[0].y = 0.0;
  }
  bVar4 = CTouchInterface::IsTouchDown(1);
  if (!bVar4) {
    bSecondTouchIsDown = '\0';
    this->vLastTouchPos[1].x = 0.0;
    this->vLastTouchPos[1].y = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x484280` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x1000088d, 8)` | Direct function call |
| 1 | `0x484280` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x484280` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x484280` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x484280` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x484280` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x484280` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x484280` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x484280` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x484280` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x48428c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 11 | `0x48428c` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48428c` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48428c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48428c` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48428c` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48428c` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48428c` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48428c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x484290` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x484290` | **CBRANCH** | `` | `(ram, 0x4846ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x484294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x484294` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x484294` | **INT_ADD** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000895, 8), (const, 0x2, 8)` | Integer addition |
| 24 | `0x484294` | **CAST** | `(unique, 0x10000895, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 25 | `0x484294` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000089d, 8)` | Type cast without changing bit representation |
| 26 | `0x484298` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x484298` | **CBRANCH** | `` | `(ram, 0x4842cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x484298` | **INT_RIGHT** | `(unique, 0x100001b2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x484298` | **INT_AND** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001b2, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x48429c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x48429c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48429c` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x48429c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000059f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4842a4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Signed integer less-than (<) |
| 35 | `0x4842a4` | **CBRANCH** | `` | `(ram, 0x4842d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4842a4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4842b0` | **COPY** | `(unique, 0x100001f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x4842c8` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 39 | `0x4842cc` | **COPY** | `(unique, 0x100001f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x4842d0` | **BRANCH** | `` | `(ram, 0x4842e8, 1)` | Unconditional jump to target address |
| 41 | `0x4842d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x196, 4)` | Integer equality comparison (==) |
| 42 | `0x4842d8` | **CBRANCH** | `` | `(ram, 0x4842e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4842dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1bb, 4)` | Integer equality comparison (==) |
| 44 | `0x4842e0` | **CBRANCH** | `` | `(ram, 0x4846ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4842e4` | **COPY** | `(unique, 0x100001f5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x4842e8` | **MULTIEQUAL** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001f6, 1), (unique, 0x100001f6, 1), (unique, 0x100001f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4842ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x0, 4)` | Direct function call |
| 48 | `0x4842ec` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4842ec` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4842ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4842ec` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4842ec` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4842ec` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4842ec` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4842ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4842f0` | **CBRANCH** | `` | `(ram, 0x48430c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 57 | `0x484300` | **COPY** | `(ram, 0x9ea1f6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x484304` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (const, 0x0, 4)` | Direct function call |
| 59 | `0x484304` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x484304` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x484304` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x484304` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x484304` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x484304` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x484304` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x484304` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x484308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x100000be, 4)` | Store value to memory address |
| 68 | `0x484308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000c6, 4)` | Store value to memory address |
| 69 | `0x484308` | **SUBPIECE** | `(unique, 0x100000be, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x484308` | **SUBPIECE** | `(unique, 0x100000c6, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x484308` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x484308` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x484308` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x484308` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x484308` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x484308` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x484308` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x484308` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x484308` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x484308` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x484308` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x484308` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x484308` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x484308` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x484308` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x484308` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x484308` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x484308` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x484308` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x484308` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000282, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x48430c` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x48430c` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x48430c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x48430c` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x48430c` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x48430c` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x48430c` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x48430c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x484314` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x1, 4)` | Direct function call |
| 100 | `0x484314` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x484314` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x484314` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x484314` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x484314` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x484314` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x484314` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x484314` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x484318` | **CBRANCH** | `` | `(ram, 0x484330, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 109 | `0x484324` | **COPY** | `(ram, 0x9ea1f7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x484328` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (const, 0x1, 4)` | Direct function call |
| 111 | `0x484328` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x484328` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x484328` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x484328` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x484328` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x484328` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x484328` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x484328` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x100000d6, 4)` | Store value to memory address |
| 120 | `0x48432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000de, 4)` | Store value to memory address |
| 121 | `0x48432c` | **SUBPIECE** | `(unique, 0x100000d6, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x48432c` | **SUBPIECE** | `(unique, 0x100000de, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x48432c` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48432c` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48432c` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48432c` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48432c` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48432c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x48432c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x48432c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x48432c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x48432c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x48432c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x48432c` | **PTRADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x100002aa, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x48432c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x484330` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x484330` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x484330` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x484330` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x484330` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x484330` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x484330` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x484330` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x484334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x0, 4)` | Direct function call |
| 154 | `0x484334` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x484334` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x484334` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x484334` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x484334` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x484334` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x484334` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x484334` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x484338` | **CBRANCH** | `` | `(ram, 0x484390, 1), (unique, 0x100001c8, 1)` | Conditional branch based on boolean condition |
| 163 | `0x484338` | **BOOL_NEGATE** | `(unique, 0x100001c8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 164 | `0x484344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 165 | `0x484348` | **CBRANCH** | `` | `(ram, 0x484390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x484354` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 167 | `0x484354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x484354` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x48435c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x9d8e68, 4)` | Floating-point less-than-or-equal |
| 170 | `0x484360` | **CBRANCH** | `` | `(ram, 0x48438c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 171 | `0x484364` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x484364` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x484364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x48436c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0x9d8e68, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 175 | `0x48436c` | **CBRANCH** | `` | `(ram, 0x48438c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 176 | `0x484374` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x484374` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x484374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x484378` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0x9d8e6c, 4)` | Floating-point less-than-or-equal |
| 180 | `0x48437c` | **CBRANCH** | `` | `(ram, 0x48438c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x484380` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x484380` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x484380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x484388` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x9d8e6c, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 185 | `0x484388` | **CBRANCH** | `` | `(ram, 0x4845f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x48438c` | **COPY** | `(ram, 0x9ea1f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 187 | `0x48438c` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x48438c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x48438c` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x48438c` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x48438c` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x48438c` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x48438c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x484390` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x484390` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x484390` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x484390` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x484390` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x484390` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x484390` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x484390` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x484394` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x1, 4)` | Direct function call |
| 203 | `0x484394` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x484394` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x484394` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x484394` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x484394` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x484394` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x484394` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x484394` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x484398` | **CBRANCH** | `` | `(ram, 0x4843f0, 1), (unique, 0x100001d9, 1)` | Conditional branch based on boolean condition |
| 212 | `0x484398` | **BOOL_NEGATE** | `(unique, 0x100001d9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 213 | `0x4843a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 214 | `0x4843a8` | **CBRANCH** | `` | `(ram, 0x4843f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4843b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 216 | `0x4843b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4843b4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4843bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x9d8e70, 4)` | Floating-point less-than-or-equal |
| 219 | `0x4843c0` | **CBRANCH** | `` | `(ram, 0x4843ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4843c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x4843c4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4843c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4843cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0x9d8e70, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 224 | `0x4843cc` | **CBRANCH** | `` | `(ram, 0x4843ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 225 | `0x4843d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x4843d4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4843d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4843d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0x9d8e74, 4)` | Floating-point less-than-or-equal |
| 229 | `0x4843dc` | **CBRANCH** | `` | `(ram, 0x4843ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4843e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x4843e0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4843e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4843e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x9d8e74, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 234 | `0x4843e8` | **CBRANCH** | `` | `(ram, 0x484628, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4843ec` | **COPY** | `(ram, 0x9ea1f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x4843ec` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4843ec` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4843ec` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4843ec` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4843ec` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4843ec` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4843ec` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4843f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000701, 8)` | Load value from memory address |
| 244 | `0x4843f0` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4843f0` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4843f0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4843f0` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4843f0` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4843f0` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4843f0` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4843f0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4843f0` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4843f0` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4843f0` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100005ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4843fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x4843fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x484400` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 258 | `0x484400` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x484400` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x484400` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x484400` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x484400` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x484400` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x484400` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x484400` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x484400` | **COPY** | `(unique, 0x10000849, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 267 | `0x484404` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 268 | `0x484404` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 269 | `0x484404` | **CBRANCH** | `` | `(ram, 0x4846ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x48440c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x48440c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x484418` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 273 | `0x484420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x484420` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x484420` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x484420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000607, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x484424` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4000000000000000, 8)` | Floating-point multiplication |
| 278 | `0x484424` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 279 | `0x48442c` | **CALLOTHER** | `(unique, 0x100008a7, 8)` | `(const, 0xa9, 4), (register, 0x5020, 8), (const, 0x3fd0000000000000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 280 | `0x48442c` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x100008a7, 8)` | Type cast without changing bit representation |
| 281 | `0x484430` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 282 | `0x484434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 283 | `0x484434` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x484434` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x484434` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x484434` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x484434` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x484434` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x484434` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x484434` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x484434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x484438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 293 | `0x484438` | **CBRANCH** | `` | `(ram, 0x4844b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 294 | `0x48443c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x48443c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x48443c` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x48443c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000617, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x484440` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 299 | `0x484440` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x484440` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x484440` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x484440` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x484440` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x484440` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x484440` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x484440` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x484444` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 308 | `0x484444` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 309 | `0x484444` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x484444` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x484444` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x484444` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000382, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x48444c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 314 | `0x484454` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x1000011a, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 315 | `0x484454` | **SUBPIECE** | `(unique, 0x1000011a, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x484458` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 317 | `0x484464` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x10000128, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 318 | `0x484464` | **SUBPIECE** | `(unique, 0x10000128, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x484468` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 320 | `0x484468` | **CBRANCH** | `` | `(ram, 0x48446c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 321 | `0x484468` | **COPY** | `(register, 0x5240, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 322 | `0x484468` | **COPY** | `(unique, 0x10000889, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 323 | `0x48446c` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10000889, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x484470` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4)` | Floating-point absolute value |
| 325 | `0x484474` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 326 | `0x484474` | **CBRANCH** | `` | `(ram, 0x484478, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 327 | `0x484474` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x484478` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x48447c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 330 | `0x48447c` | **CBRANCH** | `` | `(ram, 0x484480, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 331 | `0x48447c` | **COPY** | `(register, 0x5240, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 332 | `0x484480` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x484484` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50a0, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 334 | `0x484484` | **CBRANCH** | `` | `(ram, 0x484488, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x484484` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 336 | `0x484488` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 337 | `0x484488` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x484490` | **CBRANCH** | `` | `(ram, 0x484494, 1), (unique, 0x100001f7, 1)` | Conditional branch based on boolean condition |
| 339 | `0x484490` | **BOOL_NEGATE** | `(unique, 0x100001f7, 1)` | `(unique, 0x100001f3, 1)` | Boolean NOT (logical negation) |
| 340 | `0x484490` | **COPY** | `(unique, 0x10000881, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 341 | `0x484490` | **COPY** | `(unique, 0x10000885, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 342 | `0x484494` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 343 | `0x484494` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000881, 4), (unique, 0x10000885, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x484498` | **CBRANCH** | `` | `(ram, 0x48449c, 1), (unique, 0x100001f8, 1)` | Conditional branch based on boolean condition |
| 345 | `0x484498` | **BOOL_NEGATE** | `(unique, 0x100001f8, 1)` | `(unique, 0x100001f3, 1)` | Boolean NOT (logical negation) |
| 346 | `0x484498` | **COPY** | `(unique, 0x10000879, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 347 | `0x484498` | **COPY** | `(unique, 0x1000087d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 348 | `0x48449c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000879, 4), (unique, 0x1000087d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x48449c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 350 | `0x4844a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4)` | Store value to memory address |
| 351 | `0x4844a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 352 | `0x4844a0` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4844a0` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4844a0` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4844a0` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4844a0` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4844a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4844a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4844a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4844a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4844a4` | **CBRANCH** | `` | `(ram, 0x48454c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 371 | `0x4844a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 372 | `0x4844ac` | **CBRANCH** | `` | `(ram, 0x48454c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 373 | `0x4844b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 374 | `0x4844b4` | **BRANCH** | `` | `(ram, 0x4846a4, 1)` | Unconditional jump to target address |
| 375 | `0x4844bc` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x3fb3333340000000, 8)` | Direct copy/assignment of a value |
| 376 | `0x4844c0` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 377 | `0x4844c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x4844c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4844cc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x10000849, 8), (const, 0xbfe0000000000000, 8)` | Floating-point multiplication |
| 380 | `0x4844cc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 381 | `0x4844d0` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x5000, 8), (const, 0x3fb3333340000000, 8)` | Floating-point less-than-or-equal |
| 382 | `0x4844d0` | **CBRANCH** | `` | `(ram, 0x4844d4, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 383 | `0x4844d0` | **COPY** | `(unique, 0x10000859, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 384 | `0x4844d0` | **COPY** | `(unique, 0x10000861, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 385 | `0x4844d4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 386 | `0x4844d4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000859, 8), (unique, 0x10000861, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4844d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 388 | `0x4844d8` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4844d8` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4844d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4844d8` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4844d8` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4844d8` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4844d8` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4844d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4844d8` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4844d8` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4844d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000062f, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4844dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000789, 8), (const, 0x0, 4)` | Store value to memory address |
| 400 | `0x4844dc` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4844dc` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4844dc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4844dc` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4844dc` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4844dc` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4844dc` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4844dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4844dc` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4844dc` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4844dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000791, 8), (const, 0x0, 4)` | Store value to memory address |
| 411 | `0x4844e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 412 | `0x4844e0` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4844e0` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4844e0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4844e0` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4844e0` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4844e0` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4844e0` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4844e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4844e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4844e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 422 | `0x4844e4` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4844e4` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4844e4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4844e4` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4844e4` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4844e4` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4844e4` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4844e4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4844e4` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4844e4` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4844e4` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4844e4` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4844e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 435 | `0x4844e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 436 | `0x4844e8` | **CBRANCH** | `` | `(ram, 0x4844f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 437 | `0x4844ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 438 | `0x4844ec` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4844ec` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4844ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4844ec` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4844ec` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4844ec` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4844ec` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4844ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4844ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4844f0` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4844f0` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4844f0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4844f0` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4844f0` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4844f0` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4844f0` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4844f0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4844f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 456 | `0x4844f4` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4844f4` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4844f4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4844f4` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4844f4` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4844f4` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4844f4` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4844f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4844f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 465 | `0x4844f8` | **CBRANCH** | `` | `(ram, 0x4846ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 466 | `0x484500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 467 | `0x484500` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x484500` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x484500` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x484500` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x484500` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x484500` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x484500` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x484500` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x484504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 476 | `0x484504` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x484504` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x100003da, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x484504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000063f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x484508` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 480 | `0x484508` | **CBRANCH** | `` | `(ram, 0x4846ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x484508` | **INT_AND** | `(unique, 0x100001bc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 482 | `0x48450c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000729, 8)` | Load value from memory address |
| 483 | `0x48450c` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x48450c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x48450c` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x48451c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x48451c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x484528` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000024a, 8)...` | Indirect (virtual/computed) function call |
| 489 | `0x484528` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x484528` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x484528` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x484528` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x484528` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x484528` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x484528` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x484528` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x484528` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x48452c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 499 | `0x48452c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 500 | `0x48452c` | **CBRANCH** | `` | `(ram, 0x4845a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x484534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 502 | `0x484534` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x484534` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x484534` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x484534` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x484534` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x484534` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x484534` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x484534` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x484534` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x484534` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x484534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000657, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x48453c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (ram, 0x9d8e68, 4)` | Store value to memory address |
| 514 | `0x48453c` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x48453c` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x48453c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x48453c` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x48453c` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x48453c` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x48453c` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x48453c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x48453c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x48453c` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x484544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x9d8e6c, 4)` | Store value to memory address |
| 525 | `0x484544` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x484544` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x484544` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x484544` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x484544` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x484544` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x484544` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x484544` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x484544` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x484544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000412, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x484548` | **BRANCH** | `` | `(ram, 0x4846ac, 1)` | Unconditional jump to target address |
| 536 | `0x48454c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 537 | `0x484550` | **CBRANCH** | `` | `(ram, 0x484564, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 538 | `0x484554` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 539 | `0x484558` | **CBRANCH** | `` | `(ram, 0x484564, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 540 | `0x48455c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 541 | `0x484560` | **BRANCH** | `` | `(ram, 0x4846a4, 1)` | Unconditional jump to target address |
| 542 | `0x484564` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 543 | `0x484568` | **CBRANCH** | `` | `(ram, 0x484588, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 544 | `0x48456c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 545 | `0x484570` | **CBRANCH** | `` | `(ram, 0x484588, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 546 | `0x484574` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 547 | `0x484578` | **BRANCH** | `` | `(ram, 0x4846a4, 1)` | Unconditional jump to target address |
| 548 | `0x48457c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x250, 4)` | Integer equality comparison (==) |
| 549 | `0x484580` | **CBRANCH** | `` | `(ram, 0x4842e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 550 | `0x484588` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 551 | `0x48458c` | **CBRANCH** | `` | `(ram, 0x4845d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 552 | `0x484590` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 553 | `0x484594` | **CBRANCH** | `` | `(ram, 0x4845d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 554 | `0x484598` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 555 | `0x48459c` | **BRANCH** | `` | `(ram, 0x4846a4, 1)` | Unconditional jump to target address |
| 556 | `0x4845a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000739, 8)` | Load value from memory address |
| 557 | `0x4845a0` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4845a0` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4845a0` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4845b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x4845b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x4845b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x9d8e70, 8), (...` | Indirect (virtual/computed) function call |
| 563 | `0x4845b4` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4845b4` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4845b4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4845b4` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4845b4` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4845b4` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4845b4` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4845b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4845b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 572 | `0x4845b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 573 | `0x4845b8` | **CBRANCH** | `` | `(ram, 0x4846ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 574 | `0x4845c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 575 | `0x4845c0` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4845c0` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4845c0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4845c0` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4845c0` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4845c0` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4845c0` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4845c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4845c0` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4845c0` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4845c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000677, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4845c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000442, 8), (ram, 0x9d8e70, 4)` | Store value to memory address |
| 587 | `0x4845c8` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4845c8` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4845c8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4845c8` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4845c8` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4845c8` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4845c8` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4845c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4845c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4845c8` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4845d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x9d8e74, 4)` | Store value to memory address |
| 598 | `0x4845d0` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4845d0` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4845d0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4845d0` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4845d0` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4845d0` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4845d0` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4845d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4845d0` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4845d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4845d4` | **BRANCH** | `` | `(ram, 0x4846ac, 1)` | Unconditional jump to target address |
| 609 | `0x4845d8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 610 | `0x4845dc` | **CBRANCH** | `` | `(ram, 0x484660, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 611 | `0x4845e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 612 | `0x4845e4` | **CBRANCH** | `` | `(ram, 0x484660, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 613 | `0x4845e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 614 | `0x4845ec` | **BRANCH** | `` | `(ram, 0x4846a4, 1)` | Unconditional jump to target address |
| 615 | `0x4845f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 616 | `0x4845f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4845f0` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4845f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 619 | `0x4845f8` | **CBRANCH** | `` | `(ram, 0x48438c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 620 | `0x484600` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 621 | `0x484600` | **CBRANCH** | `` | `(ram, 0x48438c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 622 | `0x484604` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 623 | `0x484604` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x484604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x484608` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 626 | `0x48460c` | **CBRANCH** | `` | `(ram, 0x48438c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 627 | `0x484614` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 628 | `0x484614` | **CBRANCH** | `` | `(ram, 0x48438c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 629 | `0x484618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 630 | `0x484618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x48461c` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 632 | `0x484620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008a5, 1)` | Store value to memory address |
| 633 | `0x484620` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x484620` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x484620` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x484620` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x484620` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x484620` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x484620` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x484620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x484620` | **CAST** | `(unique, 0x100008a5, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 642 | `0x484624` | **BRANCH** | `` | `(ram, 0x48438c, 1)` | Unconditional jump to target address |
| 643 | `0x484628` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 644 | `0x484628` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x484628` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x484628` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000048a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x48462c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 648 | `0x484630` | **CBRANCH** | `` | `(ram, 0x4843ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 649 | `0x484638` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 650 | `0x484638` | **CBRANCH** | `` | `(ram, 0x4843ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 651 | `0x48463c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 652 | `0x48463c` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x48463c` | **PTRADD** | `(unique, 0x1000069f, 8)` | `(unique, 0x100004a2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x48463c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x484640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 656 | `0x484644` | **CBRANCH** | `` | `(ram, 0x4843ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 657 | `0x48464c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 658 | `0x48464c` | **CBRANCH** | `` | `(ram, 0x4843ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 659 | `0x484650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 660 | `0x484650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x484654` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 662 | `0x484658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008a6, 1)` | Store value to memory address |
| 663 | `0x484658` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x484658` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x484658` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x484658` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x484658` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x484658` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x484658` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x484658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x484658` | **CAST** | `(unique, 0x100008a6, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 672 | `0x48465c` | **BRANCH** | `` | `(ram, 0x4843ec, 1)` | Unconditional jump to target address |
| 673 | `0x484660` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 674 | `0x484664` | **CBRANCH** | `` | `(ram, 0x484678, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 675 | `0x484668` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 676 | `0x48466c` | **CBRANCH** | `` | `(ram, 0x484678, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 677 | `0x484670` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 678 | `0x484674` | **BRANCH** | `` | `(ram, 0x4846a4, 1)` | Unconditional jump to target address |
| 679 | `0x484678` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 680 | `0x48467c` | **CBRANCH** | `` | `(ram, 0x484690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 681 | `0x484680` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 682 | `0x484684` | **CBRANCH** | `` | `(ram, 0x484690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 683 | `0x484688` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 684 | `0x48468c` | **BRANCH** | `` | `(ram, 0x4846a4, 1)` | Unconditional jump to target address |
| 685 | `0x484690` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 686 | `0x484694` | **CBRANCH** | `` | `(ram, 0x4846a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 687 | `0x484698` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 688 | `0x48469c` | **CBRANCH** | `` | `(ram, 0x4846a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 689 | `0x4846a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 690 | `0x4846a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 691 | `0x4846a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x4846a4` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4846a4` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4846a4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4846a4` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4846a4` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4846a4` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4846a4` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4846a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4846a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x4846a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8), (unique, 0x1000011a, 4)` | Store value to memory address |
| 702 | `0x4846a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000128, 4)` | Store value to memory address |
| 703 | `0x4846a8` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4846a8` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4846a8` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x4846a8` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4846a8` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4846a8` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4846a8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4846a8` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4846a8` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4846a8` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4846a8` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4846a8` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x4846a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4846a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4846a8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x4846a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4846a8` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4846a8` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4846a8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x4846ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000749, 8)` | Load value from memory address |
| 732 | `0x4846ac` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x4846ac` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4846ac` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x4846ac` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4846ac` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4846ac` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4846ac` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4846ac` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4846ac` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4846ac` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4846ac` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4846b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 744 | `0x4846b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x4846bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 746 | `0x4846bc` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4846bc` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4846bc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4846bc` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4846bc` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4846bc` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4846bc` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4846bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4846c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 755 | `0x4846c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 756 | `0x4846c0` | **CBRANCH** | `` | `(ram, 0x4846e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 757 | `0x4846d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 758 | `0x4846d0` | **CBRANCH** | `` | `(ram, 0x48472c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 759 | `0x4846d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x4846e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100008af, 8), (unique, 0x10000242, 8)` | Direct function call |
| 761 | `0x4846e0` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4846e0` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4846e0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4846e0` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4846e0` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4846e0` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4846e0` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4846e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4846e0` | **COPY** | `(unique, 0x10000242, 8)` | `(const, 0x83dcf9, 8)` | Direct copy/assignment of a value |
| 770 | `0x4846e0` | **CAST** | `(unique, 0x100008af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 771 | `0x4846e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 772 | `0x4846e4` | **CBRANCH** | `` | `(ram, 0x48472c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 773 | `0x4846e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 774 | `0x4846e8` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4846e8` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x4846e8` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4846e8` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4846e8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4846e8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x4846e8` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4846e8` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x4846e8` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4846e8` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4846e8` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4846e8` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4846e8` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4846e8` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4846e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4846e8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4846e8` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x4846e8` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x4846e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006bf, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x4846ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 794 | `0x4846ec` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4846ec` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4846ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4846ec` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4846ec` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4846ec` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4846ec` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4846ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4846ec` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x4846ec` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x4846ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 805 | `0x4846ec` | **COPY** | `(unique, 0x10000851, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 806 | `0x4846f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 807 | `0x4846f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x484700` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x3fb3333340000000, 8)` | Direct copy/assignment of a value |
| 809 | `0x48470c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 810 | `0x48470c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x484710` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 812 | `0x484714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 813 | `0x484714` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x484714` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x484714` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x484714` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x484714` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x484714` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x484714` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x484714` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x484714` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x484714` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x484714` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x484714` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x100007d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x484714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 826 | `0x484718` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x10000851, 8), (const, 0xbfe0000000000000, 8)` | Floating-point multiplication |
| 827 | `0x484718` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 828 | `0x48471c` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x5000, 8), (const, 0x3fb3333340000000, 8)` | Floating-point less-than-or-equal |
| 829 | `0x48471c` | **CBRANCH** | `` | `(ram, 0x484720, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 830 | `0x48471c` | **COPY** | `(unique, 0x10000869, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 831 | `0x48471c` | **COPY** | `(unique, 0x10000871, 8)` | `(register, 0x5060, 8)` | Direct copy/assignment of a value |
| 832 | `0x484720` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 833 | `0x484720` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000869, 8), (unique, 0x10000871, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x484724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 835 | `0x484724` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x484724` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x484724` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x484724` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x484724` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x484724` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x484724` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x484724` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x484724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x484728` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 845 | `0x484728` | **CBRANCH** | `` | `(ram, 0x484778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 846 | `0x48472c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 847 | `0x48472c` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x48472c` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x48472c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x48472c` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x48472c` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x48472c` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x48472c` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x48472c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x48472c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x48472c` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x48472c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006cf, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x484734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 859 | `0x484734` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(unique, 0x1000057b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x484734` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(unique, 0x1000057c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x484734` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(unique, 0x1000057d, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x484734` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(unique, 0x10000585, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x484734` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(unique, 0x10000589, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x484734` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(unique, 0x1000058d, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x484734` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(unique, 0x10000591, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x484734` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000595, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x484734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x484738` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(unique, 0x1000057b, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x484738` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(unique, 0x1000057c, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x484738` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(unique, 0x1000057d, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x484738` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(unique, 0x10000585, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x484738` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(unique, 0x10000589, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x484738` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(unique, 0x1000058d, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x484738` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(unique, 0x10000591, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x484738` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000595, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x48473c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x0, 4)` | Direct function call |
| 877 | `0x48473c` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x48473c` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x48473c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x48473c` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x48473c` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x48473c` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x48473c` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x48473c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x484740` | **CBRANCH** | `` | `(ram, 0x484750, 1), (unique, 0x10000240, 1)` | Conditional branch based on boolean condition |
| 886 | `0x484740` | **BOOL_NEGATE** | `(unique, 0x10000240, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 887 | `0x484748` | **COPY** | `(ram, 0x9ea1f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 888 | `0x48474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 889 | `0x48474c` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x48474c` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x48474c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x48474c` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x48474c` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x48474c` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x48474c` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x48474c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x48474c` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x48474c` | **PTRADD** | `(unique, 0x100007f1, 8)` | `(unique, 0x100007e9, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x48474c` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x100007f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x48474c` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x48474c` | **PTRADD** | `(unique, 0x10000809, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x48474c` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000809, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x48474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000811, 8), (const, 0x0, 4)` | Store value to memory address |
| 904 | `0x484750` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x484750` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x484750` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x484750` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x484750` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x484750` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x484750` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x484750` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x484754` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (const, 0x1, 4)` | Direct function call |
| 913 | `0x484754` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x484754` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x484754` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x484754` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x484754` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x484754` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x484754` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x484754` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x484758` | **CBRANCH** | `` | `(ram, 0x484768, 1), (unique, 0x10000241, 1)` | Conditional branch based on boolean condition |
| 922 | `0x484758` | **BOOL_NEGATE** | `(unique, 0x10000241, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 923 | `0x484760` | **COPY** | `(ram, 0x9ea1f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 924 | `0x484764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000829, 8), (const, 0x0, 4)` | Store value to memory address |
| 925 | `0x484764` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x484764` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x484764` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x484764` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x484764` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x484764` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x484764` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x484764` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x484764` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x484764` | **PTRADD** | `(unique, 0x10000821, 8)` | `(unique, 0x10000819, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x484764` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x484764` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x484764` | **PTRADD** | `(unique, 0x10000839, 8)` | `(unique, 0x10000831, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x484764` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000839, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x484764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000841, 8), (const, 0x0, 4)` | Store value to memory address |
| 940 | `0x484768` | **MULTIEQUAL** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x484768` | **MULTIEQUAL** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x484768` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x484768` | **MULTIEQUAL** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x484768` | **MULTIEQUAL** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x484768` | **MULTIEQUAL** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x484768` | **MULTIEQUAL** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x484768` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x484774` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 949 | `0x484774` | **COPY** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1)` | Direct copy/assignment of a value |
| 950 | `0x484774` | **COPY** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1)` | Direct copy/assignment of a value |
| 951 | `0x484774` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 952 | `0x484774` | **COPY** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4)` | Direct copy/assignment of a value |
| 953 | `0x484774` | **COPY** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4)` | Direct copy/assignment of a value |
| 954 | `0x484774` | **COPY** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4)` | Direct copy/assignment of a value |
| 955 | `0x484774` | **COPY** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4)` | Direct copy/assignment of a value |
| 956 | `0x484774` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 957 | `0x484778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 958 | `0x484778` | **INDIRECT** | `(ram, 0x9ea1f6, 1)` | `(ram, 0x9ea1f6, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x484778` | **INDIRECT** | `(ram, 0x9ea1f7, 1)` | `(ram, 0x9ea1f7, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x484778` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x484778` | **INDIRECT** | `(ram, 0x9d8e68, 4)` | `(ram, 0x9d8e68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x484778` | **INDIRECT** | `(ram, 0x9d8e6c, 4)` | `(ram, 0x9d8e6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x484778` | **INDIRECT** | `(ram, 0x9d8e70, 4)` | `(ram, 0x9d8e70, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x484778` | **INDIRECT** | `(ram, 0x9d8e74, 4)` | `(ram, 0x9d8e74, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x484778` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x484778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x48477c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 968 | `0x48477c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x48477c` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x48477c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e7, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x484780` | **INT_EQUAL** | `(unique, 0x1000057a, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 972 | `0x484780` | **CBRANCH** | `` | `(ram, 0x484738, 1), (unique, 0x1000057a, 1)` | Conditional branch based on boolean condition |
| 973 | `0x484780` | **MULTIEQUAL** | `(unique, 0x1000057b, 1)` | `(ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x484780` | **MULTIEQUAL** | `(unique, 0x1000057c, 1)` | `(ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x484780` | **MULTIEQUAL** | `(unique, 0x1000057d, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x484780` | **MULTIEQUAL** | `(unique, 0x10000585, 4)` | `(ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x484780` | **MULTIEQUAL** | `(unique, 0x10000589, 4)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x484780` | **MULTIEQUAL** | `(unique, 0x1000058d, 4)` | `(ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x484780` | **MULTIEQUAL** | `(unique, 0x10000591, 4)` | `(ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x484780` | **MULTIEQUAL** | `(unique, 0x10000595, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x484780` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (unique, 0x10000881, 4) | ? | — | 3370 | 5462 | 2092 |
| fVar15 | (unique, 0x10000885, 4) | ? | — | 3370 | 5463 | 2093 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1323 | 4352 | 3029 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1242 | 4388 | 3146 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 3370 | 4440 | 1070 |
| fVar14 | (register, 0x5060, 4) | ? | — | 424 | 1392 | 968 |
| fVar14 | (register, 0x5060, 4) | ? | — | 550 | 1311 | 761 |
| fVar14 | (register, 0x5220, 4) | ? | — | 690 | 858 | 168 |
| CVar16 | (VARIABLE, 0x0, 8) | ? | — | 296 | 4140 | 3844 |
| CVar16 | (VARIABLE, 0x0, 8) | ? | — | 316 | 4147 | 3831 |
| CVar16 | (VARIABLE, 0x0, 8) | ? | — | 633 | 4245 | 3612 |
| fVar11 | (register, 0x5020, 4) | ? | — | 376 | 1356 | 980 |
| fVar11 | (register, 0x5020, 4) | ? | — | 502 | 1275 | 773 |
| fVar11 | (register, 0x5040, 4) | ? | — | 4005 | 5464 | 1459 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 825 | 5461 | 4636 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 792 | 3500 | 2708 |
| fVar11 | (register, 0x5240, 4) | ? | — | 3500 | 4005 | 505 |
| fVar11 | (register, 0x5240, 4) | ? | — | 765 | 4005 | 3240 |
| dVar10 | (unique, 0x10000849, 8) | ? | — | 1119 | 5454 | 4335 |
| dVar10 | (unique, 0x10000851, 8) | ? | — | 190 | 5455 | 5265 |
| dVar10 | (unique, 0x10000859, 8) | ? | — | 2570 | 5456 | 2886 |
| dVar10 | (unique, 0x10000861, 8) | ? | — | 2570 | 5457 | 2887 |
| dVar10 | (unique, 0x10000869, 8) | ? | — | 2575 | 5458 | 2883 |
| dVar10 | (unique, 0x10000871, 8) | ? | — | 2575 | 5459 | 2884 |
| dVar10 | (register, 0x5000, 8) | ? | — | 1131 | 2570 | 1439 |
| dVar10 | (register, 0x5000, 8) | ? | — | 1120 | 5456 | 4336 |
| dVar10 | (register, 0x5000, 8) | ? | — | 202 | 2575 | 2373 |
| dVar10 | (register, 0x5000, 8) | ? | — | 191 | 5458 | 5267 |
| fVar13 | (register, 0x5040, 4) | ? | — | 404 | 4367 | 3963 |
| fVar13 | (register, 0x5040, 4) | ? | — | 530 | 4403 | 3873 |
| fVar13 | (register, 0x5200, 4) | ? | — | 661 | 856 | 195 |
| dVar12 | (register, 0x5020, 8) | ? | — | 620 | 5470 | 4850 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 29 | 5250 | 5221 |
| iVar6 | (register, 0x4000, 4) | ? | — | 145 | 146 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 95 | 4125 | 4030 |
| iVar6 | (register, 0x4040, 4) | ? | — | 881 | 4293 | 3412 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4292 | 4293 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4293 | 4300 | 7 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4293 | 4299 | 6 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4293 | 4298 | 5 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4293 | 4297 | 4 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4293 | 4296 | 3 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4293 | 4295 | 2 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4293 | 4294 | 1 |
| this | (register, 0x4000, 8) | ? | — | 116 | 5465 | 5349 |
| fVar9 | (unique, 0x10000879, 4) | ? | — | 3215 | 5460 | 2245 |
| fVar9 | (unique, 0x1000087d, 4) | ? | — | 3215 | 5461 | 2246 |
| fVar9 | (unique, 0x10000889, 4) | ? | — | 4007 | 5464 | 1457 |
| fVar9 | (register, 0x5000, 4) | ? | — | 350 | 4352 | 4002 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1359 | 4367 | 3008 |
| fVar9 | (register, 0x5000, 4) | ? | — | 476 | 4388 | 3912 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1278 | 4403 | 3125 |
| fVar9 | (register, 0x5000, 4) | ? | — | 158 | 183 | 25 |
| fVar9 | (register, 0x5080, 4) | ? | — | 797 | 5463 | 4666 |
| fVar9 | (register, 0x5080, 4) | ? | — | 737 | 3219 | 2482 |
| fVar9 | (register, 0x5080, 4) | ? | — | 3215 | 4444 | 1229 |
| fVar9 | (register, 0x5240, 4) | ? | — | 3219 | 4007 | 788 |
| fVar9 | (register, 0x5240, 4) | ? | — | 705 | 4007 | 3302 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1156 | 1157 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1161 | 5297 | 4136 |
| bVar3 | (register, 0x4000, 1) | ? | — | 282 | 287 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 304 | 309 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 324 | 4734 | 4410 |
| bVar3 | (register, 0x4000, 1) | ? | — | 450 | 4751 | 4301 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 41 | 4125 | 4084 |
| uVar5 | (register, 0x4000, 4) | ? | — | 582 | 584 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1183 | 1185 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1220 | 1222 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 116 | 118 | 2 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1117 | 1149 | 32 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 181 | 209 | 28 |
| bVar4 | (unique, 0x100001f3, 1) | ? | — | 4777 | 4782 | 5 |
| bVar4 | (unique, 0x100001f4, 1) | ? | — | 4777 | 4778 | 1 |
| bVar4 | (unique, 0x100001f5, 1) | ? | — | 4777 | 4779 | 2 |
| bVar4 | (unique, 0x100001f6, 1) | ? | — | 4777 | 4780 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 223 | 4854 | 4631 |
| bVar4 | (register, 0x4000, 1) | ? | — | 239 | 4855 | 4616 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 611 | 627 | 16 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 276 | 5360 | 5084 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 274 | 5360 | 5086 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 212 | 5360 | 5148 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionHydraulics * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x50a0, 4) | 0x484494 | FLOAT_EQUAL@0x48449c, FLOAT_EQUAL@0x48454c, FLOAT_EQUAL@0x484564, FLOAT_EQUAL@0x484588,... |
| fVar11 | (register, 0x50c0, 4) | 0x484488 | FLOAT_NEG@0x484494, COPY@0x484498 |
| fVar11 | (register, 0x5240, 4) | 0x484480 | MULTIEQUAL@0x484488 |
| dVar10 | (register, 0x5000, 8) | 0x4844d4 | FLOAT2FLOAT@0x4844d4 |
| dVar10 | (register, 0x5000, 8) | 0x484720 | FLOAT2FLOAT@0x484720 |
| iVar6 | (register, 0x4040, 4) | 0x4846a4 | STORE@0x4846a4 |
| fVar9 | (register, 0x5080, 4) | 0x484478 | FLOAT_NEG@0x484488, COPY@0x484490 |
| fVar9 | (register, 0x5080, 4) | 0x48449c | FLOAT_EQUAL@0x4844a8, FLOAT_EQUAL@0x484554, FLOAT_EQUAL@0x48456c, FLOAT_EQUAL@0x484590,... |
| fVar9 | (register, 0x5240, 4) | 0x48446c | MULTIEQUAL@0x484478 |
| bVar4 | (unique, 0x100001f3, 1) | 0x4842e8 | BOOL_NEGATE@0x484490, BOOL_NEGATE@0x484498 |
| cVar1 | (unique, 0x4a100, 1) | 0x484780 | INT_EQUAL@0x484780 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 276

## Decompiler AST

Nodes: 2067 | Edges: 2066

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48426c | — |
| block_1 | BlockNode | B1 | 0x484294 | — |
| block_2 | BlockNode | B2 | 0x4842cc | — |
| block_3 | BlockNode | B3 | 0x48429c | — |
| block_4 | BlockNode | B4 | 0x4842d4 | — |
| block_5 | BlockNode | B5 | 0x4842dc | — |
| block_6 | BlockNode | B6 | 0x4842a8 | — |
| block_7 | BlockNode | B7 | 0x48457c | — |
| block_8 | BlockNode | B8 | 0x4842e4 | — |
| block_9 | BlockNode | B9 | 0x4842e8 | — |
| block_10 | BlockNode | B10 | 0x4842f4 | — |
| block_11 | BlockNode | B11 | 0x48430c | — |
| block_12 | BlockNode | B12 | 0x48431c | — |
| block_13 | BlockNode | B13 | 0x484330 | — |
| block_14 | BlockNode | B14 | 0x48433c | — |
| block_15 | BlockNode | B15 | 0x48434c | — |
| block_16 | BlockNode | B16 | 0x484364 | — |
| block_17 | BlockNode | B17 | 0x484370 | — |
| block_18 | BlockNode | B18 | 0x484380 | — |
| block_19 | BlockNode | B19 | 0x4845f0 | — |
| block_20 | BlockNode | B20 | 0x4845fc | — |
| block_21 | BlockNode | B21 | 0x484604 | — |
| block_22 | BlockNode | B22 | 0x484610 | — |
| block_23 | BlockNode | B23 | 0x484618 | — |
| block_24 | BlockNode | B24 | 0x48438c | — |
| block_25 | BlockNode | B25 | 0x484390 | — |
| block_26 | BlockNode | B26 | 0x48439c | — |
| block_27 | BlockNode | B27 | 0x4843ac | — |
| block_28 | BlockNode | B28 | 0x4843c4 | — |
| block_29 | BlockNode | B29 | 0x4843d0 | — |
| block_30 | BlockNode | B30 | 0x4843e0 | — |
| block_31 | BlockNode | B31 | 0x484628 | — |
| block_32 | BlockNode | B32 | 0x484634 | — |
| block_33 | BlockNode | B33 | 0x48463c | — |
| block_34 | BlockNode | B34 | 0x484648 | — |
| block_35 | BlockNode | B35 | 0x484650 | — |
| block_36 | BlockNode | B36 | 0x4843ec | — |
| block_37 | BlockNode | B37 | 0x4843f0 | — |
| block_38 | BlockNode | B38 | 0x484408 | — |
| block_39 | BlockNode | B39 | 0x4844b8 | — |
| block_40 | BlockNode | B40 | 0x4844d0 | — |
| block_41 | BlockNode | B41 | 0x4844d4 | — |
| block_42 | BlockNode | B42 | 0x4844ec | — |
| block_43 | BlockNode | B43 | 0x4844f0 | — |
| block_44 | BlockNode | B44 | 0x4844fc | — |
| block_45 | BlockNode | B45 | 0x48450c | — |
| block_46 | BlockNode | B46 | 0x4845a0 | — |
| block_47 | BlockNode | B47 | 0x4845bc | — |
| block_48 | BlockNode | B48 | 0x484530 | — |
| block_49 | BlockNode | B49 | 0x48443c | — |
| block_50 | BlockNode | B50 | 0x484468 | — |
| block_51 | BlockNode | B51 | 0x48446c | — |
| block_52 | BlockNode | B52 | 0x484474 | — |
| block_53 | BlockNode | B53 | 0x484478 | — |
| block_54 | BlockNode | B54 | 0x48447c | — |
| block_55 | BlockNode | B55 | 0x484480 | — |
| block_56 | BlockNode | B56 | 0x484484 | — |
| block_57 | BlockNode | B57 | 0x484488 | — |
| block_58 | BlockNode | B58 | 0x484490 | — |
| block_59 | BlockNode | B59 | 0x484494 | — |
| block_60 | BlockNode | B60 | 0x484498 | — |
| block_61 | BlockNode | B61 | 0x48449c | — |
| block_62 | BlockNode | B62 | 0x4844a8 | — |
| block_63 | BlockNode | B63 | 0x48454c | — |
| block_64 | BlockNode | B64 | 0x484554 | — |
| block_65 | BlockNode | B65 | 0x48455c | — |
| block_66 | BlockNode | B66 | 0x484564 | — |
| block_67 | BlockNode | B67 | 0x48456c | — |
| block_68 | BlockNode | B68 | 0x484574 | — |
| block_69 | BlockNode | B69 | 0x484588 | — |
| block_70 | BlockNode | B70 | 0x484590 | — |
| block_71 | BlockNode | B71 | 0x484598 | — |
| block_72 | BlockNode | B72 | 0x4845d8 | — |
| block_73 | BlockNode | B73 | 0x4845e0 | — |
| block_74 | BlockNode | B74 | 0x4845e8 | — |
| block_75 | BlockNode | B75 | 0x484660 | — |
| block_76 | BlockNode | B76 | 0x484668 | — |
| block_77 | BlockNode | B77 | 0x484670 | — |
| block_78 | BlockNode | B78 | 0x484678 | — |
| block_79 | BlockNode | B79 | 0x484680 | — |
| block_80 | BlockNode | B80 | 0x484688 | — |
| block_81 | BlockNode | B81 | 0x484690 | — |
| block_82 | BlockNode | B82 | 0x484698 | — |
| block_83 | BlockNode | B83 | 0x4846a0 | — |
| block_84 | BlockNode | B84 | 0x4844b0 | — |
| block_85 | BlockNode | B85 | 0x4846a4 | — |
| block_86 | BlockNode | B86 | 0x4846a8 | — |
| block_87 | BlockNode | B87 | 0x4846ac | — |
| block_88 | BlockNode | B88 | 0x4846c4 | — |
| block_89 | BlockNode | B89 | 0x4846d4 | — |
| block_90 | BlockNode | B90 | 0x4846e8 | — |
| block_91 | BlockNode | B91 | 0x48471c | — |
| block_92 | BlockNode | B92 | 0x484720 | — |
| block_93 | BlockNode | B93 | 0x484778 | — |
| block_94 | BlockNode | B94 | 0x48472c | — |
| block_95 | BlockNode | B95 | 0x484780 | — |
| block_96 | BlockNode | B96 | 0x484734 | — |
| block_97 | BlockNode | B97 | 0x484738 | — |
| block_98 | BlockNode | B98 | 0x484744 | — |
| block_99 | BlockNode | B99 | 0x484750 | — |
| block_100 | BlockNode | B100 | 0x48475c | — |
| block_101 | BlockNode | B101 | 0x484768 | — |
| stmt_0 | StmtNode | call | 0x484280 | 0 |
| expr_1 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x1000088d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x484280 | 1 |
| expr_3 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x484280 | 2 |
| expr_5 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x484280 | 3 |
| expr_7 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x484280 | 4 |
| expr_9 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x484280 | 5 |
| expr_11 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x484280 | 6 |
| expr_13 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x484280 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x484280 | 8 |
| expr_17 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x484280 | 9 |
| expr_19 | ExprNode | (unique, 0x1000088d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x48428c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_22 | StmtNode | assignment | 0x48428c | 11 |
| expr_23 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48428c | 12 |
| expr_25 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48428c | 13 |
| expr_27 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48428c | 14 |
| expr_29 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48428c | 15 |
| expr_31 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48428c | 16 |
| expr_33 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x1d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48428c | 17 |
| expr_35 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x1d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48428c | 18 |
| expr_37 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x484290 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x484290 | 20 |
| expr_41 | ExprNode | None (ram, 0x4846ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x484294 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x484294 | 22 |
| expr_45 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x484294 | 23 |
| expr_47 | ExprNode | (unique, 0x1000089d, 8) (unique, 0x10000895, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x484294 | 24 |
| expr_49 | ExprNode | (unique, 0x10000895, 8) (unique, 0x10000252, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x484294 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000089d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x484298 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b3, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x484298 | 27 |
| expr_55 | ExprNode | None (ram, 0x4842cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x484298 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b2, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x484298 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x100001b2, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | load | 0x48429c | 30 |
| expr_61 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48429c | 31 |
| expr_63 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48429c | 32 |
| expr_65 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48429c | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000059f, 8), (const, 0x32, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4842a4 | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x1e6, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x4842a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x4842d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4842a4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4842b0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001f6, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4842c8 | 38 |
| expr_77 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4842cc | 39 |
| expr_79 | ExprNode | (unique, 0x100001f4, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4842d0 | 40 |
| expr_81 | ExprNode | None (ram, 0x4842e8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4842d4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x196, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4842d8 | 42 |
| expr_85 | ExprNode | None (ram, 0x4842e4, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4842dc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1bb, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4842e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x4846ac, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4842e4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f5, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4842e8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f3, 1) (unique, 0x100001f6, 1), (unique, 0x100001f6, 1), (un... | — | — |
| stmt_94 | StmtNode | call | 0x4842ec | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4842ec | 48 |
| expr_97 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x11a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4842ec | 49 |
| expr_99 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x11a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4842ec | 50 |
| expr_101 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x11a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4842ec | 51 |
| expr_103 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x11a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4842ec | 52 |
| expr_105 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x11a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4842ec | 53 |
| expr_107 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x11a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4842ec | 54 |
| expr_109 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x11a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4842ec | 55 |
| expr_111 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x11a, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4842f0 | 56 |
| expr_113 | ExprNode | None (ram, 0x48430c, 1), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x484300 | 57 |
| expr_115 | ExprNode | (ram, 0x9ea1f6, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x484304 | 58 |
| expr_117 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x484304 | 59 |
| expr_119 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x128, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x484304 | 60 |
| expr_121 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x128, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x484304 | 61 |
| expr_123 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x128, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x484304 | 62 |
| expr_125 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x128, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x484304 | 63 |
| expr_127 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x128, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x484304 | 64 |
| expr_129 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x128, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x484304 | 65 |
| expr_131 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x128, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x484304 | 66 |
| expr_133 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x128, 4) | — | — |
| stmt_134 | StmtNode | store | 0x484308 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x100000be, 4) | — | — |
| stmt_136 | StmtNode | store | 0x484308 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000c6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x484308 | 69 |
| expr_139 | ExprNode | (unique, 0x100000be, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x484308 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c6, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x484308 | 71 |
| expr_143 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x12a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x484308 | 72 |
| expr_145 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x12c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x484308 | 73 |
| expr_147 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x12a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x484308 | 74 |
| expr_149 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x12c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x484308 | 75 |
| expr_151 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x12a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x484308 | 76 |
| expr_153 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x12c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x484308 | 77 |
| expr_155 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x12a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x484308 | 78 |
| expr_157 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x12c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x484308 | 79 |
| expr_159 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x12a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x484308 | 80 |
| expr_161 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x12c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x484308 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x12a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x484308 | 82 |
| expr_165 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x12c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x484308 | 83 |
| expr_167 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x12a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x484308 | 84 |
| expr_169 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x12c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x484308 | 85 |
| expr_171 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x12a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x484308 | 86 |
| expr_173 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x12c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x484308 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x484308 | 88 |
| expr_177 | ExprNode | (unique, 0x1000027a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x484308 | 89 |
| expr_179 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x484308 | 90 |
| expr_181 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000282, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x48430c | 91 |
| expr_183 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x48430c | 92 |
| expr_185 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x48430c | 93 |
| expr_187 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48430c | 94 |
| expr_189 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48430c | 95 |
| expr_191 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48430c | 96 |
| expr_193 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48430c | 97 |
| expr_195 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48430c | 98 |
| expr_197 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_198 | StmtNode | call | 0x484314 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x484314 | 100 |
| expr_201 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x130, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x484314 | 101 |
| expr_203 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x130, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x484314 | 102 |
| expr_205 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x130, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x484314 | 103 |
| expr_207 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x130, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x484314 | 104 |
| expr_209 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x130, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x484314 | 105 |
| expr_211 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x130, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x484314 | 106 |
| expr_213 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x130, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x484314 | 107 |
| expr_215 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x130, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x484318 | 108 |
| expr_217 | ExprNode | None (ram, 0x484330, 1), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x484324 | 109 |
| expr_219 | ExprNode | (ram, 0x9ea1f7, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | call | 0x484328 | 110 |
| expr_221 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x484328 | 111 |
| expr_223 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x13c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x484328 | 112 |
| expr_225 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x13c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x484328 | 113 |
| expr_227 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x13c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x484328 | 114 |
| expr_229 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x13c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x484328 | 115 |
| expr_231 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x13c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x484328 | 116 |
| expr_233 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x13c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x484328 | 117 |
| expr_235 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x13c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x484328 | 118 |
| expr_237 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x13c, 4) | — | — |
| stmt_238 | StmtNode | store | 0x48432c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x100000d6, 4) | — | — |
| stmt_240 | StmtNode | store | 0x48432c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000de, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48432c | 121 |
| expr_243 | ExprNode | (unique, 0x100000d6, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48432c | 122 |
| expr_245 | ExprNode | (unique, 0x100000de, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48432c | 123 |
| expr_247 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x13e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48432c | 124 |
| expr_249 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x140, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48432c | 125 |
| expr_251 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x13e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48432c | 126 |
| expr_253 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x140, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48432c | 127 |
| expr_255 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x13e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x48432c | 128 |
| expr_257 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x140, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48432c | 129 |
| expr_259 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x13e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48432c | 130 |
| expr_261 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x140, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48432c | 131 |
| expr_263 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x13e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48432c | 132 |
| expr_265 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x140, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48432c | 133 |
| expr_267 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x13e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48432c | 134 |
| expr_269 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x140, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48432c | 135 |
| expr_271 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x13e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48432c | 136 |
| expr_273 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x140, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x48432c | 137 |
| expr_275 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x13e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x48432c | 138 |
| expr_277 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x140, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48432c | 139 |
| expr_279 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48432c | 140 |
| expr_281 | ExprNode | (unique, 0x100002a2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48432c | 141 |
| expr_283 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48432c | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48432c | 143 |
| expr_287 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x100002aa, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_288 | StmtNode | assignment | 0x48432c | 144 |
| expr_289 | ExprNode | (unique, 0x282500, 8) (unique, 0x100005bf, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x484330 | 145 |
| expr_291 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x484330 | 146 |
| expr_293 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x484330 | 147 |
| expr_295 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x484330 | 148 |
| expr_297 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x484330 | 149 |
| expr_299 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x484330 | 150 |
| expr_301 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x484330 | 151 |
| expr_303 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x484330 | 152 |
| expr_305 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_306 | StmtNode | call | 0x484334 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x484334 | 154 |
| expr_309 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (const, 0x144, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x484334 | 155 |
| expr_311 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (const, 0x144, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x484334 | 156 |
| expr_313 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x144, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x484334 | 157 |
| expr_315 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (const, 0x144, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x484334 | 158 |
| expr_317 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (const, 0x144, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x484334 | 159 |
| expr_319 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (const, 0x144, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x484334 | 160 |
| expr_321 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (const, 0x144, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x484334 | 161 |
| expr_323 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x144, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x484338 | 162 |
| expr_325 | ExprNode | None (ram, 0x484390, 1), (unique, 0x100001c8, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x484338 | 163 |
| expr_327 | ExprNode | (unique, 0x100001c8, 1) (register, 0x4000, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x484344 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (ram, 0x9ea1f6, 1), (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x484348 | 165 |
| expr_331 | ExprNode | None (ram, 0x484390, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x484354 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x484354 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x484354 | 168 |
| expr_337 | ExprNode | (unique, 0x100002c2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x48435c | 169 |
| expr_339 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (ram, 0x9d8e68, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x484360 | 170 |
| expr_341 | ExprNode | None (ram, 0x48438c, 1), (register, 0x100, 1) | — | — |
| stmt_342 | StmtNode | load | 0x484364 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x484364 | 172 |
| expr_345 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x484364 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ca, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x48436c | 174 |
| expr_349 | ExprNode | (unique, 0x2800, 1) (ram, 0x9d8e68, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x48436c | 175 |
| expr_351 | ExprNode | None (ram, 0x48438c, 1), (unique, 0x2800, 1) | — | — |
| stmt_352 | StmtNode | load | 0x484374 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x484374 | 177 |
| expr_355 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x484374 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (const, 0xc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x484378 | 179 |
| expr_359 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (ram, 0x9d8e6c, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x48437c | 180 |
| expr_361 | ExprNode | None (ram, 0x48438c, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | load | 0x484380 | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x484380 | 182 |
| expr_365 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x484380 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x484388 | 184 |
| expr_369 | ExprNode | (unique, 0x2b00, 1) (ram, 0x9d8e6c, 4), (register, 0x5060, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x484388 | 185 |
| expr_371 | ExprNode | None (ram, 0x4845f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x48438c | 186 |
| expr_373 | ExprNode | (ram, 0x9ea1f6, 1) (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x48438c | 187 |
| expr_375 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)... | — | — |
| stmt_376 | StmtNode | assignment | 0x48438c | 188 |
| expr_377 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)... | — | — |
| stmt_378 | StmtNode | assignment | 0x48438c | 189 |
| expr_379 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x48438c | 190 |
| expr_381 | ExprNode | (ram, 0x9d8e6c, 4) (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)... | — | — |
| stmt_382 | StmtNode | assignment | 0x48438c | 191 |
| expr_383 | ExprNode | (ram, 0x9d8e70, 4) (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)... | — | — |
| stmt_384 | StmtNode | assignment | 0x48438c | 192 |
| expr_385 | ExprNode | (ram, 0x9d8e74, 4) (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)... | — | — |
| stmt_386 | StmtNode | assignment | 0x48438c | 193 |
| expr_387 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x484390 | 194 |
| expr_389 | ExprNode | (ram, 0x9ea1f6, 1) (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x484390 | 195 |
| expr_391 | ExprNode | (ram, 0x9ea1f7, 1) (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x484390 | 196 |
| expr_393 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x484390 | 197 |
| expr_395 | ExprNode | (ram, 0x9d8e68, 4) (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x484390 | 198 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x484280 | (ram, 0x3235c0, 8)((unique, 0x1000088d, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x1000088d, 8) | inferred |
| 1 | 0x484280 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x18, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x18, 4) | inferred |
| 2 | 0x484280 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x18, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x18, 4) | inferred |
| 3 | 0x484280 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x18, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x18, 4) | inferred |
| 4 | 0x484280 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x18, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x18, 4) | inferred |
| 5 | 0x484280 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x18, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x18, 4) | inferred |
| 6 | 0x484280 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x18, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x18, 4) | inferred |
| 7 | 0x484280 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x18, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x18, 4) | inferred |
| 8 | 0x484280 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x18, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x18, 4) | inferred |
| 9 | 0x484280 | (unique, 0x1000088d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000088d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x48428c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 11 | 0x48428c | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x1d, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x1d, 4) | inferred |
| 12 | 0x48428c | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x1d, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x1d, 4) | inferred |
| 13 | 0x48428c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1d, 4) | inferred |
| 14 | 0x48428c | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x1d, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x1d, 4) | inferred |
| 15 | 0x48428c | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x1d, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x1d, 4) | inferred |
| 16 | 0x48428c | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x1d, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x1d, 4) | inferred |
| 17 | 0x48428c | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x1d, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x1d, 4) | inferred |
| 18 | 0x48428c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1d, 4) | inferred |
| 19 | 0x484290 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x484290 | if ((unique, 0x31600, 1)) goto (ram, 0x4846ac, 1) |  | (ram, 0x4846ac, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x484294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x484294 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 23 | 0x484294 | (unique, 0x1000089d, 8) = (unique, 0x10000895, 8) + (const, 0x2, 8) | (unique, 0x1000089d, 8) | (unique, 0x10000895, 8), (const, 0x2, 8) | exact |
| 24 | 0x484294 | (unique, 0x10000895, 8) = cast((unique, 0x10000252, 8)) | (unique, 0x10000895, 8) | (unique, 0x10000252, 8) | inferred |
| 25 | 0x484294 | (unique, 0xbc00, 8) = cast((unique, 0x1000089d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000089d, 8) | inferred |
| 26 | 0x484298 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001b3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b3, 1), (const, 0x0, 1) | inferred |
| 27 | 0x484298 | if ((unique, 0x30c00, 1)) goto (ram, 0x4842cc, 1) |  | (ram, 0x4842cc, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x484298 | (unique, 0x100001b2, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001b2, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 29 | 0x484298 | (unique, 0x100001b3, 1) = int_and((unique, 0x100001b2, 1), (const, 0x1, 1)) | (unique, 0x100001b3, 1) | (unique, 0x100001b2, 1), (const, 0x1, 1) | inferred |
| 30 | 0x48429c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x48429c | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x48429c | (unique, 0x1000059f, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 33 | 0x48429c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000059f, 8), (const, 0x32, 8) | inferred |
| 34 | 0x4842a4 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 35 | 0x4842a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4842d4, 1) |  | (ram, 0x4842d4, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x4842a4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 37 | 0x4842b0 | (unique, 0x100001f6, 1) = copy((const, 0x0, 1)) | (unique, 0x100001f6, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x4842c8 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 39 | 0x4842cc | (unique, 0x100001f4, 1) = copy((const, 0x0, 1)) | (unique, 0x100001f4, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x4842d0 | branch((ram, 0x4842e8, 1)) |  | (ram, 0x4842e8, 1) | inferred |
| 41 | 0x4842d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x196, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x196, 4) | inferred |
| 42 | 0x4842d8 | if ((register, 0x108, 1)) goto (ram, 0x4842e4, 1) |  | (ram, 0x4842e4, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4842dc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1bb, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1bb, 4) | inferred |
| 44 | 0x4842e0 | if ((register, 0x108, 1)) goto (ram, 0x4846ac, 1) |  | (ram, 0x4846ac, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4842e4 | (unique, 0x100001f5, 1) = copy((const, 0x1, 1)) | (unique, 0x100001f5, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x4842e8 | (unique, 0x100001f3, 1) = phi((unique, 0x100001f6, 1), (unique, 0x100001f6, 1), (unique, 0x100001f5, 1), (unique, 0x100001f4, 1)) | (unique, 0x100001f3, 1) | (unique, 0x100001f6, 1), (unique, 0x100001f6, 1), (unique, 0x100001... | inferred |
| 47 | 0x4842ec | (register, 0x4000, 1) = (ram, 0x31b010, 8)((const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4842ec | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x11a, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x11a, 4) | inferred |
| 49 | 0x4842ec | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x11a, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x11a, 4) | inferred |
| 50 | 0x4842ec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x11a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x11a, 4) | inferred |
| 51 | 0x4842ec | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x11a, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x11a, 4) | inferred |
| 52 | 0x4842ec | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x11a, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x11a, 4) | inferred |
| 53 | 0x4842ec | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x11a, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x11a, 4) | inferred |
| 54 | 0x4842ec | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x11a, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x11a, 4) | inferred |
| 55 | 0x4842ec | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x11a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x11a, 4) | inferred |
| 56 | 0x4842f0 | if ((register, 0x4000, 1)) goto (ram, 0x48430c, 1) |  | (ram, 0x48430c, 1), (register, 0x4000, 1) | inferred |
| 57 | 0x484300 | (ram, 0x9ea1f6, 1) = copy((const, 0x1, 1)) | (ram, 0x9ea1f6, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x484304 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((const, 0x0, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (const, 0x0, 4) | inferred |
| 59 | 0x484304 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x128, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x128, 4) | inferred |
| 60 | 0x484304 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x128, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x128, 4) | inferred |
| 61 | 0x484304 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x128, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x128, 4) | inferred |
| 62 | 0x484304 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x128, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x128, 4) | inferred |
| 63 | 0x484304 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x128, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x128, 4) | inferred |
| 64 | 0x484304 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x128, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x128, 4) | inferred |
| 65 | 0x484304 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x128, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x128, 4) | inferred |
| 66 | 0x484304 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x128, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x128, 4) | inferred |
| 67 | 0x484308 | *((unique, 0x1000027a, 8)) = (unique, 0x100000be, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x100000be, 4) | exact |
| 68 | 0x484308 | *((unique, 0x282500, 8)) = (unique, 0x100000c6, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000c6, 4) | exact |
| 69 | 0x484308 | (unique, 0x100000be, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x100000be, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 70 | 0x484308 | (unique, 0x100000c6, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x100000c6, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 71 | 0x484308 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x12a, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x12a, 4) | inferred |
| 72 | 0x484308 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x12c, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x12c, 4) | inferred |
| 73 | 0x484308 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x12a, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x12a, 4) | inferred |
| 74 | 0x484308 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x12c, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x12c, 4) | inferred |
| 75 | 0x484308 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12a, 4) | inferred |
| 76 | 0x484308 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12c, 4) | inferred |
| 77 | 0x484308 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x12a, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x12a, 4) | inferred |
| 78 | 0x484308 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x12c, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x12c, 4) | inferred |
| 79 | 0x484308 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x12a, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x12a, 4) | inferred |
| 80 | 0x484308 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x12c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x12c, 4) | inferred |
| 81 | 0x484308 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x12a, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x12a, 4) | inferred |
| 82 | 0x484308 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x12c, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x12c, 4) | inferred |
| 83 | 0x484308 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x12a, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x12a, 4) | inferred |
| 84 | 0x484308 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x12c, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x12c, 4) | inferred |
| 85 | 0x484308 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x12a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x12a, 4) | inferred |
| 86 | 0x484308 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x12c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x12c, 4) | inferred |
| 87 | 0x484308 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 88 | 0x484308 | (unique, 0x1000027a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 89 | 0x484308 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 90 | 0x484308 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000282, 8), (const, 0x4, 8) | inferred |
| 91 | 0x48430c | (ram, 0x9ea1f6, 1) = phi((ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1) | inferred |
| 92 | 0x48430c | (ram, 0x9ea1f7, 1) = phi((ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1) | inferred |
| 93 | 0x48430c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 94 | 0x48430c | (ram, 0x9d8e68, 4) = phi((ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4) | inferred |
| 95 | 0x48430c | (ram, 0x9d8e6c, 4) = phi((ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4) | inferred |
| 96 | 0x48430c | (ram, 0x9d8e70, 4) = phi((ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4) | inferred |
| 97 | 0x48430c | (ram, 0x9d8e74, 4) = phi((ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4) | inferred |
| 98 | 0x48430c | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 99 | 0x484314 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (const, 0x1, 4) | inferred |
| 100 | 0x484314 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x130, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x130, 4) | inferred |
| 101 | 0x484314 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x130, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x130, 4) | inferred |
| 102 | 0x484314 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x130, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x130, 4) | inferred |
| 103 | 0x484314 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x130, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x130, 4) | inferred |
| 104 | 0x484314 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x130, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x130, 4) | inferred |
| 105 | 0x484314 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x130, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x130, 4) | inferred |
| 106 | 0x484314 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x130, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x130, 4) | inferred |
| 107 | 0x484314 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x130, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x130, 4) | inferred |
| 108 | 0x484318 | if ((register, 0x4000, 1)) goto (ram, 0x484330, 1) |  | (ram, 0x484330, 1), (register, 0x4000, 1) | inferred |
| 109 | 0x484324 | (ram, 0x9ea1f7, 1) = copy((const, 0x1, 1)) | (ram, 0x9ea1f7, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x484328 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((const, 0x1, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (const, 0x1, 4) | inferred |
| 111 | 0x484328 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x13c, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x13c, 4) | inferred |
| 112 | 0x484328 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x13c, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x13c, 4) | inferred |
| 113 | 0x484328 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x13c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x13c, 4) | inferred |
| 114 | 0x484328 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x13c, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x13c, 4) | inferred |
| 115 | 0x484328 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x13c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x13c, 4) | inferred |
| 116 | 0x484328 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x13c, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x13c, 4) | inferred |
| 117 | 0x484328 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x13c, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x13c, 4) | inferred |
| 118 | 0x484328 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x13c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x13c, 4) | inferred |
| 119 | 0x48432c | *((unique, 0x100002a2, 8)) = (unique, 0x100000d6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x100000d6, 4) | exact |
| 120 | 0x48432c | *((unique, 0x282500, 8)) = (unique, 0x100000de, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000de, 4) | exact |
| 121 | 0x48432c | (unique, 0x100000d6, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x100000d6, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 122 | 0x48432c | (unique, 0x100000de, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x100000de, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 123 | 0x48432c | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x13e, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x13e, 4) | inferred |
| 124 | 0x48432c | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x140, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x140, 4) | inferred |
| 125 | 0x48432c | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x13e, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x13e, 4) | inferred |
| 126 | 0x48432c | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x140, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x140, 4) | inferred |
| 127 | 0x48432c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x13e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x13e, 4) | inferred |
| 128 | 0x48432c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x140, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x140, 4) | inferred |
| 129 | 0x48432c | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x13e, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x13e, 4) | inferred |
| 130 | 0x48432c | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x140, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x140, 4) | inferred |
| 131 | 0x48432c | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x13e, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x13e, 4) | inferred |
| 132 | 0x48432c | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x140, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x140, 4) | inferred |
| 133 | 0x48432c | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x13e, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x13e, 4) | inferred |
| 134 | 0x48432c | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x140, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x140, 4) | inferred |
| 135 | 0x48432c | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x13e, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x13e, 4) | inferred |
| 136 | 0x48432c | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x140, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x140, 4) | inferred |
| 137 | 0x48432c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x13e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x13e, 4) | inferred |
| 138 | 0x48432c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x140, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x140, 4) | inferred |
| 139 | 0x48432c | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 140 | 0x48432c | (unique, 0x100002a2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 141 | 0x48432c | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 142 | 0x48432c | (unique, 0xef00, 8) = ptradd((unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x48432c | (unique, 0x100005bf, 8) = ptradd((unique, 0x100002aa, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100002aa, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 144 | 0x48432c | (unique, 0x282500, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005bf, 8), (const, 0x4, 8) | inferred |
| 145 | 0x484330 | (ram, 0x9ea1f6, 1) = phi((ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1) | inferred |
| 146 | 0x484330 | (ram, 0x9ea1f7, 1) = phi((ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1) | inferred |
| 147 | 0x484330 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 148 | 0x484330 | (ram, 0x9d8e68, 4) = phi((ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4) | inferred |
| 149 | 0x484330 | (ram, 0x9d8e6c, 4) = phi((ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4) | inferred |
| 150 | 0x484330 | (ram, 0x9d8e70, 4) = phi((ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4) | inferred |
| 151 | 0x484330 | (ram, 0x9d8e74, 4) = phi((ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4) | inferred |
| 152 | 0x484330 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 153 | 0x484334 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (const, 0x0, 4) | inferred |
| 154 | 0x484334 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x144, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x144, 4) | inferred |
| 155 | 0x484334 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x144, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x144, 4) | inferred |
| 156 | 0x484334 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x144, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x144, 4) | inferred |
| 157 | 0x484334 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x144, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x144, 4) | inferred |
| 158 | 0x484334 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x144, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x144, 4) | inferred |
| 159 | 0x484334 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x144, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x144, 4) | inferred |
| 160 | 0x484334 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x144, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x144, 4) | inferred |
| 161 | 0x484334 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x144, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x144, 4) | inferred |
| 162 | 0x484338 | if ((unique, 0x100001c8, 1)) goto (ram, 0x484390, 1) |  | (ram, 0x484390, 1), (unique, 0x100001c8, 1) | inferred |
| 163 | 0x484338 | (unique, 0x100001c8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001c8, 1) | (register, 0x4000, 1) | inferred |
| 164 | 0x484344 | (register, 0x108, 1) = int_equal((ram, 0x9ea1f6, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9ea1f6, 1), (const, 0x1, 1) | inferred |
| 165 | 0x484348 | if ((register, 0x108, 1)) goto (ram, 0x484390, 1) |  | (ram, 0x484390, 1), (register, 0x108, 1) | inferred |
| 166 | 0x484354 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 167 | 0x484354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 168 | 0x484354 | (unique, 0x100002c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x48435c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (ram, 0x9d8e68, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x9d8e68, 4) | inferred |
| 170 | 0x484360 | if ((register, 0x100, 1)) goto (ram, 0x48438c, 1) |  | (ram, 0x48438c, 1), (register, 0x100, 1) | inferred |
| 171 | 0x484364 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x484364 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 173 | 0x484364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ca, 8), (const, 0x8, 8) | inferred |
| 174 | 0x48436c | (unique, 0x2800, 1) = float_lessequal((ram, 0x9d8e68, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (ram, 0x9d8e68, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x48436c | if ((unique, 0x2800, 1)) goto (ram, 0x48438c, 1) |  | (ram, 0x48438c, 1), (unique, 0x2800, 1) | inferred |
| 176 | 0x484374 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x484374 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 178 | 0x484374 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002da, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0xc, 8) | inferred |
| 179 | 0x484378 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (ram, 0x9d8e6c, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0x9d8e6c, 4) | inferred |
| 180 | 0x48437c | if ((register, 0x100, 1)) goto (ram, 0x48438c, 1) |  | (ram, 0x48438c, 1), (register, 0x100, 1) | inferred |
| 181 | 0x484380 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x484380 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 183 | 0x484380 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 184 | 0x484388 | (unique, 0x2b00, 1) = float_lessequal((ram, 0x9d8e6c, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (ram, 0x9d8e6c, 4), (register, 0x5060, 4) | inferred |
| 185 | 0x484388 | if ((unique, 0x2b00, 1)) goto (ram, 0x4845f0, 1) |  | (ram, 0x4845f0, 1), (unique, 0x2b00, 1) | inferred |
| 186 | 0x48438c | (ram, 0x9ea1f6, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea1f6, 1) | (const, 0x0, 1) | inferred |
| 187 | 0x48438c | (ram, 0x9ea1f7, 1) = phi((ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0... | inferred |
| 188 | 0x48438c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 189 | 0x48438c | (ram, 0x9d8e68, 4) = phi((ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0... | inferred |
| 190 | 0x48438c | (ram, 0x9d8e6c, 4) = phi((ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0... | inferred |
| 191 | 0x48438c | (ram, 0x9d8e70, 4) = phi((ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0... | inferred |
| 192 | 0x48438c | (ram, 0x9d8e74, 4) = phi((ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0... | inferred |
| 193 | 0x48438c | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 194 | 0x484390 | (ram, 0x9ea1f6, 1) = phi((ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1) | inferred |
| 195 | 0x484390 | (ram, 0x9ea1f7, 1) = phi((ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1) | inferred |
| 196 | 0x484390 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 197 | 0x484390 | (ram, 0x9d8e68, 4) = phi((ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4) | inferred |
| 198 | 0x484390 | (ram, 0x9d8e6c, 4) = phi((ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4) | inferred |
| 199 | 0x484390 | (ram, 0x9d8e70, 4) = phi((ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4) | inferred |
| 200 | 0x484390 | (ram, 0x9d8e74, 4) = phi((ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4) | inferred |
| 201 | 0x484390 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 202 | 0x484394 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (const, 0x1, 4) | inferred |
| 203 | 0x484394 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x1c2, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x1c2, 4) | inferred |
| 204 | 0x484394 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x1c2, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x1c2, 4) | inferred |
| 205 | 0x484394 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1c2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1c2, 4) | inferred |
| 206 | 0x484394 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x1c2, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x1c2, 4) | inferred |
| 207 | 0x484394 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x1c2, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x1c2, 4) | inferred |
| 208 | 0x484394 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x1c2, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x1c2, 4) | inferred |
| 209 | 0x484394 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x1c2, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x1c2, 4) | inferred |
| 210 | 0x484394 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1c2, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1c2, 4) | inferred |
| 211 | 0x484398 | if ((unique, 0x100001d9, 1)) goto (ram, 0x4843f0, 1) |  | (ram, 0x4843f0, 1), (unique, 0x100001d9, 1) | inferred |
| 212 | 0x484398 | (unique, 0x100001d9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001d9, 1) | (register, 0x4000, 1) | inferred |
| 213 | 0x4843a4 | (register, 0x108, 1) = int_equal((ram, 0x9ea1f7, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9ea1f7, 1), (const, 0x1, 1) | inferred |
| 214 | 0x4843a8 | if ((register, 0x108, 1)) goto (ram, 0x4843f0, 1) |  | (ram, 0x4843f0, 1), (register, 0x108, 1) | inferred |
| 215 | 0x4843b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 216 | 0x4843b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 217 | 0x4843b4 | (unique, 0x10000302, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4843bc | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (ram, 0x9d8e70, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x9d8e70, 4) | inferred |
| 219 | 0x4843c0 | if ((register, 0x100, 1)) goto (ram, 0x4843ec, 1) |  | (ram, 0x4843ec, 1), (register, 0x100, 1) | inferred |
| 220 | 0x4843c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x4843c4 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 222 | 0x4843c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030a, 8), (const, 0x8, 8) | inferred |
| 223 | 0x4843cc | (unique, 0x2800, 1) = float_lessequal((ram, 0x9d8e70, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (ram, 0x9d8e70, 4), (register, 0x5020, 4) | inferred |
| 224 | 0x4843cc | if ((unique, 0x2800, 1)) goto (ram, 0x4843ec, 1) |  | (ram, 0x4843ec, 1), (unique, 0x2800, 1) | inferred |
| 225 | 0x4843d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x4843d4 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 227 | 0x4843d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0xc, 8) | inferred |
| 228 | 0x4843d8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (ram, 0x9d8e74, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0x9d8e74, 4) | inferred |
| 229 | 0x4843dc | if ((register, 0x100, 1)) goto (ram, 0x4843ec, 1) |  | (ram, 0x4843ec, 1), (register, 0x100, 1) | inferred |
| 230 | 0x4843e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x4843e0 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 232 | 0x4843e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 233 | 0x4843e8 | (unique, 0x2b00, 1) = float_lessequal((ram, 0x9d8e74, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (ram, 0x9d8e74, 4), (register, 0x5060, 4) | inferred |
| 234 | 0x4843e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x484628, 1) |  | (ram, 0x484628, 1), (unique, 0x2b00, 1) | inferred |
| 235 | 0x4843ec | (ram, 0x9ea1f7, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea1f7, 1) | (const, 0x0, 1) | inferred |
| 236 | 0x4843ec | (ram, 0x9ea1f6, 1) = phi((ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0... | inferred |
| 237 | 0x4843ec | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 238 | 0x4843ec | (ram, 0x9d8e68, 4) = phi((ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0... | inferred |
| 239 | 0x4843ec | (ram, 0x9d8e6c, 4) = phi((ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0... | inferred |
| 240 | 0x4843ec | (ram, 0x9d8e70, 4) = phi((ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0... | inferred |
| 241 | 0x4843ec | (ram, 0x9d8e74, 4) = phi((ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0... | inferred |
| 242 | 0x4843ec | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 243 | 0x4843f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000701, 8) | exact |
| 244 | 0x4843f0 | (ram, 0x9ea1f6, 1) = phi((ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1) | inferred |
| 245 | 0x4843f0 | (ram, 0x9ea1f7, 1) = phi((ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1) | inferred |
| 246 | 0x4843f0 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 247 | 0x4843f0 | (ram, 0x9d8e68, 4) = phi((ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4) | inferred |
| 248 | 0x4843f0 | (ram, 0x9d8e6c, 4) = phi((ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4) | inferred |
| 249 | 0x4843f0 | (ram, 0x9d8e70, 4) = phi((ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4) | inferred |
| 250 | 0x4843f0 | (ram, 0x9d8e74, 4) = phi((ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4) | inferred |
| 251 | 0x4843f0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 252 | 0x4843f0 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4843f0 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4843f0 | (unique, 0x10000701, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x100005ff, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4843fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x4843fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 257 | 0x484400 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x484400 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x246, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x246, 4) | inferred |
| 259 | 0x484400 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x246, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x246, 4) | inferred |
| 260 | 0x484400 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x246, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x246, 4) | inferred |
| 261 | 0x484400 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x246, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x246, 4) | inferred |
| 262 | 0x484400 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x246, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x246, 4) | inferred |
| 263 | 0x484400 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x246, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x246, 4) | inferred |
| 264 | 0x484400 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x246, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x246, 4) | inferred |
| 265 | 0x484400 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x246, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x246, 4) | inferred |
| 266 | 0x484400 | (unique, 0x10000849, 8) = copy((ram, 0x9d8df0, 8)) | (unique, 0x10000849, 8) | (ram, 0x9d8df0, 8) | inferred |
| 267 | 0x484404 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 268 | 0x484404 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 269 | 0x484404 | if ((unique, 0x30c00, 1)) goto (ram, 0x4846ac, 1) |  | (ram, 0x4846ac, 1), (unique, 0x30c00, 1) | inferred |
| 270 | 0x48440c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x48440c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 272 | 0x484418 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 273 | 0x484420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x484420 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x484420 | (unique, 0x10000607, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 276 | 0x484420 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000607, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000607, 8), (const, 0xa4, 8) | inferred |
| 277 | 0x484424 | (unique, 0x176200, 8) = float_mult((ram, 0x9d8df0, 8), (const, 0x4000000000000000, 8)) | (unique, 0x176200, 8) | (ram, 0x9d8df0, 8), (const, 0x4000000000000000, 8) | inferred |
| 278 | 0x484424 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 279 | 0x48442c | (unique, 0x100008a7, 8) = (const, 0xa9, 4)((register, 0x5020, 8), (const, 0x3fd0000000000000, 8)) | (unique, 0x100008a7, 8) | (const, 0xa9, 4), (register, 0x5020, 8), (const, 0x3fd0000000000000... | inferred |
| 280 | 0x48442c | (register, 0x5020, 8) = cast((unique, 0x100008a7, 8)) | (register, 0x5020, 8) | (unique, 0x100008a7, 8) | inferred |
| 281 | 0x484430 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 282 | 0x484434 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 283 | 0x484434 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x272, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x272, 4) | inferred |
| 284 | 0x484434 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x272, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x272, 4) | inferred |
| 285 | 0x484434 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x272, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x272, 4) | inferred |
| 286 | 0x484434 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x272, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x272, 4) | inferred |
| 287 | 0x484434 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x272, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x272, 4) | inferred |
| 288 | 0x484434 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x272, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x272, 4) | inferred |
| 289 | 0x484434 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x272, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x272, 4) | inferred |
| 290 | 0x484434 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x272, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x272, 4) | inferred |
| 291 | 0x484434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 292 | 0x484438 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 293 | 0x484438 | if ((unique, 0x31500, 1)) goto (ram, 0x4844b8, 1) |  | (ram, 0x4844b8, 1), (unique, 0x31500, 1) | inferred |
| 294 | 0x48443c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x48443c | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x48443c | (unique, 0x10000617, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 297 | 0x48443c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000617, 8), (const, 0x84, 8) | inferred |
| 298 | 0x484440 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 299 | 0x484440 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x279, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x279, 4) | inferred |
| 300 | 0x484440 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x279, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x279, 4) | inferred |
| 301 | 0x484440 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x279, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x279, 4) | inferred |
| 302 | 0x484440 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x279, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x279, 4) | inferred |
| 303 | 0x484440 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x279, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x279, 4) | inferred |
| 304 | 0x484440 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x279, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x279, 4) | inferred |
| 305 | 0x484440 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x279, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x279, 4) | inferred |
| 306 | 0x484440 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x279, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x279, 4) | inferred |
| 307 | 0x484444 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 308 | 0x484444 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 309 | 0x484444 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 310 | 0x484444 | (unique, 0x1000037a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 311 | 0x484444 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 312 | 0x484444 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000382, 8), (const, 0x4, 8) | inferred |
| 313 | 0x48444c | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 314 | 0x484454 | (register, 0x5200, 4) = float_sub((unique, 0x1000011a, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (unique, 0x1000011a, 4), (register, 0x5080, 4) | inferred |
| 315 | 0x484454 | (unique, 0x1000011a, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x1000011a, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 316 | 0x484458 | (register, 0x5080, 4) = float_abs((register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4) | inferred |
| 317 | 0x484464 | (register, 0x5220, 4) = float_sub((unique, 0x10000128, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (unique, 0x10000128, 4), (register, 0x50a0, 4) | inferred |
| 318 | 0x484464 | (unique, 0x10000128, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x10000128, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 319 | 0x484468 | (unique, 0x4100, 1) = float_lessequal((register, 0x5200, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 320 | 0x484468 | if ((unique, 0x4100, 1)) goto (ram, 0x48446c, 1) |  | (ram, 0x48446c, 1), (unique, 0x4100, 1) | inferred |
| 321 | 0x484468 | (register, 0x5240, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5240, 4) | (const, 0xbf800000, 4) | inferred |
| 322 | 0x484468 | (unique, 0x10000889, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000889, 4) | (register, 0x5040, 4) | inferred |
| 323 | 0x48446c | (register, 0x5240, 4) = phi((unique, 0x10000889, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (unique, 0x10000889, 4), (register, 0x5240, 4) | inferred |
| 324 | 0x484470 | (register, 0x50a0, 4) = float_abs((register, 0x5220, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4) | inferred |
| 325 | 0x484474 | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (const, 0x41200000, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (const, 0x41200000, 4) | inferred |
| 326 | 0x484474 | if ((unique, 0x4100, 1)) goto (ram, 0x484478, 1) |  | (ram, 0x484478, 1), (unique, 0x4100, 1) | inferred |
| 327 | 0x484474 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 328 | 0x484478 | (register, 0x5080, 4) = phi((register, 0x5240, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 329 | 0x48447c | (unique, 0x4100, 1) = float_lessequal((register, 0x5220, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 330 | 0x48447c | if ((unique, 0x4100, 1)) goto (ram, 0x484480, 1) |  | (ram, 0x484480, 1), (unique, 0x4100, 1) | inferred |
| 331 | 0x48447c | (register, 0x5240, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5240, 4) | (const, 0xbf800000, 4) | inferred |
| 332 | 0x484480 | (register, 0x5240, 4) = phi((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 333 | 0x484484 | (unique, 0x4100, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x41200000, 4)) | (unique, 0x4100, 1) | (register, 0x50a0, 4), (const, 0x41200000, 4) | inferred |
| 334 | 0x484484 | if ((unique, 0x4100, 1)) goto (ram, 0x484488, 1) |  | (ram, 0x484488, 1), (unique, 0x4100, 1) | inferred |
| 335 | 0x484484 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 336 | 0x484488 | (register, 0x50a0, 4) = float_neg((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 337 | 0x484488 | (register, 0x50c0, 4) = phi((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 338 | 0x484490 | if ((unique, 0x100001f7, 1)) goto (ram, 0x484494, 1) |  | (ram, 0x484494, 1), (unique, 0x100001f7, 1) | inferred |
| 339 | 0x484490 | (unique, 0x100001f7, 1) = bool_negate((unique, 0x100001f3, 1)) | (unique, 0x100001f7, 1) | (unique, 0x100001f3, 1) | inferred |
| 340 | 0x484490 | (unique, 0x10000881, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000881, 4) | (register, 0x50a0, 4) | inferred |
| 341 | 0x484490 | (unique, 0x10000885, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000885, 4) | (register, 0x5080, 4) | inferred |
| 342 | 0x484494 | (register, 0x5080, 4) = float_neg((register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4) | inferred |
| 343 | 0x484494 | (register, 0x50a0, 4) = phi((unique, 0x10000881, 4), (unique, 0x10000885, 4)) | (register, 0x50a0, 4) | (unique, 0x10000881, 4), (unique, 0x10000885, 4) | inferred |
| 344 | 0x484498 | if ((unique, 0x100001f8, 1)) goto (ram, 0x48449c, 1) |  | (ram, 0x48449c, 1), (unique, 0x100001f8, 1) | inferred |
| 345 | 0x484498 | (unique, 0x100001f8, 1) = bool_negate((unique, 0x100001f3, 1)) | (unique, 0x100001f8, 1) | (unique, 0x100001f3, 1) | inferred |
| 346 | 0x484498 | (unique, 0x10000879, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000879, 4) | (register, 0x5080, 4) | inferred |
| 347 | 0x484498 | (unique, 0x1000087d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000087d, 4) | (register, 0x50c0, 4) | inferred |
| 348 | 0x48449c | (register, 0x5080, 4) = phi((unique, 0x10000879, 4), (unique, 0x1000087d, 4)) | (register, 0x5080, 4) | (unique, 0x10000879, 4), (unique, 0x1000087d, 4) | inferred |
| 349 | 0x48449c | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (const, 0xbf800000, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0xbf800000, 4) | inferred |
| 350 | 0x4844a0 | *((unique, 0xef00, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | exact |
| 351 | 0x4844a0 | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 352 | 0x4844a0 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x358, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x358, 4) | inferred |
| 353 | 0x4844a0 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x35a, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x35a, 4) | inferred |
| 354 | 0x4844a0 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x358, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x358, 4) | inferred |
| 355 | 0x4844a0 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x35a, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x35a, 4) | inferred |
| 356 | 0x4844a0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x358, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x358, 4) | inferred |
| 357 | 0x4844a0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x35a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x35a, 4) | inferred |
| 358 | 0x4844a0 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x358, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x358, 4) | inferred |
| 359 | 0x4844a0 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x35a, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x35a, 4) | inferred |
| 360 | 0x4844a0 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x358, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x358, 4) | inferred |
| 361 | 0x4844a0 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x35a, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x35a, 4) | inferred |
| 362 | 0x4844a0 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x358, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x358, 4) | inferred |
| 363 | 0x4844a0 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x35a, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x35a, 4) | inferred |
| 364 | 0x4844a0 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x358, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x358, 4) | inferred |
| 365 | 0x4844a0 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x35a, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x35a, 4) | inferred |
| 366 | 0x4844a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x358, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x358, 4) | inferred |
| 367 | 0x4844a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x35a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x35a, 4) | inferred |
| 368 | 0x4844a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 369 | 0x4844a0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 370 | 0x4844a4 | if ((register, 0x101, 1)) goto (ram, 0x48454c, 1) |  | (ram, 0x48454c, 1), (register, 0x101, 1) | inferred |
| 371 | 0x4844a8 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 372 | 0x4844ac | if ((register, 0x101, 1)) goto (ram, 0x48454c, 1) |  | (ram, 0x48454c, 1), (register, 0x101, 1) | inferred |
| 373 | 0x4844b0 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 374 | 0x4844b4 | branch((ram, 0x4846a4, 1)) |  | (ram, 0x4846a4, 1) | inferred |
| 375 | 0x4844bc | (register, 0x5040, 8) = copy((const, 0x3fb3333340000000, 8)) | (register, 0x5040, 8) | (const, 0x3fb3333340000000, 8) | inferred |
| 376 | 0x4844c0 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 377 | 0x4844c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x4844c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 379 | 0x4844cc | (unique, 0x176200, 8) = float_mult((unique, 0x10000849, 8), (const, 0xbfe0000000000000, 8)) | (unique, 0x176200, 8) | (unique, 0x10000849, 8), (const, 0xbfe0000000000000, 8) | inferred |
| 380 | 0x4844cc | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 381 | 0x4844d0 | (unique, 0x177900, 1) = float_lessequal((register, 0x5000, 8), (const, 0x3fb3333340000000, 8)) | (unique, 0x177900, 1) | (register, 0x5000, 8), (const, 0x3fb3333340000000, 8) | inferred |
| 382 | 0x4844d0 | if ((unique, 0x177900, 1)) goto (ram, 0x4844d4, 1) |  | (ram, 0x4844d4, 1), (unique, 0x177900, 1) | inferred |
| 383 | 0x4844d0 | (unique, 0x10000859, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000859, 8) | (register, 0x5000, 8) | inferred |
| 384 | 0x4844d0 | (unique, 0x10000861, 8) = copy((register, 0x5040, 8)) | (unique, 0x10000861, 8) | (register, 0x5040, 8) | inferred |
| 385 | 0x4844d4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 386 | 0x4844d4 | (register, 0x5000, 8) = phi((unique, 0x10000859, 8), (unique, 0x10000861, 8)) | (register, 0x5000, 8) | (unique, 0x10000859, 8), (unique, 0x10000861, 8) | inferred |
| 387 | 0x4844d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 388 | 0x4844d8 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x473, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x473, 4) | inferred |
| 389 | 0x4844d8 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x473, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x473, 4) | inferred |
| 390 | 0x4844d8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x473, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x473, 4) | inferred |
| 391 | 0x4844d8 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x473, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x473, 4) | inferred |
| 392 | 0x4844d8 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x473, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x473, 4) | inferred |
| 393 | 0x4844d8 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x473, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x473, 4) | inferred |
| 394 | 0x4844d8 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x473, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x473, 4) | inferred |
| 395 | 0x4844d8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x473, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x473, 4) | inferred |
| 396 | 0x4844d8 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x4844d8 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 398 | 0x4844d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000062f, 8), (const, 0xa4, 8) | inferred |
| 399 | 0x4844dc | *((unique, 0x10000789, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000789, 8), (const, 0x0, 4) | exact |
| 400 | 0x4844dc | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x477, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x477, 4) | inferred |
| 401 | 0x4844dc | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x477, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x477, 4) | inferred |
| 402 | 0x4844dc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x477, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x477, 4) | inferred |
| 403 | 0x4844dc | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x477, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x477, 4) | inferred |
| 404 | 0x4844dc | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x477, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x477, 4) | inferred |
| 405 | 0x4844dc | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x477, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x477, 4) | inferred |
| 406 | 0x4844dc | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x477, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x477, 4) | inferred |
| 407 | 0x4844dc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x477, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x477, 4) | inferred |
| 408 | 0x4844dc | (unique, 0x10000789, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000789, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 409 | 0x4844dc | (unique, 0x10000791, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000791, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 410 | 0x4844dc | *((unique, 0x10000791, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000791, 8), (const, 0x0, 4) | exact |
| 411 | 0x4844e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 412 | 0x4844e0 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x479, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x479, 4) | inferred |
| 413 | 0x4844e0 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x479, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x479, 4) | inferred |
| 414 | 0x4844e0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x479, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x479, 4) | inferred |
| 415 | 0x4844e0 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x479, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x479, 4) | inferred |
| 416 | 0x4844e0 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x479, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x479, 4) | inferred |
| 417 | 0x4844e0 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x479, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x479, 4) | inferred |
| 418 | 0x4844e0 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x479, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x479, 4) | inferred |
| 419 | 0x4844e0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x479, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x479, 4) | inferred |
| 420 | 0x4844e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 421 | 0x4844e4 | *((unique, 0x100007a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a1, 8), (const, 0x0, 4) | exact |
| 422 | 0x4844e4 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x47c, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x47c, 4) | inferred |
| 423 | 0x4844e4 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x47c, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x47c, 4) | inferred |
| 424 | 0x4844e4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x47c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x47c, 4) | inferred |
| 425 | 0x4844e4 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x47c, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x47c, 4) | inferred |
| 426 | 0x4844e4 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x47c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x47c, 4) | inferred |
| 427 | 0x4844e4 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x47c, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x47c, 4) | inferred |
| 428 | 0x4844e4 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x47c, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x47c, 4) | inferred |
| 429 | 0x4844e4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x47c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x47c, 4) | inferred |
| 430 | 0x4844e4 | (unique, 0x10000799, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000799, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 431 | 0x4844e4 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000799, 8), (const, 0x0, 8) | inferred |
| 432 | 0x4844e4 | (unique, 0x100007a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100007a9, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 433 | 0x4844e4 | (unique, 0x100007b1, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x4, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100007a9, 8), (const, 0x4, 8) | inferred |
| 434 | 0x4844e4 | *((unique, 0x100007b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b1, 8), (const, 0x0, 4) | exact |
| 435 | 0x4844e8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 436 | 0x4844e8 | if ((unique, 0x31300, 1)) goto (ram, 0x4844f0, 1) |  | (ram, 0x4844f0, 1), (unique, 0x31300, 1) | inferred |
| 437 | 0x4844ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 438 | 0x4844ec | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x481, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x481, 4) | inferred |
| 439 | 0x4844ec | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x481, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x481, 4) | inferred |
| 440 | 0x4844ec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x481, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x481, 4) | inferred |
| 441 | 0x4844ec | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x481, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x481, 4) | inferred |
| 442 | 0x4844ec | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x481, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x481, 4) | inferred |
| 443 | 0x4844ec | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x481, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x481, 4) | inferred |
| 444 | 0x4844ec | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x481, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x481, 4) | inferred |
| 445 | 0x4844ec | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x481, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x481, 4) | inferred |
| 446 | 0x4844ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 447 | 0x4844f0 | (ram, 0x9ea1f6, 1) = phi((ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (ram, 0x9ea1f6, 1) | inferred |
| 448 | 0x4844f0 | (ram, 0x9ea1f7, 1) = phi((ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (ram, 0x9ea1f7, 1) | inferred |
| 449 | 0x4844f0 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 450 | 0x4844f0 | (ram, 0x9d8e68, 4) = phi((ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (ram, 0x9d8e68, 4) | inferred |
| 451 | 0x4844f0 | (ram, 0x9d8e6c, 4) = phi((ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (ram, 0x9d8e6c, 4) | inferred |
| 452 | 0x4844f0 | (ram, 0x9d8e70, 4) = phi((ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (ram, 0x9d8e70, 4) | inferred |
| 453 | 0x4844f0 | (ram, 0x9d8e74, 4) = phi((ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (ram, 0x9d8e74, 4) | inferred |
| 454 | 0x4844f0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 455 | 0x4844f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 456 | 0x4844f4 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x484, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x484, 4) | inferred |
| 457 | 0x4844f4 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x484, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x484, 4) | inferred |
| 458 | 0x4844f4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x484, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x484, 4) | inferred |
| 459 | 0x4844f4 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x484, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x484, 4) | inferred |
| 460 | 0x4844f4 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x484, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x484, 4) | inferred |
| 461 | 0x4844f4 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x484, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x484, 4) | inferred |
| 462 | 0x4844f4 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x484, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x484, 4) | inferred |
| 463 | 0x4844f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x484, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x484, 4) | inferred |
| 464 | 0x4844f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4844f8 | if ((unique, 0x31600, 1)) goto (ram, 0x4846ac, 1) |  | (ram, 0x4846ac, 1), (unique, 0x31600, 1) | inferred |
| 466 | 0x484500 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 467 | 0x484500 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x489, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x489, 4) | inferred |
| 468 | 0x484500 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x489, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x489, 4) | inferred |
| 469 | 0x484500 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x489, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x489, 4) | inferred |
| 470 | 0x484500 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x489, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x489, 4) | inferred |
| 471 | 0x484500 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x489, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x489, 4) | inferred |
| 472 | 0x484500 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x489, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x489, 4) | inferred |
| 473 | 0x484500 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x489, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x489, 4) | inferred |
| 474 | 0x484500 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x489, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x489, 4) | inferred |
| 475 | 0x484504 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 476 | 0x484504 | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x484504 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x584, 8)) | (unique, 0x1000063f, 8) | (unique, 0x100003da, 8), (const, 0x584, 8) | inferred |
| 478 | 0x484504 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000063f, 8), (const, 0x1, 8) | inferred |
| 479 | 0x484508 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001bc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001bc, 1), (const, 0x0, 1) | inferred |
| 480 | 0x484508 | if ((unique, 0x30c00, 1)) goto (ram, 0x4846ac, 1) |  | (ram, 0x4846ac, 1), (unique, 0x30c00, 1) | inferred |
| 481 | 0x484508 | (unique, 0x100001bc, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001bc, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 482 | 0x48450c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000729, 8) | exact |
| 483 | 0x48450c | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x48450c | (unique, 0x1000064f, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 485 | 0x48450c | (unique, 0x10000729, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 486 | 0x48451c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x48451c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 488 | 0x484528 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000024a, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000024a, ... | inferred |
| 489 | 0x484528 | (ram, 0x9ea1f6, 1) = indirect((ram, 0x9ea1f6, 1), (const, 0x49f, 4)) | (ram, 0x9ea1f6, 1) | (ram, 0x9ea1f6, 1), (const, 0x49f, 4) | inferred |
| 490 | 0x484528 | (ram, 0x9ea1f7, 1) = indirect((ram, 0x9ea1f7, 1), (const, 0x49f, 4)) | (ram, 0x9ea1f7, 1) | (ram, 0x9ea1f7, 1), (const, 0x49f, 4) | inferred |
| 491 | 0x484528 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x49f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x49f, 4) | inferred |
| 492 | 0x484528 | (ram, 0x9d8e68, 4) = indirect((ram, 0x9d8e68, 4), (const, 0x49f, 4)) | (ram, 0x9d8e68, 4) | (ram, 0x9d8e68, 4), (const, 0x49f, 4) | inferred |
| 493 | 0x484528 | (ram, 0x9d8e6c, 4) = indirect((ram, 0x9d8e6c, 4), (const, 0x49f, 4)) | (ram, 0x9d8e6c, 4) | (ram, 0x9d8e6c, 4), (const, 0x49f, 4) | inferred |
| 494 | 0x484528 | (ram, 0x9d8e70, 4) = indirect((ram, 0x9d8e70, 4), (const, 0x49f, 4)) | (ram, 0x9d8e70, 4) | (ram, 0x9d8e70, 4), (const, 0x49f, 4) | inferred |
| 495 | 0x484528 | (ram, 0x9d8e74, 4) = indirect((ram, 0x9d8e74, 4), (const, 0x49f, 4)) | (ram, 0x9d8e74, 4) | (ram, 0x9d8e74, 4), (const, 0x49f, 4) | inferred |
| 496 | 0x484528 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x49f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x49f, 4) | inferred |
| 497 | 0x484528 | (unique, 0x1000024a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x1000024a, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 498 | 0x48452c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 499 | 0x48452c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x48426c\n0x484290"]
    BB1["Block 1\n0x484294\n0x484298"]
    BB2["Block 2\n0x4842cc\n0x4842d0"]
    BB3["Block 3\n0x48429c\n0x4842a4"]
    BB4["Block 4\n0x4842d4\n0x4842d8"]
    BB5["Block 5\n0x4842dc\n0x4842e0"]
    BB6["Block 6\n0x4842a8\n0x4842c8"]
    BB7["Block 7\n0x48457c\n0x484580"]
    BB8["Block 8\n0x4842e4\n0x4842e4"]
    BB9["Block 9\n0x4842e8\n0x4842f0"]
    BB10["Block 10\n0x4842f4\n0x484308"]
    BB11["Block 11\n0x48430c\n0x484318"]
    BB12["Block 12\n0x48431c\n0x48432c"]
    BB13["Block 13\n0x484330\n0x484338"]
    BB14["Block 14\n0x48433c\n0x484348"]
    BB15["Block 15\n0x48434c\n0x484360"]
    BB16["Block 16\n0x484364\n0x48436c"]
    BB17["Block 17\n0x484370\n0x48437c"]
    BB18["Block 18\n0x484380\n0x484388"]
    BB19["Block 19\n0x4845f0\n0x4845f8"]
    BB20["Block 20\n0x4845fc\n0x484600"]
    BB21["Block 21\n0x484604\n0x48460c"]
    BB22["Block 22\n0x484610\n0x484614"]
    BB23["Block 23\n0x484618\n0x484624"]
    BB24["Block 24\n0x48438c\n0x48438c"]
    BB25["Block 25\n0x484390\n0x484398"]
    BB26["Block 26\n0x48439c\n0x4843a8"]
    BB27["Block 27\n0x4843ac\n0x4843c0"]
    BB28["Block 28\n0x4843c4\n0x4843cc"]
    BB29["Block 29\n0x4843d0\n0x4843dc"]
    BB30["Block 30\n0x4843e0\n0x4843e8"]
    BB31["Block 31\n0x484628\n0x484630"]
    BB32["Block 32\n0x484634\n0x484638"]
    BB33["Block 33\n0x48463c\n0x484644"]
    BB34["Block 34\n0x484648\n0x48464c"]
    BB35["Block 35\n0x484650\n0x48465c"]
    BB36["Block 36\n0x4843ec\n0x4843ec"]
    BB37["Block 37\n0x4843f0\n0x484404"]
    BB38["Block 38\n0x484408\n0x484438"]
    BB39["Block 39\n0x4844b8\n0x4844d0"]
    BB40["Block 40\n0x4844d0\n0x4844d0"]
    BB41["Block 41\n0x4844d4\n0x4844e8"]
    BB42["Block 42\n0x4844ec\n0x4844ec"]
    BB43["Block 43\n0x4844f0\n0x4844f8"]
    BB44["Block 44\n0x4844fc\n0x484508"]
    BB45["Block 45\n0x48450c\n0x48452c"]
    BB46["Block 46\n0x4845a0\n0x4845b8"]
    BB47["Block 47\n0x4845bc\n0x4845d4"]
    BB48["Block 48\n0x484530\n0x484548"]
    BB49["Block 49\n0x48443c\n0x484468"]
    BB50["Block 50\n0x484468\n0x484468"]
    BB51["Block 51\n0x48446c\n0x484474"]
    BB52["Block 52\n0x484474\n0x484474"]
    BB53["Block 53\n0x484478\n0x48447c"]
    BB54["Block 54\n0x48447c\n0x48447c"]
    BB55["Block 55\n0x484480\n0x484484"]
    BB56["Block 56\n0x484484\n0x484484"]
    BB57["Block 57\n0x484488\n0x484490"]
    BB58["Block 58\n0x484490\n0x484490"]
    BB59["Block 59\n0x484494\n0x484498"]
    BB60["Block 60\n0x484498\n0x484498"]
    BB61["Block 61\n0x48449c\n0x4844a4"]
    BB62["Block 62\n0x4844a8\n0x4844ac"]
    BB63["Block 63\n0x48454c\n0x484550"]
    BB64["Block 64\n0x484554\n0x484558"]
    BB65["Block 65\n0x48455c\n0x484560"]
    BB66["Block 66\n0x484564\n0x484568"]
    BB67["Block 67\n0x48456c\n0x484570"]
    BB68["Block 68\n0x484574\n0x484578"]
    BB69["Block 69\n0x484588\n0x48458c"]
    BB70["Block 70\n0x484590\n0x484594"]
    BB71["Block 71\n0x484598\n0x48459c"]
    BB72["Block 72\n0x4845d8\n0x4845dc"]
    BB73["Block 73\n0x4845e0\n0x4845e4"]
    BB74["Block 74\n0x4845e8\n0x4845ec"]
    BB75["Block 75\n0x484660\n0x484664"]
    BB76["Block 76\n0x484668\n0x48466c"]
    BB77["Block 77\n0x484670\n0x484674"]
    BB78["Block 78\n0x484678\n0x48467c"]
    BB79["Block 79\n0x484680\n0x484684"]
    BB80["Block 80\n0x484688\n0x48468c"]
    BB81["Block 81\n0x484690\n0x484694"]
    BB82["Block 82\n0x484698\n0x48469c"]
    BB83["Block 83\n0x4846a0\n0x4846a0"]
    BB84["Block 84\n0x4844b0\n0x4844b4"]
    BB85["Block 85\n0x4846a4\n0x4846a4"]
    BB86["Block 86\n0x4846a8\n0x4846a8"]
    BB87["Block 87\n0x4846ac\n0x4846c0"]
    BB88["Block 88\n0x4846c4\n0x4846d0"]
    BB89["Block 89\n0x4846d4\n0x4846e4"]
    BB90["Block 90\n0x4846e8\n0x48471c"]
    BB91["Block 91\n0x48471c\n0x48471c"]
    BB92["Block 92\n0x484720\n0x484728"]
    BB93["Block 93\n0x484778\n0x484780"]
    BB94["Block 94\n0x48472c\n0x484730"]
    BB95["Block 95\n0x484780\n0x484780"]
    BB96["Block 96\n0x484734\n0x484734"]
    BB97["Block 97\n0x484738\n0x484740"]
    BB98["Block 98\n0x484744\n0x48474c"]
    BB99["Block 99\n0x484750\n0x484758"]
    BB100["Block 100\n0x48475c\n0x484764"]
    BB101["Block 101\n0x484768\n0x484774"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB87
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB87
    BB5 -->|"branch true"| BB8
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB87
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB87
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB87
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB49
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB87
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB87
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB87
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB87
    BB48 -->|"fallthrough"| BB87
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB84
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB85
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB85
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB85
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB85
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB85
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB85
    BB81 -->|"branch false"| BB86
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB90
    BB88 -->|"branch false"| BB94
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB94
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48426c | 0x484290 | 0 | 2 |
| 1 | 0x484294 | 0x484298 | 1 | 2 |
| 2 | 0x4842cc | 0x4842d0 | 1 | 1 |
| 3 | 0x48429c | 0x4842a4 | 1 | 2 |
| 4 | 0x4842d4 | 0x4842d8 | 1 | 2 |
| 5 | 0x4842dc | 0x4842e0 | 1 | 2 |
| 6 | 0x4842a8 | 0x4842c8 | 1 | 4 |
| 7 | 0x48457c | 0x484580 | 1 | 2 |
| 8 | 0x4842e4 | 0x4842e4 | 3 | 1 |
| 9 | 0x4842e8 | 0x4842f0 | 4 | 2 |
| 10 | 0x4842f4 | 0x484308 | 1 | 1 |
| 11 | 0x48430c | 0x484318 | 2 | 2 |
| 12 | 0x48431c | 0x48432c | 1 | 1 |
| 13 | 0x484330 | 0x484338 | 2 | 2 |
| 14 | 0x48433c | 0x484348 | 1 | 2 |
| 15 | 0x48434c | 0x484360 | 1 | 2 |
| 16 | 0x484364 | 0x48436c | 1 | 2 |
| 17 | 0x484370 | 0x48437c | 1 | 2 |
| 18 | 0x484380 | 0x484388 | 1 | 2 |
| 19 | 0x4845f0 | 0x4845f8 | 1 | 2 |
| 20 | 0x4845fc | 0x484600 | 1 | 2 |
| 21 | 0x484604 | 0x48460c | 1 | 2 |
| 22 | 0x484610 | 0x484614 | 1 | 2 |
| 23 | 0x484618 | 0x484624 | 1 | 1 |
| 24 | 0x48438c | 0x48438c | 9 | 1 |
| 25 | 0x484390 | 0x484398 | 3 | 2 |
| 26 | 0x48439c | 0x4843a8 | 1 | 2 |
| 27 | 0x4843ac | 0x4843c0 | 1 | 2 |
| 28 | 0x4843c4 | 0x4843cc | 1 | 2 |
| 29 | 0x4843d0 | 0x4843dc | 1 | 2 |
| 30 | 0x4843e0 | 0x4843e8 | 1 | 2 |
| 31 | 0x484628 | 0x484630 | 1 | 2 |
| 32 | 0x484634 | 0x484638 | 1 | 2 |
| 33 | 0x48463c | 0x484644 | 1 | 2 |
| 34 | 0x484648 | 0x48464c | 1 | 2 |
| 35 | 0x484650 | 0x48465c | 1 | 1 |
| 36 | 0x4843ec | 0x4843ec | 9 | 1 |
| 37 | 0x4843f0 | 0x484404 | 3 | 2 |
| 38 | 0x484408 | 0x484438 | 1 | 2 |
| 39 | 0x4844b8 | 0x4844d0 | 1 | 2 |
| 40 | 0x4844d0 | 0x4844d0 | 1 | 1 |
| 41 | 0x4844d4 | 0x4844e8 | 2 | 2 |
| 42 | 0x4844ec | 0x4844ec | 1 | 1 |
| 43 | 0x4844f0 | 0x4844f8 | 2 | 2 |
| 44 | 0x4844fc | 0x484508 | 1 | 2 |
| 45 | 0x48450c | 0x48452c | 1 | 2 |
| 46 | 0x4845a0 | 0x4845b8 | 1 | 2 |
| 47 | 0x4845bc | 0x4845d4 | 1 | 1 |
| 48 | 0x484530 | 0x484548 | 1 | 1 |
| 49 | 0x48443c | 0x484468 | 1 | 2 |
| 50 | 0x484468 | 0x484468 | 1 | 1 |
| 51 | 0x48446c | 0x484474 | 2 | 2 |
| 52 | 0x484474 | 0x484474 | 1 | 1 |
| 53 | 0x484478 | 0x48447c | 2 | 2 |
| 54 | 0x48447c | 0x48447c | 1 | 1 |
| 55 | 0x484480 | 0x484484 | 2 | 2 |
| 56 | 0x484484 | 0x484484 | 1 | 1 |
| 57 | 0x484488 | 0x484490 | 2 | 2 |
| 58 | 0x484490 | 0x484490 | 1 | 1 |
| 59 | 0x484494 | 0x484498 | 2 | 2 |
| 60 | 0x484498 | 0x484498 | 1 | 1 |
| 61 | 0x48449c | 0x4844a4 | 2 | 2 |
| 62 | 0x4844a8 | 0x4844ac | 1 | 2 |
| 63 | 0x48454c | 0x484550 | 2 | 2 |
| 64 | 0x484554 | 0x484558 | 1 | 2 |
| 65 | 0x48455c | 0x484560 | 1 | 1 |
| 66 | 0x484564 | 0x484568 | 2 | 2 |
| 67 | 0x48456c | 0x484570 | 1 | 2 |
| 68 | 0x484574 | 0x484578 | 1 | 1 |
| 69 | 0x484588 | 0x48458c | 2 | 2 |
| 70 | 0x484590 | 0x484594 | 1 | 2 |
| 71 | 0x484598 | 0x48459c | 1 | 1 |
| 72 | 0x4845d8 | 0x4845dc | 2 | 2 |
| 73 | 0x4845e0 | 0x4845e4 | 1 | 2 |
| 74 | 0x4845e8 | 0x4845ec | 1 | 1 |
| 75 | 0x484660 | 0x484664 | 2 | 2 |
| 76 | 0x484668 | 0x48466c | 1 | 2 |
| 77 | 0x484670 | 0x484674 | 1 | 1 |
| 78 | 0x484678 | 0x48467c | 2 | 2 |
| 79 | 0x484680 | 0x484684 | 1 | 2 |
| 80 | 0x484688 | 0x48468c | 1 | 1 |
| 81 | 0x484690 | 0x484694 | 2 | 2 |
| 82 | 0x484698 | 0x48469c | 1 | 2 |
| 83 | 0x4846a0 | 0x4846a0 | 1 | 1 |
| 84 | 0x4844b0 | 0x4844b4 | 1 | 1 |
| 85 | 0x4846a4 | 0x4846a4 | 8 | 1 |
| 86 | 0x4846a8 | 0x4846a8 | 3 | 1 |
| 87 | 0x4846ac | 0x4846c0 | 11 | 2 |
| 88 | 0x4846c4 | 0x4846d0 | 1 | 2 |
| 89 | 0x4846d4 | 0x4846e4 | 1 | 2 |
| 90 | 0x4846e8 | 0x48471c | 2 | 2 |
| 91 | 0x48471c | 0x48471c | 1 | 1 |
| 92 | 0x484720 | 0x484728 | 2 | 2 |
| 93 | 0x484778 | 0x484780 | 1 | 1 |
| 94 | 0x48472c | 0x484730 | 3 | 1 |
| 95 | 0x484780 | 0x484780 | 2 | 2 |
| 96 | 0x484734 | 0x484734 | 1 | 1 |
| 97 | 0x484738 | 0x484740 | 2 | 2 |
| 98 | 0x484744 | 0x48474c | 1 | 1 |
| 99 | 0x484750 | 0x484758 | 2 | 2 |
| 100 | 0x48475c | 0x484764 | 1 | 1 |
| 101 | 0x484768 | 0x484774 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 89 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x48426c\n0x484293"]
    BB1["Block 1\n0x484294\n0x48429b"]
    BB2["Block 2\n0x48429c\n0x4842a7"]
    BB3["Block 3\n0x4842a8\n0x4842b7"]
    BB4["Block 4\n0x4842b8\n0x4842c7"]
    BB5["Block 5\n0x4842c8\n0x4842cb"]
    BB6["Block 6\n0x4842cc\n0x4842d3"]
    BB7["Block 7\n0x4842d4\n0x4842db"]
    BB8["Block 8\n0x4842dc\n0x4842e3"]
    BB9["Block 9\n0x4842e4\n0x4842e7"]
    BB10["Block 10\n0x4842e8\n0x4842f3"]
    BB11["Block 11\n0x4842f4\n0x48430b"]
    BB12["Block 12\n0x48430c\n0x48431b"]
    BB13["Block 13\n0x48431c\n0x48432f"]
    BB14["Block 14\n0x484330\n0x48433b"]
    BB15["Block 15\n0x48433c\n0x48434b"]
    BB16["Block 16\n0x48434c\n0x484363"]
    BB17["Block 17\n0x484364\n0x48436f"]
    BB18["Block 18\n0x484370\n0x48437f"]
    BB19["Block 19\n0x484380\n0x48438b"]
    BB20["Block 20\n0x48438c\n0x48438f"]
    BB21["Block 21\n0x484390\n0x48439b"]
    BB22["Block 22\n0x48439c\n0x4843ab"]
    BB23["Block 23\n0x4843ac\n0x4843c3"]
    BB24["Block 24\n0x4843c4\n0x4843cf"]
    BB25["Block 25\n0x4843d0\n0x4843df"]
    BB26["Block 26\n0x4843e0\n0x4843eb"]
    BB27["Block 27\n0x4843ec\n0x4843ef"]
    BB28["Block 28\n0x4843f0\n0x484407"]
    BB29["Block 29\n0x484408\n0x48443b"]
    BB30["Block 30\n0x48443c\n0x4844a7"]
    BB31["Block 31\n0x4844a8\n0x4844af"]
    BB32["Block 32\n0x4844b0\n0x4844b7"]
    BB33["Block 33\n0x4844b8\n0x4844eb"]
    BB34["Block 34\n0x4844ec\n0x4844ef"]
    BB35["Block 35\n0x4844f0\n0x4844fb"]
    BB36["Block 36\n0x4844fc\n0x48450b"]
    BB37["Block 37\n0x48450c\n0x48452f"]
    BB38["Block 38\n0x484530\n0x48454b"]
    BB39["Block 39\n0x48454c\n0x484553"]
    BB40["Block 40\n0x484554\n0x48455b"]
    BB41["Block 41\n0x48455c\n0x484563"]
    BB42["Block 42\n0x484564\n0x48456b"]
    BB43["Block 43\n0x48456c\n0x484573"]
    BB44["Block 44\n0x484574\n0x48457b"]
    BB45["Block 45\n0x48457c\n0x484583"]
    BB46["Block 46\n0x484584\n0x484587"]
    BB47["Block 47\n0x484588\n0x48458f"]
    BB48["Block 48\n0x484590\n0x484597"]
    BB49["Block 49\n0x484598\n0x48459f"]
    BB50["Block 50\n0x4845a0\n0x4845bb"]
    BB51["Block 51\n0x4845bc\n0x4845d7"]
    BB52["Block 52\n0x4845d8\n0x4845df"]
    BB53["Block 53\n0x4845e0\n0x4845e7"]
    BB54["Block 54\n0x4845e8\n0x4845ef"]
    BB55["Block 55\n0x4845f0\n0x4845fb"]
    BB56["Block 56\n0x4845fc\n0x484603"]
    BB57["Block 57\n0x484604\n0x48460f"]
    BB58["Block 58\n0x484610\n0x484617"]
    BB59["Block 59\n0x484618\n0x484627"]
    BB60["Block 60\n0x484628\n0x484633"]
    BB61["Block 61\n0x484634\n0x48463b"]
    BB62["Block 62\n0x48463c\n0x484647"]
    BB63["Block 63\n0x484648\n0x48464f"]
    BB64["Block 64\n0x484650\n0x48465f"]
    BB65["Block 65\n0x484660\n0x484667"]
    BB66["Block 66\n0x484668\n0x48466f"]
    BB67["Block 67\n0x484670\n0x484677"]
    BB68["Block 68\n0x484678\n0x48467f"]
    BB69["Block 69\n0x484680\n0x484687"]
    BB70["Block 70\n0x484688\n0x48468f"]
    BB71["Block 71\n0x484690\n0x484697"]
    BB72["Block 72\n0x484698\n0x48469f"]
    BB73["Block 73\n0x4846a0\n0x4846a3"]
    BB74["Block 74\n0x4846a4\n0x4846a7"]
    BB75["Block 75\n0x4846a8\n0x4846ab"]
    BB76["Block 76\n0x4846ac\n0x4846c3"]
    BB77["Block 77\n0x4846c4\n0x4846d3"]
    BB78["Block 78\n0x4846d4\n0x4846e7"]
    BB79["Block 79\n0x4846e8\n0x48472b"]
    BB80["Block 80\n0x48472c\n0x484733"]
    BB81["Block 81\n0x484734\n0x484737"]
    BB82["Block 82\n0x484738\n0x484743"]
    BB83["Block 83\n0x484744\n0x48474f"]
    BB84["Block 84\n0x484750\n0x48475b"]
    BB85["Block 85\n0x48475c\n0x484767"]
    BB86["Block 86\n0x484768\n0x484777"]
    BB87["Block 87\n0x484778\n0x484783"]
    BB88["Block 88\n0x484784\n0x484787"]
    BB0 -->|"CONDITIONAL JUMP"| BB76
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB45
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB76
    BB5 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB76
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB55
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB60
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB76
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB74
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB76
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB76
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB50
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB76
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB74
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB74
    BB45 -->|"CONDITIONAL JUMP"| BB10
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB76
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB74
    BB50 -->|"CONDITIONAL JUMP"| BB76
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB76
    BB52 -->|"CONDITIONAL JUMP"| BB65
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB65
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB74
    BB55 -->|"CONDITIONAL JUMP"| BB20
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB20
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB20
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB20
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB20
    BB60 -->|"CONDITIONAL JUMP"| BB27
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB27
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB27
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB27
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB27
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB74
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB74
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB87
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB87 -->|"CONDITIONAL JUMP"| BB82
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB81
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48426c | 0x484293 | 10 |
| 1 | 0x484294 | 0x48429b | 2 |
| 2 | 0x48429c | 0x4842a7 | 3 |
| 3 | 0x4842a8 | 0x4842b7 | 4 |
| 4 | 0x4842b8 | 0x4842c7 | 4 |
| 5 | 0x4842c8 | 0x4842cb | 1 |
| 6 | 0x4842cc | 0x4842d3 | 2 |
| 7 | 0x4842d4 | 0x4842db | 2 |
| 8 | 0x4842dc | 0x4842e3 | 2 |
| 9 | 0x4842e4 | 0x4842e7 | 1 |
| 10 | 0x4842e8 | 0x4842f3 | 3 |
| 11 | 0x4842f4 | 0x48430b | 6 |
| 12 | 0x48430c | 0x48431b | 4 |
| 13 | 0x48431c | 0x48432f | 5 |
| 14 | 0x484330 | 0x48433b | 3 |
| 15 | 0x48433c | 0x48434b | 4 |
| 16 | 0x48434c | 0x484363 | 6 |
| 17 | 0x484364 | 0x48436f | 3 |
| 18 | 0x484370 | 0x48437f | 4 |
| 19 | 0x484380 | 0x48438b | 3 |
| 20 | 0x48438c | 0x48438f | 1 |
| 21 | 0x484390 | 0x48439b | 3 |
| 22 | 0x48439c | 0x4843ab | 4 |
| 23 | 0x4843ac | 0x4843c3 | 6 |
| 24 | 0x4843c4 | 0x4843cf | 3 |
| 25 | 0x4843d0 | 0x4843df | 4 |
| 26 | 0x4843e0 | 0x4843eb | 3 |
| 27 | 0x4843ec | 0x4843ef | 1 |
| 28 | 0x4843f0 | 0x484407 | 6 |
| 29 | 0x484408 | 0x48443b | 13 |
| 30 | 0x48443c | 0x4844a7 | 27 |
| 31 | 0x4844a8 | 0x4844af | 2 |
| 32 | 0x4844b0 | 0x4844b7 | 2 |
| 33 | 0x4844b8 | 0x4844eb | 13 |
| 34 | 0x4844ec | 0x4844ef | 1 |
| 35 | 0x4844f0 | 0x4844fb | 3 |
| 36 | 0x4844fc | 0x48450b | 4 |
| 37 | 0x48450c | 0x48452f | 9 |
| 38 | 0x484530 | 0x48454b | 7 |
| 39 | 0x48454c | 0x484553 | 2 |
| 40 | 0x484554 | 0x48455b | 2 |
| 41 | 0x48455c | 0x484563 | 2 |
| 42 | 0x484564 | 0x48456b | 2 |
| 43 | 0x48456c | 0x484573 | 2 |
| 44 | 0x484574 | 0x48457b | 2 |
| 45 | 0x48457c | 0x484583 | 2 |
| 46 | 0x484584 | 0x484587 | 1 |
| 47 | 0x484588 | 0x48458f | 2 |
| 48 | 0x484590 | 0x484597 | 2 |
| 49 | 0x484598 | 0x48459f | 2 |
| 50 | 0x4845a0 | 0x4845bb | 7 |
| 51 | 0x4845bc | 0x4845d7 | 7 |
| 52 | 0x4845d8 | 0x4845df | 2 |
| 53 | 0x4845e0 | 0x4845e7 | 2 |
| 54 | 0x4845e8 | 0x4845ef | 2 |
| 55 | 0x4845f0 | 0x4845fb | 3 |
| 56 | 0x4845fc | 0x484603 | 2 |
| 57 | 0x484604 | 0x48460f | 3 |
| 58 | 0x484610 | 0x484617 | 2 |
| 59 | 0x484618 | 0x484627 | 4 |
| 60 | 0x484628 | 0x484633 | 3 |
| 61 | 0x484634 | 0x48463b | 2 |
| 62 | 0x48463c | 0x484647 | 3 |
| 63 | 0x484648 | 0x48464f | 2 |
| 64 | 0x484650 | 0x48465f | 4 |
| 65 | 0x484660 | 0x484667 | 2 |
| 66 | 0x484668 | 0x48466f | 2 |
| 67 | 0x484670 | 0x484677 | 2 |
| 68 | 0x484678 | 0x48467f | 2 |
| 69 | 0x484680 | 0x484687 | 2 |
| 70 | 0x484688 | 0x48468f | 2 |
| 71 | 0x484690 | 0x484697 | 2 |
| 72 | 0x484698 | 0x48469f | 2 |
| 73 | 0x4846a0 | 0x4846a3 | 1 |
| 74 | 0x4846a4 | 0x4846a7 | 1 |
| 75 | 0x4846a8 | 0x4846ab | 1 |
| 76 | 0x4846ac | 0x4846c3 | 6 |
| 77 | 0x4846c4 | 0x4846d3 | 4 |
| 78 | 0x4846d4 | 0x4846e7 | 5 |
| 79 | 0x4846e8 | 0x48472b | 17 |
| 80 | 0x48472c | 0x484733 | 2 |
| 81 | 0x484734 | 0x484737 | 1 |
| 82 | 0x484738 | 0x484743 | 3 |
| 83 | 0x484744 | 0x48474f | 3 |
| 84 | 0x484750 | 0x48475b | 3 |
| 85 | 0x48475c | 0x484767 | 3 |
| 86 | 0x484768 | 0x484777 | 4 |
| 87 | 0x484778 | 0x484783 | 3 |
| 88 | 0x484784 | 0x484787 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 3 | 8 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 15 | 24 |
| 13 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 27 | 36 |
| 25 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 38 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 63 | 66 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 75 | 76 |
| 76 | 77 |
| 75 | 78 |
| 78 | 79 |
| 79 | 80 |
| 78 | 81 |
| 81 | 82 |
| 82 | 83 |
| 62 | 84 |
| 61 | 85 |
| 61 | 86 |
| 0 | 87 |
| 87 | 88 |
| 88 | 89 |
| 87 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 87 | 94 |
| 87 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 99 | 101 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 4 | 0..3 | 8, 87, 9, 7 | out_edges=4 |
| jump_table_candidate | 6 | 0x4842c8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000789, 8) |
| global_write | addr: (unique, 0x10000791, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007a1, 8) |
| global_write | addr: (unique, 0x100007b1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000040a, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x484280` | No | Yes | Update |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x48428c` | No | Yes | FindPlayerVehicle |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x4842ec` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x484304` | No | Yes | GetTouchPosition |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x484314` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x484328` | No | Yes | GetTouchPosition |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x484334` | No | Yes | IsTouchDown |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x484394` | No | Yes | IsTouchDown |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x484400` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x48442c` | No | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x484440` | No | Yes | GetTouchPosition |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4844f4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x484500` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x484528` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4845b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4846bc` | Yes | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4846e0` | No | Yes | strcmp |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x48473c` | No | Yes | IsTouchDown |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x484754` | No | Yes | IsTouchDown |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ffd8` | — | — | INDIRECTION | No | Yes |
| `0x8ad620` | — | — | DATA | No | Yes |
| `0x92aa90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | WRITE | Yes | Yes |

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
