_Part 1 of 2_ | [Next part](CAdjustableHUD_Update_0x43da60_2.md)

---

# Function: `Update`

> **Qualified Name:** `CAdjustableHUD::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43da60` |
| **Signature** | `void Update(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1868 |
| **Body Range** | `0x43da60` .. `0x43f78f` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:126
DWARF DIE: 27baf2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43da60
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void Update(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnableButtons @ 0x440270 | CAdjustableHUD
 * CALLEE: SetTextures @ 0x440440 | CAdjustableHUD
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * CALLEE: IsInsideRect @ 0x3203c0 | CWidget
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: RestoreDefaults @ 0x440af0 | CAdjustableHUD
 * CALLEE: PlaySelectSound @ 0x324a30 | (global)
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: OS_SystemForm @ 0x325670 | (global)
 * CALLEE: PlayNavSound @ 0x328f70 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: ~CAdjustableHUD @ 0x43f790 | CAdjustableHUD
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: PlayErrorSound @ 0x32c130 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAdjustableHUD @ 0x43d3a4 | CAdjustableHUD
 * CALLEE: PlayBackSound @ 0x329a50 | (global)
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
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
 * TYPE: undefined8 | undefined8
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 * TYPE: long | long
 * TYPE: CRect * | CRect
 * TYPE: bool * | bool
 * TYPE: int * | int
 * TYPE: OSPointerState | OSPointerState
 * TYPE: OSDeviceForm | OSDeviceForm
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* AdjustableHUD.cpp:126
   DWARF DIE: 27baf2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::Update(CAdjustableHUD *this)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  OSDeviceForm OVar6;
  int iVar7;
  OSPointerState OVar8;
  long lVar9;
  int *piVar10;
  CRect *pCVar11;
  bool *pbVar12;
  float *pfVar13;
  CRect *pCVar14;
  long lVar15;
  CAdjustableHUD *pCVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar20;
  CVector2D CVar19;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  CVector2D CVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined4 uVar51;
  float fVar52;
  float local_b4;
  ulonglong local_98;
  float local_90;
  float local_8c;
  ulonglong local_88;
  
  EnableButtons(this);
  SetTextures(this);
  bVar3 = CTouchInterface::IsTouchDown(lastDevice);
  if (bVar3) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int x@[???]
                       Unresolved local var: int y@[???] */
    this->m_bOverlappingDialog = false;
    local_98 = 0;
    LIB_PointerGetCoordinates(lastDevice,(int *)((long)&local_98 + 4),(int *)&local_98,(float *)0x0)
    ;
    iVar7 = this->m_nInitialTouchID;
    CVar19.x = (float)local_98._4_4_;
    CVar19.y = (float)(int)local_98;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    (this->m_vecCoords).x = CVar19.x;
    (this->m_vecCoords).y = CVar19.y;
    if (iVar7 != -1) goto LAB_0043ecc8;
    bVar3 = CWidget::IsInsideRect(CVar19,this->m_RectSave);
    if (bVar3) {
      iVar7 = 2;
LAB_0043ecc4:
      this->m_nInitialTouchID = iVar7;
    }
    else {
      bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectCancel);
      if (bVar3) {
        iVar7 = 3;
        goto LAB_0043ecc4;
      }
      bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectRestoreDefaults);
      if (bVar3) {
        iVar7 = 4;
        goto LAB_0043ecc4;
      }
      bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectOnFoot);
      if (bVar3) {
        this->m_nInitialTouchID = 0;
      }
      else {
        bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectInCar);
        if (bVar3) {
          iVar7 = 1;
          goto LAB_0043ecc4;
        }
      }
    }
LAB_0043ecc8:
    iVar7 = this->m_nSelectedButton;
    if (iVar7 == -1) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      CVar19 = this->m_vecCoords;
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: int ndx@[???] */
      piVar10 = &this->m_AdjustableButtons[0].m_nAdjustmentModeFlags;
      this->m_vecDragAnchor = CVar19;
      lVar9 = 0;
      do {
        if ((*piVar10 & this->m_nAdjustmentMode) != 0) {
          uVar33 = ((CRect *)(piVar10 + -8))->left;
          uVar37 = ((CRect *)(piVar10 + -8))->top;
                    /* Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: CVector2D vecClickDistance@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
          fVar46 = (float)*(undefined8 *)(piVar10 + -6);
          CVar29.x = -CVar19.x + ((float)uVar33 + fVar46) * 0.5;
          CVar29.y = -CVar19.y +
                     ((float)uVar37 + (float)((ulong)*(undefined8 *)(piVar10 + -6) >> 0x20)) * 0.5;
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Magnitude(CVector2D * this) */
          if (SQRT(CVar29.x * CVar29.x + CVar29.y * CVar29.y) < ABS(fVar46 - (float)uVar33) * 0.5) {
            this->m_nSelectedButton = (int)lVar9;
            this->m_vecDragOffset = CVar29;
            this->m_bMovedButton = false;
            cVar1 = this->m_bQueuedExit;
            goto joined_r0x0043f3e0;
          }
        }
        piVar10 = piVar10 + 0xc;
        bVar3 = lVar9 < 0x12;
        lVar9 = lVar9 + 1;
      } while (bVar3);
    }
    else {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CRect RectScreen@[???] */
      fVar48 = this->m_AdjustableButtons[iVar7].m_RectScreen.left;
      fVar46 = this->m_AdjustableButtons[iVar7].m_RectScreen.top;
      fVar50 = this->m_AdjustableButtons[iVar7].m_RectScreen.right;
      fVar49 = this->m_AdjustableButtons[iVar7].m_RectScreen.bottom;
      iVar7 = LIB_KeyboardPressed(KK_ARROWLEFT);
      if ((iVar7 != 0) || (iVar7 = LIB_KeyboardPressed(KK_A), iVar7 != 0)) {
        fVar48 = fVar48 + -1.0;
        fVar50 = fVar50 + -1.0;
        bUsedKeyboard = '\x01';
      }
      iVar7 = LIB_KeyboardPressed(KK_ARROWRIGHT);
      if ((iVar7 != 0) || (iVar7 = LIB_KeyboardPressed(KK_D), iVar7 != 0)) {
        fVar48 = fVar48 + 1.0;
        fVar50 = fVar50 + 1.0;
        bUsedKeyboard = '\x01';
      }
      iVar7 = LIB_KeyboardPressed(KK_ARROWUP);
      if ((iVar7 != 0) || (iVar7 = LIB_KeyboardPressed(KK_W), iVar7 != 0)) {
        fVar46 = fVar46 + -1.0;
        fVar49 = fVar49 + -1.0;
        bUsedKeyboard = '\x01';
      }
      iVar7 = LIB_KeyboardPressed(KK_ARROWDOWN);
      if ((iVar7 == 0) && (iVar7 = LIB_KeyboardPressed(KK_S), iVar7 == 0)) {
        if (bUsedKeyboard == '\x01') goto LAB_0043eda4;
      }
      else {
        fVar46 = fVar46 + 1.0;
        fVar49 = fVar49 + 1.0;
        bUsedKeyboard = '\x01';
LAB_0043eda4:
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: float fSize@[???]
                       Unresolved local var: CVector2D vecCandidate@[???] */
                    /* Begin: inline void ConstrainToDraggableRegion(CAdjustableHUD * this,
                       CVector2D * vecOrigin, float fSize)
                       Unresolved local var: float fBottom@[???] */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
        fVar25 = (float)RsGlobal.screenHeight;
        fVar47 = ABS(this->m_AdjustableButtons[this->m_nSelectedButton].m_RectScreen.right -
                     this->m_AdjustableButtons[this->m_nSelectedButton].m_RectScreen.left) * 0.5;
        fVar26 = (float)RsGlobal.screenWidth * 0.0;
        fVar48 = (fVar48 + fVar50) * 0.5;
        fVar50 = fVar26 + fVar47;
        if (fVar48 <= fVar50) {
          fVar48 = fVar50;
        }
                    /* Begin: inline float GetTopAreaHeight(void)
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fOriginX@[???] */
        local_88 = 0;
        local_8c = 0.0;
        fVar50 = (float)NEON_fminnm(fVar48,((float)RsGlobal.screenWidth - fVar26) - fVar47);
        uVar51 = NEON_fminnm((fVar25 - fVar47) + fVar25 * -0.067,(fVar25 - fVar25 * 0.0) - fVar47);
        local_90 = 0.0;
        CTouchInterface::GetWidgetPosition
                  (WIDGET_POSITION_PLAYER_INFO,(float *)((long)&local_88 + 4),(float *)&local_88,
                   &local_8c,&local_90);
                    /* Begin: inline bool IsWideAspect(void) */
        OS_ScreenGetWidth();
        OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
        OS_ScreenGetWidth();
        OS_ScreenGetHeight();
        uVar4 = this->m_nSelectedButton;
        pCVar11 = &this->m_AdjustableButtons[(int)uVar4].m_RectScreen;
        pfVar13 = &this->m_AdjustableButtons[(int)uVar4].m_RectScreen.right;
                    /* Begin: inline bool IsValidPosition(CAdjustableHUD * this, CVector2D *
                       vecOrigin, float fScale, CVector2D * pvecObstruction)
                       Unresolved local var: float fClosestButton@[???]
                       Begin: lexical_block_0_1_0_2_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
        fVar48 = 999999.9;
        lVar9 = 0;
                    /* Begin: inline float Min(float v1, float v2) */
        fVar46 = (float)NEON_fminnm((fVar49 + fVar46) * 0.5,uVar51);
        pCVar14 = &this->m_AdjustableButtons[0].m_RectScreen;
        do {
          if (((-lVar9 != (ulong)uVar4) && (*(bool *)((long)(pCVar14 + 2) + 5) != false)) &&
             ((*(uint *)(pCVar14 + 2) & this->m_nAdjustmentMode) != 0)) {
                    /* Begin: lexical_block_0_1_0_2_0_0
                       Unresolved local var: float fOriginDistance@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
            fVar49 = (pCVar14->top + pCVar14->bottom) * 0.5 - fVar46;
                    /* Begin: inline float Width(CRect * this) */
            fVar25 = (pCVar14->left + pCVar14->right) * 0.5 - fVar50;
                    /* Begin: inline float Magnitude(CVector2D * this) */
            fVar49 = SQRT(fVar49 * fVar49 + fVar25 * fVar25);
            bVar3 = false;
            bVar2 = false;
            if (fVar49 < ABS(*pfVar13 - pCVar11->left) * 0.5 +
                         ABS(pCVar14->right - pCVar14->left) * 0.5) {
              bVar3 = false;
              bVar2 = true;
              if (!NAN(fVar49) && !NAN(fVar48)) {
                bVar3 = fVar49 < fVar48;
                bVar2 = false;
              }
            }
            if (bVar3 != bVar2) {
              fVar48 = fVar49;
            }
          }
          lVar9 = lVar9 + -1;
          pCVar14 = pCVar14 + 3;
        } while (lVar9 != -0x13);
        if (fVar48 == 999999.9) {
          pCVar11->left = fVar50 - fVar47;
          this->m_AdjustableButtons[(int)uVar4].m_RectScreen.top = fVar47 + fVar46;
          *pfVar13 = fVar47 + fVar50;
          this->m_AdjustableButtons[(int)uVar4].m_RectScreen.bottom = fVar46 - fVar47;
        }
      }
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      fVar46 = (this->m_vecCoords).x;
      fVar48 = (this->m_vecCoords).y;
      fVar25 = fVar48 - (this->m_vecDragAnchor).y;
      fVar49 = fVar46 - (this->m_vecDragAnchor).x;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar50 = (float)RsGlobal.screenWidth;
      if (SQRT(fVar25 * fVar25 + fVar49 * fVar49) <= fVar50 * 0.0025) {
        if (this->m_bMovedButton == false) goto LAB_0043f458;
      }
      else {
        this->m_bMovedButton = true;
      }
                    /* Begin: lexical_block_0_1_3 - Disjoint
                       Unresolved local var: float fSize@[???]
                       Unresolved local var: CVector2D vecCandidate@[???]
                       Unresolved local var: CVector2D vecObstruction@[???] */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
      fVar46 = fVar46 + (this->m_vecDragOffset).x;
      fVar26 = (this->m_vecDragOffset).y;
      fVar49 = 0.0;
                    /* Begin: inline void ConstrainToDraggableRegion(CAdjustableHUD * this,
                       CVector2D * vecOrigin, float fSize)
                       Unresolved local var: float fBottom@[???] */
      fVar47 = ABS(this->m_AdjustableButtons[this->m_nSelectedButton].m_RectScreen.right -
                   this->m_AdjustableButtons[this->m_nSelectedButton].m_RectScreen.left) * 0.5;
      fVar25 = fVar47 + fVar50 * 0.0;
      if (fVar46 <= fVar25) {
        fVar46 = fVar25;
      }
      fVar25 = (float)RsGlobal.screenHeight;
      fVar52 = (float)NEON_fminnm(fVar46,(fVar50 - fVar50 * 0.0) - fVar47);
                    /* Begin: inline float GetTopAreaHeight(void)
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fOriginX@[???] */
      local_88 = 0;
      local_8c = 0.0;
      uVar51 = NEON_fminnm((fVar25 - fVar47) + fVar25 * -0.067,(fVar25 - fVar25 * 0.0) - fVar47);
      local_90 = 0.0;
      CTouchInterface::GetWidgetPosition
                (WIDGET_POSITION_PLAYER_INFO,(float *)((long)&local_88 + 4),(float *)&local_88,
                 &local_8c,&local_90);
                    /* Begin: inline bool IsWideAspect(void) */
      OS_ScreenGetWidth();
      OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
      OS_ScreenGetWidth();
      OS_ScreenGetHeight();
      uVar4 = this->m_nSelectedButton;
      pCVar11 = &this->m_AdjustableButtons[(int)uVar4].m_RectScreen;
      fVar46 = 999999.9;
      pfVar13 = &this->m_AdjustableButtons[(int)uVar4].m_RectScreen.right;
                    /* Begin: inline float Max(float v1, float v2) */
      lVar9 = 0;
                    /* Begin: inline bool IsValidPosition(CAdjustableHUD * this, CVector2D *
                       vecOrigin, float fScale, CVector2D * pvecObstruction)
                       Unresolved local var: float fClosestButton@[???]
                       Begin: lexical_block_0_1_3_2_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
      pCVar14 = &this->m_AdjustableButtons[0].m_RectScreen;
                    /* Begin: inline float Min(float v1, float v2) */
      fVar50 = (float)NEON_fminnm(fVar48 + fVar26,uVar51);
      fVar48 = 0.0;
      do {
        if (((-lVar9 != (ulong)uVar4) && (*(bool *)((long)(pCVar14 + 2) + 5) != false)) &&
           ((*(uint *)(pCVar14 + 2) & this->m_nAdjustmentMode) != 0)) {
                    /* Begin: lexical_block_0_1_3_2_0_0
                       Unresolved local var: float fOriginDistance@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
          fVar25 = (pCVar14->top + pCVar14->bottom) * 0.5;
                    /* Begin: inline float Width(CRect * this) */
          fVar26 = (pCVar14->left + pCVar14->right) * 0.5;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
          fVar45 = fVar25 - fVar50;
          fVar40 = fVar26 - fVar52;
                    /* Begin: inline float Magnitude(CVector2D * this) */
          fVar40 = SQRT(fVar45 * fVar45 + fVar40 * fVar40);
          if (fVar40 < fVar46 &&
              fVar40 < ABS(*pfVar13 - pCVar11->left) * 0.5 +
                       ABS(pCVar14->right - pCVar14->left) * 0.5) {
            fVar49 = fVar26;
            fVar46 = fVar40;
            fVar48 = fVar25;
          }
        }
        lVar9 = lVar9 + -1;
        pCVar14 = pCVar14 + 3;
      } while (lVar9 != -0x13);
      if (fVar46 == 999999.9) {
        piVar10 = &this->m_AdjustableButtons[(long)(int)uVar4 + -3].m_nAdjustmentModeFlags;
        pCVar11->left = fVar52 - fVar47;
        piVar10[0x1d] = (int)(fVar47 + fVar50);
        *pfVar13 = fVar47 + fVar52;
LAB_0043f40c:
        piVar10[0x1f] = (int)(fVar50 - fVar47);
        cVar1 = this->m_bQueuedExit;
        goto joined_r0x0043f3e0;
      }
                    /* Begin: lexical_block_0_1_3_3 - Disjoint
                       Unresolved local var: int ndx@[???] */
      iVar7 = 0;
      do {
                    /* Begin: lexical_block_0_1_3_3_0 - Disjoint
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CVector2D vecAngle@[???]
                       Unresolved local var: CVector2D vecLerp@[???]
                       Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
        fVar50 = ((this->m_vecCoords).x + (this->m_vecDragOffset).x) - fVar49;
        fVar46 = ((this->m_vecCoords).y + (this->m_vecDragOffset).y) - fVar48;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
        fVar25 = fVar46 * fVar46 + fVar50 * fVar50;
        if (fVar25 <= 0.0) {
          fVar50 = 1.0;
        }
        else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
          fVar25 = 1.0 / SQRT(fVar25);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
          fVar50 = fVar50 * fVar25;
          fVar46 = fVar46 * fVar25;
        }
                    /* Begin: inline void ConstrainToDraggableRegion(CAdjustableHUD * this,
                       CVector2D * vecOrigin, float fSize)
                       Unresolved local var: float fBottom@[???] */
        fVar25 = (float)RsGlobal.screenHeight;
        uVar51 = NEON_fminnm((fVar25 - fVar47) + fVar25 * -0.067,(fVar25 - fVar25 * 0.0) - fVar47);
        fVar26 = (float)RsGlobal.screenWidth;
                    /* Begin: inline float GetTopAreaHeight(void)
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
        fVar25 = fVar26 * 0.002 * (float)iVar7;
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
        local_88 = 0;
        local_8c = 0.0;
        fVar26 = (float)NEON_fminnm(fVar49 + fVar25 * fVar50,(fVar26 - fVar26 * 0.0) - fVar47);
        local_90 = 0.0;
        CTouchInterface::GetWidgetPosition
                  (WIDGET_POSITION_PLAYER_INFO,(float *)((long)&local_88 + 4),(float *)&local_88,
                   &local_8c,&local_90);
                    /* Begin: inline bool IsWideAspect(void) */
        OS_ScreenGetWidth();
        OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
        OS_ScreenGetWidth();
        OS_ScreenGetHeight();
        uVar4 = this->m_nSelectedButton;
        lVar9 = 0;
                    /* Begin: inline float Width(CRect * this) */
        pfVar13 = &this->m_AdjustableButtons[(int)uVar4].m_RectScreen.right;
        pCVar11 = &this->m_AdjustableButtons[(int)uVar4].m_RectScreen;
                    /* Begin: inline bool IsValidPosition(CAdjustableHUD * this, CVector2D *
                       vecOrigin, float fScale, CVector2D * pvecObstruction)
                       Unresolved local var: float fClosestButton@[???]
                       Begin: lexical_block_0_1_3_3_0_6_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
        fVar50 = (float)NEON_fminnm(fVar48 + fVar25 * fVar46,uVar51);
        pCVar14 = &this->m_AdjustableButtons[0].m_RectScreen;
        fVar46 = 999999.9;
        do {
          if (((-lVar9 != (ulong)uVar4) && (*(bool *)((long)(pCVar14 + 2) + 5) != false)) &&
             ((*(uint *)(pCVar14 + 2) & this->m_nAdjustmentMode) != 0)) {
                    /* Begin: lexical_block_0_1_3_3_0_6_0_0
                       Unresolved local var: float fOriginDistance@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
            fVar25 = (pCVar14->top + pCVar14->bottom) * 0.5 - fVar50;
                    /* Begin: inline float Width(CRect * this) */
            fVar52 = (pCVar14->left + pCVar14->right) * 0.5 - fVar26;
                    /* Begin: inline float Magnitude(CVector2D * this) */
            fVar25 = SQRT(fVar25 * fVar25 + fVar52 * fVar52);
            bVar3 = false;
            bVar2 = false;
            if (fVar25 < ABS(*pfVar13 - pCVar11->left) * 0.5 +
                         ABS(pCVar14->right - pCVar14->left) * 0.5) {
              bVar3 = false;
              bVar2 = true;
              if (!NAN(fVar25) && !NAN(fVar46)) {
                bVar3 = fVar25 < fVar46;
                bVar2 = false;
              }
            }
            if (bVar3 != bVar2) {
              fVar46 = fVar25;
            }
          }
          lVar9 = lVar9 + -1;
          pCVar14 = pCVar14 + 3;
        } while (lVar9 != -0x13);
        if (fVar46 == 999999.9) {
          piVar10 = &this->m_AdjustableButtons[(long)(int)uVar4 + -3].m_nAdjustmentModeFlags;
          pCVar11->left = fVar26 - fVar47;
          piVar10[0x1d] = (int)(fVar47 + fVar50);
          *pfVar13 = fVar47 + fVar26;
          goto LAB_0043f40c;
        }
        bVar3 = iVar7 < 99;
        iVar7 = iVar7 + 1;
      } while (bVar3);
    }
  }
  else {
    iVar7 = this->m_nInitialTouchID;
    if (iVar7 == 2) {
      bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectSave);
      if (!bVar3) {
        iVar7 = this->m_nInitialTouchID;
        goto LAB_0043db34;
      }
      this->m_bQueuedExit = true;
    }
    else {
LAB_0043db34:
      if (((iVar7 == 3) &&
          (bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectCancel), bVar3)) ||
         (bVar3 = CHID::IsReleased(HID_MAPPING_MENU_BACK), bVar3)) {
                    /* Begin: inline void RestoreButtonPositions(CAdjustableHUD * this) */
        fVar46 = this->m_SavedButtonPositions[0].bottom;
        fVar48 = this->m_SavedButtonPositions[0].left;
        fVar49 = this->m_SavedButtonPositions[0].top;
        this->m_AdjustableButtons[0].m_RectScreen.right = this->m_SavedButtonPositions[0].right;
        this->m_AdjustableButtons[0].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[0].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[0].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[1].bottom;
        fVar48 = this->m_SavedButtonPositions[1].left;
        fVar49 = this->m_SavedButtonPositions[1].top;
        this->m_AdjustableButtons[1].m_RectScreen.right = this->m_SavedButtonPositions[1].right;
        this->m_AdjustableButtons[1].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[1].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[1].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[2].bottom;
        fVar48 = this->m_SavedButtonPositions[2].left;
        fVar49 = this->m_SavedButtonPositions[2].top;
        this->m_AdjustableButtons[2].m_RectScreen.right = this->m_SavedButtonPositions[2].right;
        this->m_AdjustableButtons[2].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[2].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[2].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[3].bottom;
        fVar48 = this->m_SavedButtonPositions[3].left;
        fVar49 = this->m_SavedButtonPositions[3].top;
        this->m_AdjustableButtons[3].m_RectScreen.right = this->m_SavedButtonPositions[3].right;
        this->m_AdjustableButtons[3].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[3].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[3].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[4].bottom;
        fVar48 = this->m_SavedButtonPositions[4].left;
        fVar49 = this->m_SavedButtonPositions[4].top;
        this->m_AdjustableButtons[4].m_RectScreen.right = this->m_SavedButtonPositions[4].right;
        this->m_AdjustableButtons[4].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[4].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[4].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[5].bottom;
        fVar48 = this->m_SavedButtonPositions[5].left;
        fVar49 = this->m_SavedButtonPositions[5].top;
        this->m_AdjustableButtons[5].m_RectScreen.right = this->m_SavedButtonPositions[5].right;
        this->m_AdjustableButtons[5].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[5].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[5].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[6].bottom;
        fVar48 = this->m_SavedButtonPositions[6].left;
        fVar49 = this->m_SavedButtonPositions[6].top;
        this->m_AdjustableButtons[6].m_RectScreen.right = this->m_SavedButtonPositions[6].right;
        this->m_AdjustableButtons[6].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[6].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[6].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[7].bottom;
        fVar48 = this->m_SavedButtonPositions[7].left;
        fVar49 = this->m_SavedButtonPositions[7].top;
        this->m_AdjustableButtons[7].m_RectScreen.right = this->m_SavedButtonPositions[7].right;
        this->m_AdjustableButtons[7].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[7].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[7].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[8].bottom;
        fVar48 = this->m_SavedButtonPositions[8].left;
        fVar49 = this->m_SavedButtonPositions[8].top;
        this->m_AdjustableButtons[8].m_RectScreen.right = this->m_SavedButtonPositions[8].right;
        this->m_AdjustableButtons[8].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[8].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[8].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[9].bottom;
        fVar48 = this->m_SavedButtonPositions[9].left;
        fVar49 = this->m_SavedButtonPositions[9].top;
        this->m_AdjustableButtons[9].m_RectScreen.right = this->m_SavedButtonPositions[9].right;
        this->m_AdjustableButtons[9].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[9].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[9].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[10].bottom;
        fVar48 = this->m_SavedButtonPositions[10].left;
        fVar49 = this->m_SavedButtonPositions[10].top;
        this->m_AdjustableButtons[10].m_RectScreen.right = this->m_SavedButtonPositions[10].right;
        this->m_AdjustableButtons[10].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[10].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[10].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[0xb].bottom;
        fVar48 = this->m_SavedButtonPositions[0xb].left;
        fVar49 = this->m_SavedButtonPositions[0xb].top;
        this->m_AdjustableButtons[0xb].m_RectScreen.right = this->m_SavedButtonPositions[0xb].right;
        this->m_AdjustableButtons[0xb].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[0xb].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[0xb].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[0xc].bottom;
        fVar48 = this->m_SavedButtonPositions[0xc].left;
        fVar49 = this->m_SavedButtonPositions[0xc].top;
        this->m_AdjustableButtons[0xc].m_RectScreen.right = this->m_SavedButtonPositions[0xc].right;
        this->m_AdjustableButtons[0xc].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[0xc].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[0xc].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[0xd].bottom;
        fVar48 = this->m_SavedButtonPositions[0xd].left;
        fVar49 = this->m_SavedButtonPositions[0xd].top;
        this->m_AdjustableButtons[0xd].m_RectScreen.right = this->m_SavedButtonPositions[0xd].right;
        this->m_AdjustableButtons[0xd].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[0xd].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[0xd].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[0xe].bottom;
        fVar48 = this->m_SavedButtonPositions[0xe].left;
        fVar49 = this->m_SavedButtonPositions[0xe].top;
        this->m_AdjustableButtons[0xe].m_RectScreen.right = this->m_SavedButtonPositions[0xe].right;
        this->m_AdjustableButtons[0xe].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[0xe].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[0xe].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[0xf].bottom;
        fVar48 = this->m_SavedButtonPositions[0xf].left;
        fVar49 = this->m_SavedButtonPositions[0xf].top;
        this->m_AdjustableButtons[0xf].m_RectScreen.right = this->m_SavedButtonPositions[0xf].right;
        this->m_AdjustableButtons[0xf].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[0xf].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[0xf].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[0x10].bottom;
        fVar48 = this->m_SavedButtonPositions[0x10].left;
        fVar49 = this->m_SavedButtonPositions[0x10].top;
        this->m_AdjustableButtons[0x10].m_RectScreen.right =
             this->m_SavedButtonPositions[0x10].right;
        this->m_AdjustableButtons[0x10].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[0x10].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[0x10].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[0x11].bottom;
        fVar48 = this->m_SavedButtonPositions[0x11].left;
        fVar49 = this->m_SavedButtonPositions[0x11].top;
        this->m_AdjustableButtons[0x11].m_RectScreen.right =
             this->m_SavedButtonPositions[0x11].right;
        this->m_AdjustableButtons[0x11].m_RectScreen.bottom = fVar46;
        this->m_AdjustableButtons[0x11].m_RectScreen.left = fVar48;
        this->m_AdjustableButtons[0x11].m_RectScreen.top = fVar49;
        fVar46 = this->m_SavedButtonPositions[0x12].right;
        fVar48 = this->m_SavedButtonPositions[0x12].bottom;
        fVar49 = this->m_SavedButtonPositions[0x12].left;
        fVar50 = this->m_SavedButtonPositions[0x12].top;
        this->m_bQueuedExit = true;
        this->m_AdjustableButtons[0x12].m_RectScreen.right = fVar46;
        this->m_AdjustableButtons[0x12].m_RectScreen.bottom = fVar48;
        this->m_AdjustableButtons[0x12].m_RectScreen.left = fVar49;
        this->m_AdjustableButtons[0x12].m_RectScreen.top = fVar50;
      }
      else {
        iVar7 = this->m_nInitialTouchID;
        if (iVar7 == 4) {
          bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectRestoreDefaults);
          if (bVar3) {
            RestoreDefaults(this);
            PlaySelectSound();
            goto LAB_0043dc4c;
          }
          iVar7 = this->m_nInitialTouchID;
        }
        if (iVar7 == 0) {
          bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectOnFoot);
          if (!bVar3) {
            iVar7 = this->m_nInitialTouchID;
            goto LAB_0043ec6c;
          }
          if (this->m_nAdjustmentMode == 1) goto LAB_0043dc4c;
          PlayNavSound();
          iVar7 = 1;
        }
        else {
LAB_0043ec6c:
          if (((iVar7 != 1) ||
              (bVar3 = CWidget::IsInsideRect(this->m_vecCoords,this->m_RectInCar), !bVar3)) ||
             (this->m_nAdjustmentMode == 2)) goto LAB_0043dc4c;
          PlayNavSound();
          iVar7 = 2;
        }
        this->m_nAdjustmentMode = iVar7;
      }
    }
LAB_0043dc4c:
    iVar7 = this->m_nSelectedButton;
    this->m_nInitialTouchID = -1;
    if ((iVar7 != -1) && (this->m_bMovedButton == false)) {
      if (bUsedKeyboard == '\x01') {
        bUsedKeyboard = '\0';
      }
      else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fNewScale@[???]
                       Unresolved local var: float fSmallestDiff@[???]
                       Unresolved local var: float fButtonWidth@[???]
                       Unresolved local var: OSDeviceForm DeviceForm@[???]
                       Unresolved local var: CRect RectButton@[???]
                       Unresolved local var: CRect RectCandidate@[???]
                       Unresolved local var: CVector2D vecCandidate@[???]
                       Unresolved local var: CVector2D vecObstruction@[???] */
        uVar18 = this->m_AdjustableButtons[iVar7].m_RectScreen.left;
        uVar20 = this->m_AdjustableButtons[iVar7].m_RectScreen.top;
        uVar21 = this->m_AdjustableButtons[iVar7].m_RectScreen.right;
        uVar23 = this->m_AdjustableButtons[iVar7].m_RectScreen.bottom;
                    /* Begin: inline float Width(CRect * this) */
        fVar48 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
        uVar4 = OS_ScreenGetWidth();
        uVar5 = OS_ScreenGetHeight();
        fVar46 = 30.0;
        if ((float)uVar4 / (float)uVar5 <= 1.9) {
          fVar46 = 0.0;
        }
        fVar48 = (ABS((float)uVar21 - (float)uVar18) / ((fVar48 - fVar46) / 640.0)) * 0.5;
        OVar6 = OS_SystemForm();
                    /* Begin: inline bool IsWideAspect(void) */
        uVar4 = OS_ScreenGetWidth();
        uVar5 = OS_ScreenGetHeight();
        fVar46 = 0.85;
        if ((float)uVar4 / (float)uVar5 <= 1.9) {
          fVar46 = 1.0;
        }
        local_b4 = 1.0;
        if (OVar6 == OSDF_Phone) {
          fVar50 = 999.9;
          fVar49 = 0.0;
          if (ABS(fVar48 + fVar46 * -42.0) < 999.9) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar50 = ABS(fVar48 - (float)(&DAT_008391ac)[1.9 < (float)uVar4 / (float)uVar5]);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = 9.775001;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar49 = 11.5;
            }
            fVar25 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar49 * ((fVar25 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          if (ABS(fVar48 - (float)(&DAT_0083919c)[1.9 < (float)uVar4 / (float)uVar5]) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar50 = ABS(fVar48 - (float)(&DAT_0083919c)[1.9 < (float)uVar4 / (float)uVar5]);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = (float)(&DAT_008391ac)[1.9 < (float)uVar4 / (float)uVar5];
            fVar25 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar49 * ((fVar25 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          if (ABS(fVar48 - (float)(&DAT_008391a4)[1.9 < (float)uVar4 / (float)uVar5]) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar50 = ABS(fVar48 - (float)(&DAT_008391a4)[1.9 < (float)uVar4 / (float)uVar5]);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = (float)(&DAT_0083919c)[1.9 < (float)uVar4 / (float)uVar5];
            fVar25 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar49 * ((fVar25 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar25 = 24.650002;
          fVar46 = fVar25;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar46 = 29.0;
          }
          if (ABS(fVar48 - fVar46) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = fVar25;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 29.0;
            }
            fVar50 = ABS(fVar48 - fVar46);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = (float)(&DAT_008391a4)[1.9 < (float)uVar4 / (float)uVar5];
            fVar26 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar49 * ((fVar26 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar26 = 20.400002;
          fVar46 = fVar26;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar46 = 24.0;
          }
          if (ABS(fVar48 - fVar46) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = fVar26;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 24.0;
            }
            fVar50 = ABS(fVar48 - fVar46);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar25 = 29.0;
            }
            fVar49 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar25 * ((fVar49 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar25 = 14.450001;
          fVar46 = fVar25;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar46 = 17.0;
          }
          if (ABS(fVar48 - fVar46) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = fVar25;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 17.0;
            }
            fVar50 = ABS(fVar48 - fVar46);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar26 = 24.0;
            }
            fVar49 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar26 * ((fVar49 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar46 = 11.900001;
          fVar26 = fVar46;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar26 = 14.0;
          }
          if (ABS(fVar48 - fVar26) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = fVar46;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar49 = 14.0;
            }
            fVar50 = ABS(fVar48 - fVar49);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar25 = 17.0;
            }
            fVar26 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar49 = 0.0;
            }
            fVar49 = fVar25 * ((fVar26 - fVar49) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar25 = 9.775001;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar25 = 11.5;
          }
          if (ABS(fVar48 - fVar25) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            OS_ScreenGetWidth();
            OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 14.0;
            }
LAB_0043e864:
            fVar49 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar48 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar48 = 0.0;
            }
            fVar49 = fVar46 * ((fVar49 - fVar48) / 640.0);
          }
        }
        else {
          fVar49 = 0.0;
          fVar50 = 999.9;
          if (ABS(fVar48 + fVar46 * -36.0) < 999.9) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar50 = ABS(fVar48 - (float)(&DAT_0083919c)[1.9 < (float)uVar4 / (float)uVar5]);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = 9.775001;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar49 = 11.5;
            }
            fVar25 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar49 * ((fVar25 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          if (ABS(fVar48 - (float)(&DAT_008391a4)[1.9 < (float)uVar4 / (float)uVar5]) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar50 = ABS(fVar48 - (float)(&DAT_008391a4)[1.9 < (float)uVar4 / (float)uVar5]);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = (float)(&DAT_0083919c)[1.9 < (float)uVar4 / (float)uVar5];
            fVar25 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar49 * ((fVar25 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar25 = 24.650002;
          fVar46 = fVar25;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar46 = 29.0;
          }
          if (ABS(fVar48 - fVar46) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = fVar25;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 29.0;
            }
            fVar50 = ABS(fVar48 - fVar46);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = (float)(&DAT_008391a4)[1.9 < (float)uVar4 / (float)uVar5];
            fVar26 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar49 * ((fVar26 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar26 = 20.400002;
          fVar46 = fVar26;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar46 = 24.0;
          }
          if (ABS(fVar48 - fVar46) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = fVar26;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 24.0;
            }
            fVar50 = ABS(fVar48 - fVar46);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar25 = 29.0;
            }
            fVar49 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar25 * ((fVar49 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar25 = 14.450001;
          fVar46 = fVar25;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar46 = 17.0;
          }
          if (ABS(fVar48 - fVar46) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = fVar25;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 17.0;
            }
            fVar50 = ABS(fVar48 - fVar46);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar26 = 24.0;
            }
            fVar49 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar46 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 0.0;
            }
            fVar49 = fVar26 * ((fVar49 - fVar46) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar46 = 11.900001;
          fVar26 = fVar46;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar26 = 14.0;
          }
          if (ABS(fVar48 - fVar26) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = fVar46;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar49 = 14.0;
            }
            fVar50 = ABS(fVar48 - fVar49);
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar25 = 17.0;
            }
            fVar26 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            fVar49 = 30.0;
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar49 = 0.0;
            }
            fVar49 = fVar25 * ((fVar26 - fVar49) / 640.0);
          }
                    /* Begin: inline bool IsWideAspect(void) */
          uVar4 = OS_ScreenGetWidth();
          uVar5 = OS_ScreenGetHeight();
          fVar25 = 9.775001;
          if ((float)uVar4 / (float)uVar5 <= 1.9) {
            fVar25 = 11.5;
          }
          if (ABS(fVar48 - fVar25) < fVar50) {
                    /* Begin: inline bool IsWideAspect(void) */
            OS_ScreenGetWidth();
            OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
            uVar4 = OS_ScreenGetWidth();
            uVar5 = OS_ScreenGetHeight();
            if ((float)uVar4 / (float)uVar5 <= 1.9) {
              fVar46 = 14.0;
            }
            goto LAB_0043e864;
          }
        }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline void ConstrainToDraggableRegion(CAdjustableHUD * this,
                       CVector2D * vecOrigin, float fSize)
                       Unresolved local var: float fBottom@[???] */
        fVar50 = ((float)uVar18 + (float)uVar21) * 0.5;
        fVar26 = ((float)uVar20 + (float)uVar23) * 0.5;
        fVar47 = fVar50 - fVar49;
        fVar50 = fVar50 + fVar49;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
        fVar46 = 0.0;
        fVar25 = (float)RsGlobal.screenWidth;
        fVar48 = (float)RsGlobal.screenHeight;
        fVar52 = fVar25 * 0.0;
                    /* Begin: inline float Min(float v1, float v2) */
        uVar51 = NEON_fminnm((fVar48 - fVar49) + fVar48 * -0.067,(fVar48 - fVar48 * 0.0) - fVar49);
                    /* Begin: inline float GetTopAreaHeight(void)
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fOriginX@[???] */
        local_88 = 0;
        local_8c = 0.0;
        local_90 = 0.0;
        CTouchInterface::GetWidgetPosition
                  (WIDGET_POSITION_PLAYER_INFO,(float *)((long)&local_88 + 4),(float *)&local_88,
                   &local_8c,&local_90);
                    /* Begin: inline bool IsWideAspect(void) */
        OS_ScreenGetWidth();
        OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
        OS_ScreenGetWidth();
        OS_ScreenGetHeight();
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Min(float v1, float v2) */
        fVar40 = ABS(fVar50 - fVar47) * 0.5;
        uVar4 = this->m_nSelectedButton;
        fVar48 = 999999.9;
                    /* Begin: inline float Max(float v1, float v2) */
        uVar17 = NEON_fmaxnm(CONCAT44(((fVar26 - fVar49) + fVar26 + fVar49) * 0.5,
                                      (fVar47 + fVar50) * 0.5),
                             CONCAT44(fVar49 + local_8c +
                                               ((float)RsGlobal.screenHeight / 448.0) *
                                               (float)local_88,fVar49 + fVar52),4);
        lVar9 = 0;
                    /* Begin: inline bool IsValidPosition(CAdjustableHUD * this, CVector2D *
                       vecOrigin, float fScale, CVector2D * pvecObstruction)
                       Unresolved local var: float fClosestButton@[???]
                       Begin: lexical_block_2_64_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
        pbVar12 = &this->m_AdjustableButtons[0].m_bEnabled;
        uVar17 = NEON_fminnm(uVar17,CONCAT44(uVar51,(fVar25 - fVar52) - fVar49),4);
        fVar50 = 0.0;
        do {
          fVar25 = (float)uVar17;
          fVar26 = (float)((ulong)uVar17 >> 0x20);
          if (((-lVar9 != (ulong)uVar4) && (*pbVar12 != false)) &&
             ((*(uint *)(pbVar12 + -5) & this->m_nAdjustmentMode) != 0)) {
                    /* Begin: lexical_block_2_64_0_0
                       Unresolved local var: float fOriginDistance@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
            uVar22 = ((CRect *)(pbVar12 + -0x25))->left;
            uVar24 = ((CRect *)(pbVar12 + -0x25))->top;
            fVar47 = (float)*(undefined8 *)(pbVar12 + -0x1d);
                    /* Begin: inline float Width(CRect * this) */
            fVar52 = ((float)uVar22 + fVar47) * 0.5;
            fVar45 = ((float)uVar24 + (float)((ulong)*(undefined8 *)(pbVar12 + -0x1d) >> 0x20)) *
                     0.5;
            fVar32 = fVar52 - fVar25;
            fVar36 = fVar45 - fVar26;
                    /* Begin: inline float Magnitude(CVector2D * this) */
            fVar32 = SQRT(fVar32 * fVar32 + fVar36 * fVar36);
            if (fVar32 < fVar48 && fVar32 < fVar40 + ABS(fVar47 - (float)uVar22) * 0.5) {
              fVar46 = fVar45;
              fVar48 = fVar32;
              fVar50 = fVar52;
            }
          }
          lVar9 = lVar9 + -1;
          pbVar12 = pbVar12 + 0x30;
        } while (lVar9 != -0x13);
        if (fVar48 == 999999.9) {
          this->m_AdjustableButtons[(int)uVar4].m_RectScreen.left = fVar25 - fVar49;
          this->m_AdjustableButtons[(int)uVar4].m_RectScreen.top = fVar49 + fVar26;
          this->m_AdjustableButtons[(int)uVar4].m_RectScreen.right = fVar49 + fVar25;
          this->m_AdjustableButtons[(int)uVar4].m_RectScreen.bottom = fVar26 - fVar49;
        }
        else {
                    /* Begin: lexical_block_2_65 - Disjoint
                       Unresolved local var: CVector2D vecAngle@[???]
                       Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
          fVar26 = (this->m_vecCoords).y - fVar46;
          fVar48 = (this->m_vecCoords).x - fVar50;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
          fVar25 = fVar26 * fVar26 + fVar48 * fVar48;
          if (0.0 < fVar25) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
            fVar25 = 1.0 / SQRT(fVar25);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
            local_b4 = fVar48 * fVar25;
            fVar26 = fVar26 * fVar25;
          }
                    /* Begin: lexical_block_2_65_2 - Disjoint
                       Unresolved local var: int ndx@[???] */
          iVar7 = 0;
          do {
                    /* Begin: lexical_block_2_65_2_0 - Disjoint
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CVector2D vecLerp@[???]
                       Begin: inline void ConstrainToDraggableRegion(CAdjustableHUD * this,
                       CVector2D * vecOrigin, float fSize)
                       Unresolved local var: float fBottom@[???] */
            fVar48 = (float)RsGlobal.screenHeight;
            uVar51 = NEON_fminnm((fVar48 - fVar49) + fVar48 * -0.067,
                                 (fVar48 - fVar48 * 0.0) - fVar49);
            fVar47 = (float)RsGlobal.screenWidth;
            fVar25 = fVar47 * 0.002 * (float)iVar7;
            fVar52 = fVar49 + fVar47 * 0.0;
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline float GetTopAreaHeight(void)
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
            fVar48 = fVar50 + fVar25 * local_b4;
            if (fVar48 <= fVar52) {
              fVar48 = fVar52;
            }
            local_88 = 0;
            local_8c = 0.0;
            fVar47 = (float)NEON_fminnm(fVar48,(fVar47 - fVar47 * 0.0) - fVar49);
            local_90 = 0.0;
            CTouchInterface::GetWidgetPosition
                      (WIDGET_POSITION_PLAYER_INFO,(float *)((long)&local_88 + 4),(float *)&local_88
                       ,&local_8c,&local_90);
                    /* Begin: inline bool IsWideAspect(void) */
            OS_ScreenGetWidth();
            OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
            OS_ScreenGetWidth();
            OS_ScreenGetHeight();
            uVar4 = this->m_nSelectedButton;
            lVar9 = 0;
            fVar25 = (float)NEON_fminnm(fVar46 + fVar25 * fVar26,uVar51);
                    /* Begin: inline bool IsValidPosition(CAdjustableHUD * this, CVector2D *
                       vecOrigin, float fScale, CVector2D * pvecObstruction)
                       Unresolved local var: float fClosestButton@[???]
                       Begin: lexical_block_2_65_2_0_2_0
                       Unresolved local var: int ndx@[???] */
            pCVar14 = &this->m_AdjustableButtons[0].m_RectScreen;
            fVar48 = 999999.9;
            do {
              if (((-lVar9 != (ulong)uVar4) && (*(bool *)((long)(pCVar14 + 2) + 5) != false)) &&
                 ((*(uint *)(pCVar14 + 2) & this->m_nAdjustmentMode) != 0)) {
                    /* Begin: lexical_block_2_65_2_0_2_0_0
                       Unresolved local var: float fOriginDistance@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
                fVar52 = (pCVar14->top + pCVar14->bottom) * 0.5;
                    /* Begin: inline float Width(CRect * this) */
                fVar45 = (pCVar14->left + pCVar14->right) * 0.5;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
                fVar36 = fVar52 - fVar25;
                fVar32 = fVar45 - fVar47;
                    /* Begin: inline float Magnitude(CVector2D * this) */
                fVar32 = SQRT(fVar36 * fVar36 + fVar32 * fVar32);
                if (fVar32 < fVar48 && fVar32 < fVar40 + ABS(pCVar14->right - pCVar14->left) * 0.5)
                {
                  fVar46 = fVar52;
                  fVar50 = fVar45;
                  fVar48 = fVar32;
                }
              }
              lVar9 = lVar9 + -1;
              pCVar14 = pCVar14 + 3;
            } while (lVar9 != -0x13);
            if (fVar48 == 999999.9) {
              this->m_AdjustableButtons[(int)uVar4].m_RectScreen.left = fVar47 - fVar49;
              this->m_AdjustableButtons[(int)uVar4].m_RectScreen.top = fVar49 + fVar25;
              this->m_AdjustableButtons[(int)uVar4].m_RectScreen.right = fVar49 + fVar47;
              this->m_AdjustableButtons[(int)uVar4].m_RectScreen.bottom = fVar25 - fVar49;
              break;
            }
            bVar3 = iVar7 < 99;
            iVar7 = iVar7 + 1;
          } while (bVar3);
        }
      }
    }
    this->m_nSelectedButton = -1;
  }
LAB_0043f458:
  cVar1 = this->m_bQueuedExit;
joined_r0x0043f3e0:
  if (cVar1 != '\0') {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int nModes@[???] */
    this->m_nAdjustmentMode = 1;
    lVar9 = 0;
    do {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
      this->m_nSelectedButton = (int)lVar9;
      if ((this->m_AdjustableButtons[lVar9].m_bEnabled != false) &&
         ((this->m_AdjustableButtons[lVar9].m_nAdjustmentModeFlags & 1) != 0)) {
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
        uVar27 = this->m_AdjustableButtons[lVar9].m_RectScreen.left;
        uVar30 = this->m_AdjustableButtons[lVar9].m_RectScreen.top;
        uVar34 = this->m_AdjustableButtons[lVar9].m_RectScreen.right;
        uVar38 = this->m_AdjustableButtons[lVar9].m_RectScreen.bottom;
        lVar15 = 0;
                    /* Begin: inline float Width(CRect * this) */
        pbVar12 = &this->m_AdjustableButtons[0].m_bEnabled;
        fVar46 = 999999.9;
        do {
                    /* Begin: inline bool IsValidPosition(CAdjustableHUD * this, CVector2D *
                       vecOrigin, float fScale, CVector2D * pvecObstruction)
                       Unresolved local var: float fClosestButton@[???]
                       Begin: lexical_block_3_0_2_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
          if (((lVar9 != lVar15) && (*pbVar12 != false)) && ((*(int *)(pbVar12 + -5) & 1) != 0)) {
                    /* Begin: lexical_block_3_0_2_0_0 - Disjoint
                       Unresolved local var: float fOriginDistance@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
            uVar41 = ((CRect *)(pbVar12 + -0x25))->left;
            uVar43 = ((CRect *)(pbVar12 + -0x25))->top;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
            fVar48 = (float)*(undefined8 *)(pbVar12 + -0x1d);
            fVar49 = -(((float)uVar27 + (float)uVar34) * 0.5) + ((float)uVar41 + fVar48) * 0.5;
            fVar50 = -(((float)uVar30 + (float)uVar38) * 0.5) +
                     ((float)uVar43 + (float)((ulong)*(undefined8 *)(pbVar12 + -0x1d) >> 0x20)) *
                     0.5;
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Magnitude(CVector2D * this) */
                    /* Begin: inline float Sqrt(float f) */
            fVar49 = SQRT(fVar49 * fVar49 + fVar50 * fVar50);
            bVar3 = false;
            bVar2 = false;
            if (fVar49 < ABS((float)uVar34 - (float)uVar27) * 0.5 +
                         ABS(fVar48 - (float)uVar41) * 0.5) {
              bVar3 = false;
              bVar2 = true;
              if (!NAN(fVar49) && !NAN(fVar46)) {
                bVar3 = fVar49 < fVar46;
                bVar2 = false;
              }
            }
            if (bVar3 != bVar2) {
              fVar46 = fVar49;
            }
          }
          lVar15 = lVar15 + 1;
          pbVar12 = pbVar12 + 0x30;
        } while (lVar15 != 0x13);
        if (fVar46 != 999999.9) goto LAB_0043f63c;
      }
      bVar3 = lVar9 < 0x12;
      lVar9 = lVar9 + 1;
    } while (bVar3);
    this->m_nAdjustmentMode = 2;
    lVar9 = 0;
    do {
      this->m_nSelectedButton = (int)lVar9;
      pCVar16 = m_pInstance;
      if ((this->m_AdjustableButtons[lVar9].m_bEnabled != false) &&
         (((byte)this->m_AdjustableButtons[lVar9].m_nAdjustmentModeFlags >> 1 & 1) != 0)) {
        uVar28 = this->m_AdjustableButtons[lVar9].m_RectScreen.left;
        uVar31 = this->m_AdjustableButtons[lVar9].m_RectScreen.top;
        uVar35 = this->m_AdjustableButtons[lVar9].m_RectScreen.right;
        uVar39 = this->m_AdjustableButtons[lVar9].m_RectScreen.bottom;
        lVar15 = 0;
        pbVar12 = &this->m_AdjustableButtons[0].m_bEnabled;
        fVar46 = 999999.9;
        do {
          if (((lVar9 != lVar15) && (*pbVar12 != false)) &&
             (((byte)*(int *)(pbVar12 + -5) >> 1 & 1) != 0)) {
            uVar42 = ((CRect *)(pbVar12 + -0x25))->left;
            uVar44 = ((CRect *)(pbVar12 + -0x25))->top;
            fVar48 = (float)*(undefined8 *)(pbVar12 + -0x1d);
            fVar49 = -(((float)uVar28 + (float)uVar35) * 0.5) + ((float)uVar42 + fVar48) * 0.5;
            fVar50 = -(((float)uVar31 + (float)uVar39) * 0.5) +
                     ((float)uVar44 + (float)((ulong)*(undefined8 *)(pbVar12 + -0x1d) >> 0x20)) *
                     0.5;
            fVar49 = SQRT(fVar49 * fVar49 + fVar50 * fVar50);
            bVar3 = false;
            bVar2 = false;
            if (fVar49 < ABS((float)uVar35 - (float)uVar28) * 0.5 +
                         ABS(fVar48 - (float)uVar42) * 0.5) {
              bVar3 = false;
              bVar2 = true;
              if (!NAN(fVar49) && !NAN(fVar46)) {
                bVar3 = fVar49 < fVar46;
                bVar2 = false;
              }
            }
            if (bVar3 != bVar2) {
              fVar46 = fVar49;
            }
          }
          lVar15 = lVar15 + 1;
          pbVar12 = pbVar12 + 0x30;
        } while (lVar15 != 0x13);
        if (fVar46 != 999999.9) {
LAB_0043f63c:
          this->m_nSelectedButton = -1;
          this->m_bOverlappingDialog = true;
          this->m_bQueuedExit = false;
          PlayErrorSound();
          return;
        }
      }
      bVar3 = lVar9 < 0x12;
      lVar9 = lVar9 + 1;
    } while (bVar3);
                    /* Begin: inline void Toggle(void) */
    if (m_pInstance == (CAdjustableHUD *)0x0) {
      pCVar16 = operator_new(0x548);
      CAdjustableHUD(pCVar16);
    }
    else {
      ~CAdjustableHUD(m_pInstance);
      operator_delete(pCVar16);
      pCVar16 = (CAdjustableHUD *)0x0;
    }
    m_pInstance = pCVar16;
    PlayBackSound();
  }
  OVar8 = LIB_KeyboardState(KK_ESCAPE);
  if (OVar8 == OSPS_ButtonReleased) {
                    /* Begin: inline void RestoreButtonPositions(CAdjustableHUD * this) */
    fVar46 = this->m_SavedButtonPositions[0].bottom;
    fVar48 = this->m_SavedButtonPositions[0].left;
    fVar49 = this->m_SavedButtonPositions[0].top;
    this->m_AdjustableButtons[0].m_RectScreen.right = this->m_SavedButtonPositions[0].right;
    this->m_AdjustableButtons[0].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[0].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[0].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[1].bottom;
    fVar48 = this->m_SavedButtonPositions[1].left;
    fVar49 = this->m_SavedButtonPositions[1].top;
    this->m_AdjustableButtons[1].m_RectScreen.right = this->m_SavedButtonPositions[1].right;
    this->m_AdjustableButtons[1].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[1].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[1].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[2].bottom;
    fVar48 = this->m_SavedButtonPositions[2].left;
    fVar49 = this->m_SavedButtonPositions[2].top;
    this->m_AdjustableButtons[2].m_RectScreen.right = this->m_SavedButtonPositions[2].right;
    this->m_AdjustableButtons[2].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[2].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[2].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[3].bottom;
    fVar48 = this->m_SavedButtonPositions[3].left;
    fVar49 = this->m_SavedButtonPositions[3].top;
    this->m_AdjustableButtons[3].m_RectScreen.right = this->m_SavedButtonPositions[3].right;
    this->m_AdjustableButtons[3].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[3].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[3].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[4].bottom;
    fVar48 = this->m_SavedButtonPositions[4].left;
    fVar49 = this->m_SavedButtonPositions[4].top;
    this->m_AdjustableButtons[4].m_RectScreen.right = this->m_SavedButtonPositions[4].right;
    this->m_AdjustableButtons[4].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[4].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[4].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[5].bottom;
    fVar48 = this->m_SavedButtonPositions[5].left;
    fVar49 = this->m_SavedButtonPositions[5].top;
    this->m_AdjustableButtons[5].m_RectScreen.right = this->m_SavedButtonPositions[5].right;
    this->m_AdjustableButtons[5].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[5].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[5].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[6].bottom;
    fVar48 = this->m_SavedButtonPositions[6].left;
    fVar49 = this->m_SavedButtonPositions[6].top;
    this->m_AdjustableButtons[6].m_RectScreen.right = this->m_SavedButtonPositions[6].right;
    this->m_AdjustableButtons[6].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[6].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[6].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[7].bottom;
    fVar48 = this->m_SavedButtonPositions[7].left;
    fVar49 = this->m_SavedButtonPositions[7].top;
    this->m_AdjustableButtons[7].m_RectScreen.right = this->m_SavedButtonPositions[7].right;
    this->m_AdjustableButtons[7].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[7].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[7].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[8].bottom;
    fVar48 = this->m_SavedButtonPositions[8].left;
    fVar49 = this->m_SavedButtonPositions[8].top;
    this->m_AdjustableButtons[8].m_RectScreen.right = this->m_SavedButtonPositions[8].right;
    this->m_AdjustableButtons[8].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[8].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[8].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[9].bottom;
    fVar48 = this->m_SavedButtonPositions[9].left;
    fVar49 = this->m_SavedButtonPositions[9].top;
    this->m_AdjustableButtons[9].m_RectScreen.right = this->m_SavedButtonPositions[9].right;
    this->m_AdjustableButtons[9].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[9].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[9].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[10].bottom;
    fVar48 = this->m_SavedButtonPositions[10].left;
    fVar49 = this->m_SavedButtonPositions[10].top;
    this->m_AdjustableButtons[10].m_RectScreen.right = this->m_SavedButtonPositions[10].right;
    this->m_AdjustableButtons[10].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[10].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[10].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[0xb].bottom;
    fVar48 = this->m_SavedButtonPositions[0xb].left;
    fVar49 = this->m_SavedButtonPositions[0xb].top;
    this->m_AdjustableButtons[0xb].m_RectScreen.right = this->m_SavedButtonPositions[0xb].right;
    this->m_AdjustableButtons[0xb].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[0xb].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[0xb].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[0xc].bottom;
    fVar48 = this->m_SavedButtonPositions[0xc].left;
    fVar49 = this->m_SavedButtonPositions[0xc].top;
    this->m_AdjustableButtons[0xc].m_RectScreen.right = this->m_SavedButtonPositions[0xc].right;
    this->m_AdjustableButtons[0xc].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[0xc].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[0xc].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[0xd].bottom;
    fVar48 = this->m_SavedButtonPositions[0xd].left;
    fVar49 = this->m_SavedButtonPositions[0xd].top;
    this->m_AdjustableButtons[0xd].m_RectScreen.right = this->m_SavedButtonPositions[0xd].right;
    this->m_AdjustableButtons[0xd].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[0xd].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[0xd].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[0xe].bottom;
    fVar48 = this->m_SavedButtonPositions[0xe].left;
    fVar49 = this->m_SavedButtonPositions[0xe].top;
    this->m_AdjustableButtons[0xe].m_RectScreen.right = this->m_SavedButtonPositions[0xe].right;
    this->m_AdjustableButtons[0xe].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[0xe].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[0xe].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[0xf].bottom;
    fVar48 = this->m_SavedButtonPositions[0xf].left;
    fVar49 = this->m_SavedButtonPositions[0xf].top;
    this->m_AdjustableButtons[0xf].m_RectScreen.right = this->m_SavedButtonPositions[0xf].right;
    this->m_AdjustableButtons[0xf].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[0xf].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[0xf].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[0x10].bottom;
    fVar48 = this->m_SavedButtonPositions[0x10].left;
    fVar49 = this->m_SavedButtonPositions[0x10].top;
    this->m_AdjustableButtons[0x10].m_RectScreen.right = this->m_SavedButtonPositions[0x10].right;
    this->m_AdjustableButtons[0x10].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[0x10].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[0x10].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[0x11].bottom;
    fVar48 = this->m_SavedButtonPositions[0x11].left;
    fVar49 = this->m_SavedButtonPositions[0x11].top;
    this->m_AdjustableButtons[0x11].m_RectScreen.right = this->m_SavedButtonPositions[0x11].right;
    this->m_AdjustableButtons[0x11].m_RectScreen.bottom = fVar46;
    this->m_AdjustableButtons[0x11].m_RectScreen.left = fVar48;
    this->m_AdjustableButtons[0x11].m_RectScreen.top = fVar49;
    fVar46 = this->m_SavedButtonPositions[0x12].right;
    fVar48 = this->m_SavedButtonPositions[0x12].bottom;
    fVar49 = this->m_SavedButtonPositions[0x12].left;
    fVar50 = this->m_SavedButtonPositions[0x12].top;
    this->m_bQueuedExit = true;
    this->m_AdjustableButtons[0x12].m_RectScreen.right = fVar46;
    this->m_AdjustableButtons[0x12].m_RectScreen.bottom = fVar48;
    this->m_AdjustableButtons[0x12].m_RectScreen.left = fVar49;
    this->m_AdjustableButtons[0x12].m_RectScreen.top = fVar50;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43da8c` | **CALL** | `` | `(ram, 0x440270, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x43da8c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43da8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x43da8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x43da8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43da8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43da8c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43da8c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43da8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43da8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43da94` | **CALL** | `` | `(ram, 0x440440, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x43da94` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x43da94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43da94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x43da94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x43da94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x43da94` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43da94` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43da94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x43da94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43daa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (ram, 0x9be850, 4)` | Direct function call |
| 21 | `0x43daa4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43daa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43daa4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43daa4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43daa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43daa4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43daa4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x43daa4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x43daa4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x43daa8` | **CBRANCH** | `` | `(ram, 0x43db00, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x43daac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x43daac` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43daac` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x43daac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43daac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x43daac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43daac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52d, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x43dab4` | **PTRSUB** | `(unique, 0x10001436, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x43dab4` | **INT_ADD** | `(unique, 0x10006041, 8)` | `(unique, 0x10006039, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x43dab4` | **CAST** | `(unique, 0x10006039, 8)` | `(unique, 0x10001436, 8)` | Type cast without changing bit representation |
| 41 | `0x43dab4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10006041, 8)` | Type cast without changing bit representation |
| 42 | `0x43dab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x43dac0` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x43dac4` | **CALL** | `` | `(ram, 0x326510, 8), (ram, 0x9be850, 4), (unique, 0x23700, 8), (unique...` | Direct function call |
| 45 | `0x43dac4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x43dac4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x43dac4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x43dac4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x43dac4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x43dac4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x43dac4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x43dac4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x43dac4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x43dac4` | **CAST** | `(unique, 0x10006049, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x43dac8` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x43dac8` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x43dacc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x43dacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43dad0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| 60 | `0x43dad4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 61 | `0x43dad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 62 | `0x43dadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000145e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x43dadc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x43dadc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43dadc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x43dadc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x43dadc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x43dadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x43dadc` | **PTRSUB** | `(unique, 0x1000145e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x43dae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 71 | `0x43dae0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x43dae0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x43dae0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x43dae0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43dae0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x43dae0` | **PTRSUB** | `(unique, 0x10001466, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x43dae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x43dae4` | **CBRANCH** | `` | `(ram, 0x43ecc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x43dae8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x43daec` | **LOAD** | `(unique, 0x1000114f, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 81 | `0x43daf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000114f, 16)` | Direct function call |
| 82 | `0x43daf0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 83 | `0x43daf0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x43daf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x43daf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x43daf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x43daf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x43daf0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x43daf0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x43daf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x43daf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x43daf4` | **CBRANCH** | `` | `(ram, 0x43dcb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 93 | `0x43daf8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 94 | `0x43dafc` | **BRANCH** | `` | `(ram, 0x43ecc4, 1)` | Unconditional jump to target address |
| 95 | `0x43db00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x43db00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x43db04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 98 | `0x43db08` | **CBRANCH** | `` | `(ram, 0x43db34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x43db0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x43db10` | **LOAD** | `(unique, 0x1000105f, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x43db14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x43db18` | **LOAD** | `(unique, 0x1000115f, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 103 | `0x43db1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x1000105f, 8), (unique, 0x1000115f, 16)` | Direct function call |
| 104 | `0x43db1c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x43db1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x43db1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x43db1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x43db1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x43db1c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x43db1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x43db1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x43db1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x43db20` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 114 | `0x43db20` | **CBRANCH** | `` | `(ram, 0x43db30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x43db28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x43db28` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x43db28` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x43db28` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x43db28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43db28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43db28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52e, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x43db2c` | **BRANCH** | `` | `(ram, 0x43dc4c, 1)` | Unconditional jump to target address |
| 123 | `0x43db30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x43db30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x43db34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 126 | `0x43db34` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x43db34` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x43db34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x43db34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x43db34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x43db34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x43db34` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x43db34` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x43db34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x43db34` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x43db38` | **CBRANCH** | `` | `(ram, 0x43db54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x43db3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x43db40` | **LOAD** | `(unique, 0x10001077, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x43db44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x43db48` | **LOAD** | `(unique, 0x1000116f, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 141 | `0x43db4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x10001077, 8), (unique, 0x1000116f, 16)` | Direct function call |
| 142 | `0x43db4c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x43db4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x43db4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x43db4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x43db4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x43db4c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x43db4c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x43db4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x43db4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x43db50` | **CBRANCH** | `` | `(ram, 0x43db60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 152 | `0x43db54` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x43db54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x43db54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x43db54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x43db54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x43db54` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x43db54` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x43db54` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x43db54` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x43db58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x41, 4)` | Direct function call |
| 162 | `0x43db58` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x43db58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x43db58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43db58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x43db58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x43db58` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x43db58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x43db58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x43db58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x43db5c` | **CBRANCH** | `` | `(ram, 0x43dc80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 172 | `0x43db60` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x43db60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x43db60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x43db60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x43db60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x43db60` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x43db60` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x43db60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x43db60` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x43db64` | **PTRSUB** | `(unique, 0x10003855, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x43db64` | **PTRADD** | `(unique, 0x1000385d, 8)` | `(unique, 0x10003855, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x43db64` | **PTRSUB** | `(unique, 0x10003865, 8)` | `(unique, 0x1000385d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x43db64` | **PTRSUB** | `(unique, 0x1000386d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x43db64` | **PTRADD** | `(unique, 0x10003875, 8)` | `(unique, 0x1000386d, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x43db64` | **PTRSUB** | `(unique, 0x1000387d, 8)` | `(unique, 0x10003875, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x43db64` | **LOAD** | `(unique, 0x10003885, 4)` | `(const, 0x1b1, 4), (unique, 0x10003865, 8)` | Load value from memory address |
| 188 | `0x43db64` | **LOAD** | `(unique, 0x10003889, 4)` | `(const, 0x1b1, 4), (unique, 0x1000387d, 8)` | Load value from memory address |
| 189 | `0x43db64` | **PTRSUB** | `(unique, 0x100038cd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x43db64` | **PTRADD** | `(unique, 0x100038d5, 8)` | `(unique, 0x100038cd, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x43db64` | **PTRSUB** | `(unique, 0x100038dd, 8)` | `(unique, 0x100038d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x43db64` | **PTRSUB** | `(unique, 0x100038e5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x43db64` | **PTRADD** | `(unique, 0x100038ed, 8)` | `(unique, 0x100038e5, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x43db64` | **PTRSUB** | `(unique, 0x100038f5, 8)` | `(unique, 0x100038ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x43db64` | **LOAD** | `(unique, 0x100038fd, 4)` | `(const, 0x1b1, 4), (unique, 0x100038dd, 8)` | Load value from memory address |
| 196 | `0x43db64` | **LOAD** | `(unique, 0x10003901, 4)` | `(const, 0x1b1, 4), (unique, 0x100038f5, 8)` | Load value from memory address |
| 197 | `0x43db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038a5, 8), (unique, 0x10003885, 4)` | Store value to memory address |
| 198 | `0x43db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000391d, 8), (unique, 0x100038fd, 4)` | Store value to memory address |
| 199 | `0x43db6c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x43db6c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x43db6c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x43db6c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x43db6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x43db6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x43db6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x43db6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x43db6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x43db6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x43db6c` | **PTRSUB** | `(unique, 0x1000388d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x43db6c` | **PTRADD** | `(unique, 0x10003895, 8)` | `(unique, 0x1000388d, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x43db6c` | **PTRSUB** | `(unique, 0x1000389d, 8)` | `(unique, 0x10003895, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x43db6c` | **PTRSUB** | `(unique, 0x100038a5, 8)` | `(unique, 0x1000389d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x43db6c` | **PTRSUB** | `(unique, 0x100038ad, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x43db6c` | **PTRADD** | `(unique, 0x100038b5, 8)` | `(unique, 0x100038ad, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x43db6c` | **PTRSUB** | `(unique, 0x100038bd, 8)` | `(unique, 0x100038b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x43db6c` | **PTRSUB** | `(unique, 0x100038c5, 8)` | `(unique, 0x100038bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x43db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038c5, 8), (unique, 0x10003889, 4)` | Store value to memory address |
| 218 | `0x43db6c` | **PTRSUB** | `(unique, 0x10003905, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x43db6c` | **PTRADD** | `(unique, 0x1000390d, 8)` | `(unique, 0x10003905, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x43db6c` | **PTRSUB** | `(unique, 0x10003915, 8)` | `(unique, 0x1000390d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x43db6c` | **PTRSUB** | `(unique, 0x1000391d, 8)` | `(unique, 0x10003915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x43db6c` | **PTRSUB** | `(unique, 0x10003925, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x43db6c` | **PTRADD** | `(unique, 0x1000392d, 8)` | `(unique, 0x10003925, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x43db6c` | **PTRSUB** | `(unique, 0x10003935, 8)` | `(unique, 0x1000392d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x43db6c` | **PTRSUB** | `(unique, 0x1000393d, 8)` | `(unique, 0x10003935, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x43db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000393d, 8), (unique, 0x10003901, 4)` | Store value to memory address |
| 227 | `0x43db70` | **PTRSUB** | `(unique, 0x10003945, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x43db70` | **PTRADD** | `(unique, 0x1000394d, 8)` | `(unique, 0x10003945, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x43db70` | **PTRSUB** | `(unique, 0x10003955, 8)` | `(unique, 0x1000394d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x43db70` | **PTRSUB** | `(unique, 0x1000395d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x43db70` | **PTRADD** | `(unique, 0x10003965, 8)` | `(unique, 0x1000395d, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x43db70` | **PTRSUB** | `(unique, 0x1000396d, 8)` | `(unique, 0x10003965, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x43db70` | **LOAD** | `(unique, 0x10003975, 4)` | `(const, 0x1b1, 4), (unique, 0x10003955, 8)` | Load value from memory address |
| 234 | `0x43db70` | **LOAD** | `(unique, 0x10003979, 4)` | `(const, 0x1b1, 4), (unique, 0x1000396d, 8)` | Load value from memory address |
| 235 | `0x43db70` | **PTRSUB** | `(unique, 0x100039bd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x43db70` | **PTRADD** | `(unique, 0x100039c5, 8)` | `(unique, 0x100039bd, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x43db70` | **PTRSUB** | `(unique, 0x100039cd, 8)` | `(unique, 0x100039c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x43db70` | **PTRSUB** | `(unique, 0x100039d5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x43db70` | **PTRADD** | `(unique, 0x100039dd, 8)` | `(unique, 0x100039d5, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x43db70` | **PTRSUB** | `(unique, 0x100039e5, 8)` | `(unique, 0x100039dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x43db70` | **LOAD** | `(unique, 0x100039ed, 4)` | `(const, 0x1b1, 4), (unique, 0x100039cd, 8)` | Load value from memory address |
| 242 | `0x43db70` | **LOAD** | `(unique, 0x100039f1, 4)` | `(const, 0x1b1, 4), (unique, 0x100039e5, 8)` | Load value from memory address |
| 243 | `0x43db78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003995, 8), (unique, 0x10003975, 4)` | Store value to memory address |
| 244 | `0x43db78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a0d, 8), (unique, 0x100039ed, 4)` | Store value to memory address |
| 245 | `0x43db78` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x43db78` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x43db78` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x43db78` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x43db78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x43db78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x43db78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x43db78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x43db78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x43db78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x43db78` | **PTRSUB** | `(unique, 0x1000397d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x43db78` | **PTRADD** | `(unique, 0x10003985, 8)` | `(unique, 0x1000397d, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x43db78` | **PTRSUB** | `(unique, 0x1000398d, 8)` | `(unique, 0x10003985, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x43db78` | **PTRSUB** | `(unique, 0x10003995, 8)` | `(unique, 0x1000398d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x43db78` | **PTRSUB** | `(unique, 0x1000399d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x43db78` | **PTRADD** | `(unique, 0x100039a5, 8)` | `(unique, 0x1000399d, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x43db78` | **PTRSUB** | `(unique, 0x100039ad, 8)` | `(unique, 0x100039a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x43db78` | **PTRSUB** | `(unique, 0x100039b5, 8)` | `(unique, 0x100039ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x43db78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039b5, 8), (unique, 0x10003979, 4)` | Store value to memory address |
| 264 | `0x43db78` | **PTRSUB** | `(unique, 0x100039f5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x43db78` | **PTRADD** | `(unique, 0x100039fd, 8)` | `(unique, 0x100039f5, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x43db78` | **PTRSUB** | `(unique, 0x10003a05, 8)` | `(unique, 0x100039fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x43db78` | **PTRSUB** | `(unique, 0x10003a0d, 8)` | `(unique, 0x10003a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x43db78` | **PTRSUB** | `(unique, 0x10003a15, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x43db78` | **PTRADD** | `(unique, 0x10003a1d, 8)` | `(unique, 0x10003a15, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x43db78` | **PTRSUB** | `(unique, 0x10003a25, 8)` | `(unique, 0x10003a1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x43db78` | **PTRSUB** | `(unique, 0x10003a2d, 8)` | `(unique, 0x10003a25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x43db78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a2d, 8), (unique, 0x100039f1, 4)` | Store value to memory address |
| 273 | `0x43db7c` | **PTRSUB** | `(unique, 0x10003a35, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x43db7c` | **PTRADD** | `(unique, 0x10003a3d, 8)` | `(unique, 0x10003a35, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x43db7c` | **PTRSUB** | `(unique, 0x10003a45, 8)` | `(unique, 0x10003a3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x43db7c` | **PTRSUB** | `(unique, 0x10003a4d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x43db7c` | **PTRADD** | `(unique, 0x10003a55, 8)` | `(unique, 0x10003a4d, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x43db7c` | **PTRSUB** | `(unique, 0x10003a5d, 8)` | `(unique, 0x10003a55, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x43db7c` | **LOAD** | `(unique, 0x10003a65, 4)` | `(const, 0x1b1, 4), (unique, 0x10003a45, 8)` | Load value from memory address |
| 280 | `0x43db7c` | **LOAD** | `(unique, 0x10003a69, 4)` | `(const, 0x1b1, 4), (unique, 0x10003a5d, 8)` | Load value from memory address |
| 281 | `0x43db7c` | **PTRSUB** | `(unique, 0x10003aad, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x43db7c` | **PTRADD** | `(unique, 0x10003ab5, 8)` | `(unique, 0x10003aad, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x43db7c` | **PTRSUB** | `(unique, 0x10003abd, 8)` | `(unique, 0x10003ab5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x43db7c` | **PTRSUB** | `(unique, 0x10003ac5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x43db7c` | **PTRADD** | `(unique, 0x10003acd, 8)` | `(unique, 0x10003ac5, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x43db7c` | **PTRSUB** | `(unique, 0x10003ad5, 8)` | `(unique, 0x10003acd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x43db7c` | **LOAD** | `(unique, 0x10003add, 4)` | `(const, 0x1b1, 4), (unique, 0x10003abd, 8)` | Load value from memory address |
| 288 | `0x43db7c` | **LOAD** | `(unique, 0x10003ae1, 4)` | `(const, 0x1b1, 4), (unique, 0x10003ad5, 8)` | Load value from memory address |
| 289 | `0x43db84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a85, 8), (unique, 0x10003a65, 4)` | Store value to memory address |
| 290 | `0x43db84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003afd, 8), (unique, 0x10003add, 4)` | Store value to memory address |
| 291 | `0x43db84` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x43db84` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x43db84` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x43db84` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x43db84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x43db84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x43db84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x43db84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x43db84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x43db84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x43db84` | **PTRSUB** | `(unique, 0x10003a6d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x43db84` | **PTRADD** | `(unique, 0x10003a75, 8)` | `(unique, 0x10003a6d, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x43db84` | **PTRSUB** | `(unique, 0x10003a7d, 8)` | `(unique, 0x10003a75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x43db84` | **PTRSUB** | `(unique, 0x10003a85, 8)` | `(unique, 0x10003a7d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x43db84` | **PTRSUB** | `(unique, 0x10003a8d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x43db84` | **PTRADD** | `(unique, 0x10003a95, 8)` | `(unique, 0x10003a8d, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x43db84` | **PTRSUB** | `(unique, 0x10003a9d, 8)` | `(unique, 0x10003a95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x43db84` | **PTRSUB** | `(unique, 0x10003aa5, 8)` | `(unique, 0x10003a9d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x43db84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003aa5, 8), (unique, 0x10003a69, 4)` | Store value to memory address |
| 310 | `0x43db84` | **PTRSUB** | `(unique, 0x10003ae5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x43db84` | **PTRADD** | `(unique, 0x10003aed, 8)` | `(unique, 0x10003ae5, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x43db84` | **PTRSUB** | `(unique, 0x10003af5, 8)` | `(unique, 0x10003aed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x43db84` | **PTRSUB** | `(unique, 0x10003afd, 8)` | `(unique, 0x10003af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x43db84` | **PTRSUB** | `(unique, 0x10003b05, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x43db84` | **PTRADD** | `(unique, 0x10003b0d, 8)` | `(unique, 0x10003b05, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x43db84` | **PTRSUB** | `(unique, 0x10003b15, 8)` | `(unique, 0x10003b0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x43db84` | **PTRSUB** | `(unique, 0x10003b1d, 8)` | `(unique, 0x10003b15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x43db84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b1d, 8), (unique, 0x10003ae1, 4)` | Store value to memory address |
| 319 | `0x43db88` | **PTRSUB** | `(unique, 0x10003b25, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x43db88` | **PTRADD** | `(unique, 0x10003b2d, 8)` | `(unique, 0x10003b25, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x43db88` | **PTRSUB** | `(unique, 0x10003b35, 8)` | `(unique, 0x10003b2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x43db88` | **PTRSUB** | `(unique, 0x10003b3d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x43db88` | **PTRADD** | `(unique, 0x10003b45, 8)` | `(unique, 0x10003b3d, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x43db88` | **PTRSUB** | `(unique, 0x10003b4d, 8)` | `(unique, 0x10003b45, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x43db88` | **LOAD** | `(unique, 0x10003b55, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b35, 8)` | Load value from memory address |
| 326 | `0x43db88` | **LOAD** | `(unique, 0x10003b59, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b4d, 8)` | Load value from memory address |
| 327 | `0x43db88` | **PTRSUB** | `(unique, 0x10003b9d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x43db88` | **PTRADD** | `(unique, 0x10003ba5, 8)` | `(unique, 0x10003b9d, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x43db88` | **PTRSUB** | `(unique, 0x10003bad, 8)` | `(unique, 0x10003ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x43db88` | **PTRSUB** | `(unique, 0x10003bb5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x43db88` | **PTRADD** | `(unique, 0x10003bbd, 8)` | `(unique, 0x10003bb5, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x43db88` | **PTRSUB** | `(unique, 0x10003bc5, 8)` | `(unique, 0x10003bbd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x43db88` | **LOAD** | `(unique, 0x10003bcd, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bad, 8)` | Load value from memory address |
| 334 | `0x43db88` | **LOAD** | `(unique, 0x10003bd1, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bc5, 8)` | Load value from memory address |
| 335 | `0x43db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b75, 8), (unique, 0x10003b55, 4)` | Store value to memory address |
| 336 | `0x43db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003bed, 8), (unique, 0x10003bcd, 4)` | Store value to memory address |
| 337 | `0x43db90` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x43db90` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x43db90` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x43db90` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x43db90` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x43db90` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x43db90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x43db90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x43db90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x43db90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x43db90` | **PTRSUB** | `(unique, 0x10003b5d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x43db90` | **PTRADD** | `(unique, 0x10003b65, 8)` | `(unique, 0x10003b5d, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x43db90` | **PTRSUB** | `(unique, 0x10003b6d, 8)` | `(unique, 0x10003b65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x43db90` | **PTRSUB** | `(unique, 0x10003b75, 8)` | `(unique, 0x10003b6d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x43db90` | **PTRSUB** | `(unique, 0x10003b7d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x43db90` | **PTRADD** | `(unique, 0x10003b85, 8)` | `(unique, 0x10003b7d, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x43db90` | **PTRSUB** | `(unique, 0x10003b8d, 8)` | `(unique, 0x10003b85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x43db90` | **PTRSUB** | `(unique, 0x10003b95, 8)` | `(unique, 0x10003b8d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x43db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b95, 8), (unique, 0x10003b59, 4)` | Store value to memory address |
| 356 | `0x43db90` | **PTRSUB** | `(unique, 0x10003bd5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x43db90` | **PTRADD** | `(unique, 0x10003bdd, 8)` | `(unique, 0x10003bd5, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x43db90` | **PTRSUB** | `(unique, 0x10003be5, 8)` | `(unique, 0x10003bdd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x43db90` | **PTRSUB** | `(unique, 0x10003bed, 8)` | `(unique, 0x10003be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x43db90` | **PTRSUB** | `(unique, 0x10003bf5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x43db90` | **PTRADD** | `(unique, 0x10003bfd, 8)` | `(unique, 0x10003bf5, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x43db90` | **PTRSUB** | `(unique, 0x10003c05, 8)` | `(unique, 0x10003bfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x43db90` | **PTRSUB** | `(unique, 0x10003c0d, 8)` | `(unique, 0x10003c05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x43db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c0d, 8), (unique, 0x10003bd1, 4)` | Store value to memory address |
| 365 | `0x43db94` | **PTRSUB** | `(unique, 0x10003c15, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x43db94` | **PTRADD** | `(unique, 0x10003c1d, 8)` | `(unique, 0x10003c15, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x43db94` | **PTRSUB** | `(unique, 0x10003c25, 8)` | `(unique, 0x10003c1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x43db94` | **PTRSUB** | `(unique, 0x10003c2d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x43db94` | **PTRADD** | `(unique, 0x10003c35, 8)` | `(unique, 0x10003c2d, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x43db94` | **PTRSUB** | `(unique, 0x10003c3d, 8)` | `(unique, 0x10003c35, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x43db94` | **LOAD** | `(unique, 0x10003c45, 4)` | `(const, 0x1b1, 4), (unique, 0x10003c25, 8)` | Load value from memory address |
| 372 | `0x43db94` | **LOAD** | `(unique, 0x10003c49, 4)` | `(const, 0x1b1, 4), (unique, 0x10003c3d, 8)` | Load value from memory address |
| 373 | `0x43db94` | **PTRSUB** | `(unique, 0x10003c8d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x43db94` | **PTRADD** | `(unique, 0x10003c95, 8)` | `(unique, 0x10003c8d, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x43db94` | **PTRSUB** | `(unique, 0x10003c9d, 8)` | `(unique, 0x10003c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x43db94` | **PTRSUB** | `(unique, 0x10003ca5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x43db94` | **PTRADD** | `(unique, 0x10003cad, 8)` | `(unique, 0x10003ca5, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x43db94` | **PTRSUB** | `(unique, 0x10003cb5, 8)` | `(unique, 0x10003cad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x43db94` | **LOAD** | `(unique, 0x10003cbd, 4)` | `(const, 0x1b1, 4), (unique, 0x10003c9d, 8)` | Load value from memory address |
| 380 | `0x43db94` | **LOAD** | `(unique, 0x10003cc1, 4)` | `(const, 0x1b1, 4), (unique, 0x10003cb5, 8)` | Load value from memory address |
| 381 | `0x43db9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c65, 8), (unique, 0x10003c45, 4)` | Store value to memory address |
| 382 | `0x43db9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003cdd, 8), (unique, 0x10003cbd, 4)` | Store value to memory address |
| 383 | `0x43db9c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x43db9c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x43db9c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x43db9c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x43db9c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x43db9c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x43db9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x43db9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x43db9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x43db9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003c4d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x43db9c` | **PTRADD** | `(unique, 0x10003c55, 8)` | `(unique, 0x10003c4d, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003c5d, 8)` | `(unique, 0x10003c55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003c65, 8)` | `(unique, 0x10003c5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003c6d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x43db9c` | **PTRADD** | `(unique, 0x10003c75, 8)` | `(unique, 0x10003c6d, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003c7d, 8)` | `(unique, 0x10003c75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003c85, 8)` | `(unique, 0x10003c7d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x43db9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c85, 8), (unique, 0x10003c49, 4)` | Store value to memory address |
| 402 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003cc5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x43db9c` | **PTRADD** | `(unique, 0x10003ccd, 8)` | `(unique, 0x10003cc5, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003cd5, 8)` | `(unique, 0x10003ccd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003cdd, 8)` | `(unique, 0x10003cd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003ce5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x43db9c` | **PTRADD** | `(unique, 0x10003ced, 8)` | `(unique, 0x10003ce5, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003cf5, 8)` | `(unique, 0x10003ced, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x43db9c` | **PTRSUB** | `(unique, 0x10003cfd, 8)` | `(unique, 0x10003cf5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x43db9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003cfd, 8), (unique, 0x10003cc1, 4)` | Store value to memory address |
| 411 | `0x43dba0` | **PTRSUB** | `(unique, 0x10003d05, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x43dba0` | **PTRADD** | `(unique, 0x10003d0d, 8)` | `(unique, 0x10003d05, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x43dba0` | **PTRSUB** | `(unique, 0x10003d15, 8)` | `(unique, 0x10003d0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x43dba0` | **PTRSUB** | `(unique, 0x10003d1d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x43dba0` | **PTRADD** | `(unique, 0x10003d25, 8)` | `(unique, 0x10003d1d, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x43dba0` | **PTRSUB** | `(unique, 0x10003d2d, 8)` | `(unique, 0x10003d25, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x43dba0` | **LOAD** | `(unique, 0x10003d35, 4)` | `(const, 0x1b1, 4), (unique, 0x10003d15, 8)` | Load value from memory address |
| 418 | `0x43dba0` | **LOAD** | `(unique, 0x10003d39, 4)` | `(const, 0x1b1, 4), (unique, 0x10003d2d, 8)` | Load value from memory address |
| 419 | `0x43dba0` | **PTRSUB** | `(unique, 0x10003d7d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x43dba0` | **PTRADD** | `(unique, 0x10003d85, 8)` | `(unique, 0x10003d7d, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x43dba0` | **PTRSUB** | `(unique, 0x10003d8d, 8)` | `(unique, 0x10003d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x43dba0` | **PTRSUB** | `(unique, 0x10003d95, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x43dba0` | **PTRADD** | `(unique, 0x10003d9d, 8)` | `(unique, 0x10003d95, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x43dba0` | **PTRSUB** | `(unique, 0x10003da5, 8)` | `(unique, 0x10003d9d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x43dba0` | **LOAD** | `(unique, 0x10003dad, 4)` | `(const, 0x1b1, 4), (unique, 0x10003d8d, 8)` | Load value from memory address |
| 426 | `0x43dba0` | **LOAD** | `(unique, 0x10003db1, 4)` | `(const, 0x1b1, 4), (unique, 0x10003da5, 8)` | Load value from memory address |
| 427 | `0x43dba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003d55, 8), (unique, 0x10003d35, 4)` | Store value to memory address |
| 428 | `0x43dba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003dcd, 8), (unique, 0x10003dad, 4)` | Store value to memory address |
| 429 | `0x43dba8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x43dba8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x43dba8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x43dba8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x43dba8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x43dba8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x43dba8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x43dba8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x43dba8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x43dba8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003d3d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x43dba8` | **PTRADD** | `(unique, 0x10003d45, 8)` | `(unique, 0x10003d3d, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003d4d, 8)` | `(unique, 0x10003d45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003d55, 8)` | `(unique, 0x10003d4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003d5d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x43dba8` | **PTRADD** | `(unique, 0x10003d65, 8)` | `(unique, 0x10003d5d, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003d6d, 8)` | `(unique, 0x10003d65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003d75, 8)` | `(unique, 0x10003d6d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x43dba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003d75, 8), (unique, 0x10003d39, 4)` | Store value to memory address |
| 448 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003db5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x43dba8` | **PTRADD** | `(unique, 0x10003dbd, 8)` | `(unique, 0x10003db5, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003dc5, 8)` | `(unique, 0x10003dbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003dcd, 8)` | `(unique, 0x10003dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003dd5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x43dba8` | **PTRADD** | `(unique, 0x10003ddd, 8)` | `(unique, 0x10003dd5, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003de5, 8)` | `(unique, 0x10003ddd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x43dba8` | **PTRSUB** | `(unique, 0x10003ded, 8)` | `(unique, 0x10003de5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x43dba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ded, 8), (unique, 0x10003db1, 4)` | Store value to memory address |
| 457 | `0x43dbac` | **PTRSUB** | `(unique, 0x10003df5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x43dbac` | **PTRADD** | `(unique, 0x10003dfd, 8)` | `(unique, 0x10003df5, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x43dbac` | **PTRSUB** | `(unique, 0x10003e05, 8)` | `(unique, 0x10003dfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x43dbac` | **PTRSUB** | `(unique, 0x10003e0d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x43dbac` | **PTRADD** | `(unique, 0x10003e15, 8)` | `(unique, 0x10003e0d, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x43dbac` | **PTRSUB** | `(unique, 0x10003e1d, 8)` | `(unique, 0x10003e15, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x43dbac` | **LOAD** | `(unique, 0x10003e25, 4)` | `(const, 0x1b1, 4), (unique, 0x10003e05, 8)` | Load value from memory address |
| 464 | `0x43dbac` | **LOAD** | `(unique, 0x10003e29, 4)` | `(const, 0x1b1, 4), (unique, 0x10003e1d, 8)` | Load value from memory address |
| 465 | `0x43dbac` | **PTRSUB** | `(unique, 0x10003e6d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x43dbac` | **PTRADD** | `(unique, 0x10003e75, 8)` | `(unique, 0x10003e6d, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x43dbac` | **PTRSUB** | `(unique, 0x10003e7d, 8)` | `(unique, 0x10003e75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x43dbac` | **PTRSUB** | `(unique, 0x10003e85, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x43dbac` | **PTRADD** | `(unique, 0x10003e8d, 8)` | `(unique, 0x10003e85, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x43dbac` | **PTRSUB** | `(unique, 0x10003e95, 8)` | `(unique, 0x10003e8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x43dbac` | **LOAD** | `(unique, 0x10003e9d, 4)` | `(const, 0x1b1, 4), (unique, 0x10003e7d, 8)` | Load value from memory address |
| 472 | `0x43dbac` | **LOAD** | `(unique, 0x10003ea1, 4)` | `(const, 0x1b1, 4), (unique, 0x10003e95, 8)` | Load value from memory address |
| 473 | `0x43dbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003e45, 8), (unique, 0x10003e25, 4)` | Store value to memory address |
| 474 | `0x43dbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ebd, 8), (unique, 0x10003e9d, 4)` | Store value to memory address |
| 475 | `0x43dbb4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x43dbb4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x43dbb4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x43dbb4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x43dbb4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x43dbb4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x43dbb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x43dbb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x43dbb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x43dbb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003e2d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x43dbb4` | **PTRADD** | `(unique, 0x10003e35, 8)` | `(unique, 0x10003e2d, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003e3d, 8)` | `(unique, 0x10003e35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003e45, 8)` | `(unique, 0x10003e3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003e4d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x43dbb4` | **PTRADD** | `(unique, 0x10003e55, 8)` | `(unique, 0x10003e4d, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003e5d, 8)` | `(unique, 0x10003e55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003e65, 8)` | `(unique, 0x10003e5d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x43dbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003e65, 8), (unique, 0x10003e29, 4)` | Store value to memory address |
| 494 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003ea5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x43dbb4` | **PTRADD** | `(unique, 0x10003ead, 8)` | `(unique, 0x10003ea5, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003eb5, 8)` | `(unique, 0x10003ead, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003ebd, 8)` | `(unique, 0x10003eb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003ec5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x43dbb4` | **PTRADD** | `(unique, 0x10003ecd, 8)` | `(unique, 0x10003ec5, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003ed5, 8)` | `(unique, 0x10003ecd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x43dbb4` | **PTRSUB** | `(unique, 0x10003edd, 8)` | `(unique, 0x10003ed5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x43dbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003edd, 8), (unique, 0x10003ea1, 4)` | Store value to memory address |
| 503 | `0x43dbb8` | **PTRSUB** | `(unique, 0x10003ee5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x43dbb8` | **PTRADD** | `(unique, 0x10003eed, 8)` | `(unique, 0x10003ee5, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x43dbb8` | **PTRSUB** | `(unique, 0x10003ef5, 8)` | `(unique, 0x10003eed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x43dbb8` | **PTRSUB** | `(unique, 0x10003efd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x43dbb8` | **PTRADD** | `(unique, 0x10003f05, 8)` | `(unique, 0x10003efd, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x43dbb8` | **PTRSUB** | `(unique, 0x10003f0d, 8)` | `(unique, 0x10003f05, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x43dbb8` | **LOAD** | `(unique, 0x10003f15, 4)` | `(const, 0x1b1, 4), (unique, 0x10003ef5, 8)` | Load value from memory address |
| 510 | `0x43dbb8` | **LOAD** | `(unique, 0x10003f19, 4)` | `(const, 0x1b1, 4), (unique, 0x10003f0d, 8)` | Load value from memory address |
| 511 | `0x43dbb8` | **PTRSUB** | `(unique, 0x10003f5d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x43dbb8` | **PTRADD** | `(unique, 0x10003f65, 8)` | `(unique, 0x10003f5d, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x43dbb8` | **PTRSUB** | `(unique, 0x10003f6d, 8)` | `(unique, 0x10003f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x43dbb8` | **PTRSUB** | `(unique, 0x10003f75, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x43dbb8` | **PTRADD** | `(unique, 0x10003f7d, 8)` | `(unique, 0x10003f75, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x43dbb8` | **PTRSUB** | `(unique, 0x10003f85, 8)` | `(unique, 0x10003f7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x43dbb8` | **LOAD** | `(unique, 0x10003f8d, 4)` | `(const, 0x1b1, 4), (unique, 0x10003f6d, 8)` | Load value from memory address |
| 518 | `0x43dbb8` | **LOAD** | `(unique, 0x10003f91, 4)` | `(const, 0x1b1, 4), (unique, 0x10003f85, 8)` | Load value from memory address |
| 519 | `0x43dbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003f35, 8), (unique, 0x10003f15, 4)` | Store value to memory address |
| 520 | `0x43dbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003fad, 8), (unique, 0x10003f8d, 4)` | Store value to memory address |
| 521 | `0x43dbc0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x43dbc0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x43dbc0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x43dbc0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x43dbc0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x43dbc0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x43dbc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x43dbc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x43dbc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x43dbc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003f1d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x43dbc0` | **PTRADD** | `(unique, 0x10003f25, 8)` | `(unique, 0x10003f1d, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003f2d, 8)` | `(unique, 0x10003f25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003f35, 8)` | `(unique, 0x10003f2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003f3d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x43dbc0` | **PTRADD** | `(unique, 0x10003f45, 8)` | `(unique, 0x10003f3d, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003f4d, 8)` | `(unique, 0x10003f45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003f55, 8)` | `(unique, 0x10003f4d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x43dbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003f55, 8), (unique, 0x10003f19, 4)` | Store value to memory address |
| 540 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003f95, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x43dbc0` | **PTRADD** | `(unique, 0x10003f9d, 8)` | `(unique, 0x10003f95, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003fa5, 8)` | `(unique, 0x10003f9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003fad, 8)` | `(unique, 0x10003fa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003fb5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x43dbc0` | **PTRADD** | `(unique, 0x10003fbd, 8)` | `(unique, 0x10003fb5, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003fc5, 8)` | `(unique, 0x10003fbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x43dbc0` | **PTRSUB** | `(unique, 0x10003fcd, 8)` | `(unique, 0x10003fc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x43dbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003fcd, 8), (unique, 0x10003f91, 4)` | Store value to memory address |
| 549 | `0x43dbc4` | **PTRSUB** | `(unique, 0x10003fd5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x43dbc4` | **PTRADD** | `(unique, 0x10003fdd, 8)` | `(unique, 0x10003fd5, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x43dbc4` | **PTRSUB** | `(unique, 0x10003fe5, 8)` | `(unique, 0x10003fdd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x43dbc4` | **PTRSUB** | `(unique, 0x10003fed, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x43dbc4` | **PTRADD** | `(unique, 0x10003ff5, 8)` | `(unique, 0x10003fed, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x43dbc4` | **PTRSUB** | `(unique, 0x10003ffd, 8)` | `(unique, 0x10003ff5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x43dbc4` | **LOAD** | `(unique, 0x10004005, 4)` | `(const, 0x1b1, 4), (unique, 0x10003fe5, 8)` | Load value from memory address |
| 556 | `0x43dbc4` | **LOAD** | `(unique, 0x10004009, 4)` | `(const, 0x1b1, 4), (unique, 0x10003ffd, 8)` | Load value from memory address |
| 557 | `0x43dbc4` | **PTRSUB** | `(unique, 0x1000404d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x43dbc4` | **PTRADD** | `(unique, 0x10004055, 8)` | `(unique, 0x1000404d, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x43dbc4` | **PTRSUB** | `(unique, 0x1000405d, 8)` | `(unique, 0x10004055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x43dbc4` | **PTRSUB** | `(unique, 0x10004065, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x43dbc4` | **PTRADD** | `(unique, 0x1000406d, 8)` | `(unique, 0x10004065, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x43dbc4` | **PTRSUB** | `(unique, 0x10004075, 8)` | `(unique, 0x1000406d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x43dbc4` | **LOAD** | `(unique, 0x1000407d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000405d, 8)` | Load value from memory address |
| 564 | `0x43dbc4` | **LOAD** | `(unique, 0x10004081, 4)` | `(const, 0x1b1, 4), (unique, 0x10004075, 8)` | Load value from memory address |
| 565 | `0x43dbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004025, 8), (unique, 0x10004005, 4)` | Store value to memory address |
| 566 | `0x43dbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000409d, 8), (unique, 0x1000407d, 4)` | Store value to memory address |
| 567 | `0x43dbcc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x43dbcc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x43dbcc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x43dbcc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x43dbcc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x43dbcc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x43dbcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x43dbcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x43dbcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x43dbcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x43dbcc` | **PTRSUB** | `(unique, 0x1000400d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x43dbcc` | **PTRADD** | `(unique, 0x10004015, 8)` | `(unique, 0x1000400d, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x43dbcc` | **PTRSUB** | `(unique, 0x1000401d, 8)` | `(unique, 0x10004015, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x43dbcc` | **PTRSUB** | `(unique, 0x10004025, 8)` | `(unique, 0x1000401d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x43dbcc` | **PTRSUB** | `(unique, 0x1000402d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x43dbcc` | **PTRADD** | `(unique, 0x10004035, 8)` | `(unique, 0x1000402d, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x43dbcc` | **PTRSUB** | `(unique, 0x1000403d, 8)` | `(unique, 0x10004035, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x43dbcc` | **PTRSUB** | `(unique, 0x10004045, 8)` | `(unique, 0x1000403d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x43dbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004045, 8), (unique, 0x10004009, 4)` | Store value to memory address |
| 586 | `0x43dbcc` | **PTRSUB** | `(unique, 0x10004085, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x43dbcc` | **PTRADD** | `(unique, 0x1000408d, 8)` | `(unique, 0x10004085, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x43dbcc` | **PTRSUB** | `(unique, 0x10004095, 8)` | `(unique, 0x1000408d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x43dbcc` | **PTRSUB** | `(unique, 0x1000409d, 8)` | `(unique, 0x10004095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x43dbcc` | **PTRSUB** | `(unique, 0x100040a5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x43dbcc` | **PTRADD** | `(unique, 0x100040ad, 8)` | `(unique, 0x100040a5, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x43dbcc` | **PTRSUB** | `(unique, 0x100040b5, 8)` | `(unique, 0x100040ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x43dbcc` | **PTRSUB** | `(unique, 0x100040bd, 8)` | `(unique, 0x100040b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x43dbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100040bd, 8), (unique, 0x10004081, 4)` | Store value to memory address |
| 595 | `0x43dbd0` | **PTRSUB** | `(unique, 0x100040c5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x43dbd0` | **PTRADD** | `(unique, 0x100040cd, 8)` | `(unique, 0x100040c5, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x43dbd0` | **PTRSUB** | `(unique, 0x100040d5, 8)` | `(unique, 0x100040cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x43dbd0` | **PTRSUB** | `(unique, 0x100040dd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x43dbd0` | **PTRADD** | `(unique, 0x100040e5, 8)` | `(unique, 0x100040dd, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x43dbd0` | **PTRSUB** | `(unique, 0x100040ed, 8)` | `(unique, 0x100040e5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x43dbd0` | **LOAD** | `(unique, 0x100040f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100040d5, 8)` | Load value from memory address |
| 602 | `0x43dbd0` | **LOAD** | `(unique, 0x100040f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100040ed, 8)` | Load value from memory address |
| 603 | `0x43dbd0` | **PTRSUB** | `(unique, 0x1000413d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x43dbd0` | **PTRADD** | `(unique, 0x10004145, 8)` | `(unique, 0x1000413d, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x43dbd0` | **PTRSUB** | `(unique, 0x1000414d, 8)` | `(unique, 0x10004145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x43dbd0` | **PTRSUB** | `(unique, 0x10004155, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x43dbd0` | **PTRADD** | `(unique, 0x1000415d, 8)` | `(unique, 0x10004155, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x43dbd0` | **PTRSUB** | `(unique, 0x10004165, 8)` | `(unique, 0x1000415d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x43dbd0` | **LOAD** | `(unique, 0x1000416d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000414d, 8)` | Load value from memory address |
| 610 | `0x43dbd0` | **LOAD** | `(unique, 0x10004171, 4)` | `(const, 0x1b1, 4), (unique, 0x10004165, 8)` | Load value from memory address |
| 611 | `0x43dbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004115, 8), (unique, 0x100040f5, 4)` | Store value to memory address |
| 612 | `0x43dbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000418d, 8), (unique, 0x1000416d, 4)` | Store value to memory address |
| 613 | `0x43dbd8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x43dbd8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x43dbd8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x43dbd8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x43dbd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x43dbd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x43dbd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x43dbd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x43dbd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x43dbd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x43dbd8` | **PTRSUB** | `(unique, 0x100040fd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x43dbd8` | **PTRADD** | `(unique, 0x10004105, 8)` | `(unique, 0x100040fd, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x43dbd8` | **PTRSUB** | `(unique, 0x1000410d, 8)` | `(unique, 0x10004105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x43dbd8` | **PTRSUB** | `(unique, 0x10004115, 8)` | `(unique, 0x1000410d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x43dbd8` | **PTRSUB** | `(unique, 0x1000411d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x43dbd8` | **PTRADD** | `(unique, 0x10004125, 8)` | `(unique, 0x1000411d, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x43dbd8` | **PTRSUB** | `(unique, 0x1000412d, 8)` | `(unique, 0x10004125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x43dbd8` | **PTRSUB** | `(unique, 0x10004135, 8)` | `(unique, 0x1000412d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x43dbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004135, 8), (unique, 0x100040f9, 4)` | Store value to memory address |
| 632 | `0x43dbd8` | **PTRSUB** | `(unique, 0x10004175, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x43dbd8` | **PTRADD** | `(unique, 0x1000417d, 8)` | `(unique, 0x10004175, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x43dbd8` | **PTRSUB** | `(unique, 0x10004185, 8)` | `(unique, 0x1000417d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x43dbd8` | **PTRSUB** | `(unique, 0x1000418d, 8)` | `(unique, 0x10004185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x43dbd8` | **PTRSUB** | `(unique, 0x10004195, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x43dbd8` | **PTRADD** | `(unique, 0x1000419d, 8)` | `(unique, 0x10004195, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x43dbd8` | **PTRSUB** | `(unique, 0x100041a5, 8)` | `(unique, 0x1000419d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x43dbd8` | **PTRSUB** | `(unique, 0x100041ad, 8)` | `(unique, 0x100041a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x43dbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100041ad, 8), (unique, 0x10004171, 4)` | Store value to memory address |
| 641 | `0x43dbdc` | **PTRSUB** | `(unique, 0x100041b5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x43dbdc` | **PTRADD** | `(unique, 0x100041bd, 8)` | `(unique, 0x100041b5, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x43dbdc` | **PTRSUB** | `(unique, 0x100041c5, 8)` | `(unique, 0x100041bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x43dbdc` | **PTRSUB** | `(unique, 0x100041cd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x43dbdc` | **PTRADD** | `(unique, 0x100041d5, 8)` | `(unique, 0x100041cd, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x43dbdc` | **PTRSUB** | `(unique, 0x100041dd, 8)` | `(unique, 0x100041d5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x43dbdc` | **LOAD** | `(unique, 0x100041e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100041c5, 8)` | Load value from memory address |
| 648 | `0x43dbdc` | **LOAD** | `(unique, 0x100041e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100041dd, 8)` | Load value from memory address |
| 649 | `0x43dbdc` | **PTRSUB** | `(unique, 0x1000422d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x43dbdc` | **PTRADD** | `(unique, 0x10004235, 8)` | `(unique, 0x1000422d, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x43dbdc` | **PTRSUB** | `(unique, 0x1000423d, 8)` | `(unique, 0x10004235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x43dbdc` | **PTRSUB** | `(unique, 0x10004245, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x43dbdc` | **PTRADD** | `(unique, 0x1000424d, 8)` | `(unique, 0x10004245, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x43dbdc` | **PTRSUB** | `(unique, 0x10004255, 8)` | `(unique, 0x1000424d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x43dbdc` | **LOAD** | `(unique, 0x1000425d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000423d, 8)` | Load value from memory address |
| 656 | `0x43dbdc` | **LOAD** | `(unique, 0x10004261, 4)` | `(const, 0x1b1, 4), (unique, 0x10004255, 8)` | Load value from memory address |
| 657 | `0x43dbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004205, 8), (unique, 0x100041e5, 4)` | Store value to memory address |
| 658 | `0x43dbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000427d, 8), (unique, 0x1000425d, 4)` | Store value to memory address |
| 659 | `0x43dbe4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x43dbe4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x43dbe4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x43dbe4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x43dbe4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x43dbe4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x43dbe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x43dbe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x43dbe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x43dbe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x43dbe4` | **PTRSUB** | `(unique, 0x100041ed, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x43dbe4` | **PTRADD** | `(unique, 0x100041f5, 8)` | `(unique, 0x100041ed, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x43dbe4` | **PTRSUB** | `(unique, 0x100041fd, 8)` | `(unique, 0x100041f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x43dbe4` | **PTRSUB** | `(unique, 0x10004205, 8)` | `(unique, 0x100041fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x43dbe4` | **PTRSUB** | `(unique, 0x1000420d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x43dbe4` | **PTRADD** | `(unique, 0x10004215, 8)` | `(unique, 0x1000420d, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x43dbe4` | **PTRSUB** | `(unique, 0x1000421d, 8)` | `(unique, 0x10004215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x43dbe4` | **PTRSUB** | `(unique, 0x10004225, 8)` | `(unique, 0x1000421d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x43dbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004225, 8), (unique, 0x100041e9, 4)` | Store value to memory address |
| 678 | `0x43dbe4` | **PTRSUB** | `(unique, 0x10004265, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x43dbe4` | **PTRADD** | `(unique, 0x1000426d, 8)` | `(unique, 0x10004265, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x43dbe4` | **PTRSUB** | `(unique, 0x10004275, 8)` | `(unique, 0x1000426d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x43dbe4` | **PTRSUB** | `(unique, 0x1000427d, 8)` | `(unique, 0x10004275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x43dbe4` | **PTRSUB** | `(unique, 0x10004285, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x43dbe4` | **PTRADD** | `(unique, 0x1000428d, 8)` | `(unique, 0x10004285, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x43dbe4` | **PTRSUB** | `(unique, 0x10004295, 8)` | `(unique, 0x1000428d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x43dbe4` | **PTRSUB** | `(unique, 0x1000429d, 8)` | `(unique, 0x10004295, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x43dbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000429d, 8), (unique, 0x10004261, 4)` | Store value to memory address |
| 687 | `0x43dbe8` | **PTRSUB** | `(unique, 0x100042a5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x43dbe8` | **PTRADD** | `(unique, 0x100042ad, 8)` | `(unique, 0x100042a5, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x43dbe8` | **PTRSUB** | `(unique, 0x100042b5, 8)` | `(unique, 0x100042ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x43dbe8` | **PTRSUB** | `(unique, 0x100042bd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x43dbe8` | **PTRADD** | `(unique, 0x100042c5, 8)` | `(unique, 0x100042bd, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x43dbe8` | **PTRSUB** | `(unique, 0x100042cd, 8)` | `(unique, 0x100042c5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x43dbe8` | **LOAD** | `(unique, 0x100042d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100042b5, 8)` | Load value from memory address |
| 694 | `0x43dbe8` | **LOAD** | `(unique, 0x100042d9, 4)` | `(const, 0x1b1, 4), (unique, 0x100042cd, 8)` | Load value from memory address |
| 695 | `0x43dbe8` | **PTRSUB** | `(unique, 0x1000431d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x43dbe8` | **PTRADD** | `(unique, 0x10004325, 8)` | `(unique, 0x1000431d, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x43dbe8` | **PTRSUB** | `(unique, 0x1000432d, 8)` | `(unique, 0x10004325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x43dbe8` | **PTRSUB** | `(unique, 0x10004335, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x43dbe8` | **PTRADD** | `(unique, 0x1000433d, 8)` | `(unique, 0x10004335, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x43dbe8` | **PTRSUB** | `(unique, 0x10004345, 8)` | `(unique, 0x1000433d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x43dbe8` | **LOAD** | `(unique, 0x1000434d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000432d, 8)` | Load value from memory address |
| 702 | `0x43dbe8` | **LOAD** | `(unique, 0x10004351, 4)` | `(const, 0x1b1, 4), (unique, 0x10004345, 8)` | Load value from memory address |
| 703 | `0x43dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100042f5, 8), (unique, 0x100042d5, 4)` | Store value to memory address |
| 704 | `0x43dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000436d, 8), (unique, 0x1000434d, 4)` | Store value to memory address |
| 705 | `0x43dbf0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x43dbf0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x43dbf0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x43dbf0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x43dbf0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x43dbf0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x43dbf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x43dbf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x43dbf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x43dbf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x43dbf0` | **PTRSUB** | `(unique, 0x100042dd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x43dbf0` | **PTRADD** | `(unique, 0x100042e5, 8)` | `(unique, 0x100042dd, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x43dbf0` | **PTRSUB** | `(unique, 0x100042ed, 8)` | `(unique, 0x100042e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x43dbf0` | **PTRSUB** | `(unique, 0x100042f5, 8)` | `(unique, 0x100042ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x43dbf0` | **PTRSUB** | `(unique, 0x100042fd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x43dbf0` | **PTRADD** | `(unique, 0x10004305, 8)` | `(unique, 0x100042fd, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x43dbf0` | **PTRSUB** | `(unique, 0x1000430d, 8)` | `(unique, 0x10004305, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x43dbf0` | **PTRSUB** | `(unique, 0x10004315, 8)` | `(unique, 0x1000430d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x43dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004315, 8), (unique, 0x100042d9, 4)` | Store value to memory address |
| 724 | `0x43dbf0` | **PTRSUB** | `(unique, 0x10004355, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x43dbf0` | **PTRADD** | `(unique, 0x1000435d, 8)` | `(unique, 0x10004355, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x43dbf0` | **PTRSUB** | `(unique, 0x10004365, 8)` | `(unique, 0x1000435d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x43dbf0` | **PTRSUB** | `(unique, 0x1000436d, 8)` | `(unique, 0x10004365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x43dbf0` | **PTRSUB** | `(unique, 0x10004375, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x43dbf0` | **PTRADD** | `(unique, 0x1000437d, 8)` | `(unique, 0x10004375, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x43dbf0` | **PTRSUB** | `(unique, 0x10004385, 8)` | `(unique, 0x1000437d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x43dbf0` | **PTRSUB** | `(unique, 0x1000438d, 8)` | `(unique, 0x10004385, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x43dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000438d, 8), (unique, 0x10004351, 4)` | Store value to memory address |
| 733 | `0x43dbf4` | **PTRSUB** | `(unique, 0x10004395, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x43dbf4` | **PTRADD** | `(unique, 0x1000439d, 8)` | `(unique, 0x10004395, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x43dbf4` | **PTRSUB** | `(unique, 0x100043a5, 8)` | `(unique, 0x1000439d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x43dbf4` | **PTRSUB** | `(unique, 0x100043ad, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x43dbf4` | **PTRADD** | `(unique, 0x100043b5, 8)` | `(unique, 0x100043ad, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x43dbf4` | **PTRSUB** | `(unique, 0x100043bd, 8)` | `(unique, 0x100043b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x43dbf4` | **LOAD** | `(unique, 0x100043c5, 4)` | `(const, 0x1b1, 4), (unique, 0x100043a5, 8)` | Load value from memory address |
| 740 | `0x43dbf4` | **LOAD** | `(unique, 0x100043c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100043bd, 8)` | Load value from memory address |
| 741 | `0x43dbf4` | **PTRSUB** | `(unique, 0x1000440d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x43dbf4` | **PTRADD** | `(unique, 0x10004415, 8)` | `(unique, 0x1000440d, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x43dbf4` | **PTRSUB** | `(unique, 0x1000441d, 8)` | `(unique, 0x10004415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x43dbf4` | **PTRSUB** | `(unique, 0x10004425, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x43dbf4` | **PTRADD** | `(unique, 0x1000442d, 8)` | `(unique, 0x10004425, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x43dbf4` | **PTRSUB** | `(unique, 0x10004435, 8)` | `(unique, 0x1000442d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x43dbf4` | **LOAD** | `(unique, 0x1000443d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000441d, 8)` | Load value from memory address |
| 748 | `0x43dbf4` | **LOAD** | `(unique, 0x10004441, 4)` | `(const, 0x1b1, 4), (unique, 0x10004435, 8)` | Load value from memory address |
| 749 | `0x43dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100043e5, 8), (unique, 0x100043c5, 4)` | Store value to memory address |
| 750 | `0x43dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000445d, 8), (unique, 0x1000443d, 4)` | Store value to memory address |
| 751 | `0x43dbfc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x43dbfc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x43dbfc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x43dbfc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x43dbfc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x43dbfc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x43dbfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x43dbfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x43dbfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x43dbfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x43dbfc` | **PTRSUB** | `(unique, 0x100043cd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x43dbfc` | **PTRADD** | `(unique, 0x100043d5, 8)` | `(unique, 0x100043cd, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x43dbfc` | **PTRSUB** | `(unique, 0x100043dd, 8)` | `(unique, 0x100043d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x43dbfc` | **PTRSUB** | `(unique, 0x100043e5, 8)` | `(unique, 0x100043dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x43dbfc` | **PTRSUB** | `(unique, 0x100043ed, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x43dbfc` | **PTRADD** | `(unique, 0x100043f5, 8)` | `(unique, 0x100043ed, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x43dbfc` | **PTRSUB** | `(unique, 0x100043fd, 8)` | `(unique, 0x100043f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x43dbfc` | **PTRSUB** | `(unique, 0x10004405, 8)` | `(unique, 0x100043fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x43dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004405, 8), (unique, 0x100043c9, 4)` | Store value to memory address |
| 770 | `0x43dbfc` | **PTRSUB** | `(unique, 0x10004445, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x43dbfc` | **PTRADD** | `(unique, 0x1000444d, 8)` | `(unique, 0x10004445, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x43dbfc` | **PTRSUB** | `(unique, 0x10004455, 8)` | `(unique, 0x1000444d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x43dbfc` | **PTRSUB** | `(unique, 0x1000445d, 8)` | `(unique, 0x10004455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x43dbfc` | **PTRSUB** | `(unique, 0x10004465, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x43dbfc` | **PTRADD** | `(unique, 0x1000446d, 8)` | `(unique, 0x10004465, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x43dbfc` | **PTRSUB** | `(unique, 0x10004475, 8)` | `(unique, 0x1000446d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x43dbfc` | **PTRSUB** | `(unique, 0x1000447d, 8)` | `(unique, 0x10004475, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x43dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000447d, 8), (unique, 0x10004441, 4)` | Store value to memory address |
| 779 | `0x43dc00` | **PTRSUB** | `(unique, 0x10004485, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x43dc00` | **PTRADD** | `(unique, 0x1000448d, 8)` | `(unique, 0x10004485, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x43dc00` | **PTRSUB** | `(unique, 0x10004495, 8)` | `(unique, 0x1000448d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x43dc00` | **PTRSUB** | `(unique, 0x1000449d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x43dc00` | **PTRADD** | `(unique, 0x100044a5, 8)` | `(unique, 0x1000449d, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x43dc00` | **PTRSUB** | `(unique, 0x100044ad, 8)` | `(unique, 0x100044a5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x43dc00` | **LOAD** | `(unique, 0x100044b5, 4)` | `(const, 0x1b1, 4), (unique, 0x10004495, 8)` | Load value from memory address |
| 786 | `0x43dc00` | **LOAD** | `(unique, 0x100044b9, 4)` | `(const, 0x1b1, 4), (unique, 0x100044ad, 8)` | Load value from memory address |
| 787 | `0x43dc00` | **PTRSUB** | `(unique, 0x100044fd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x43dc00` | **PTRADD** | `(unique, 0x10004505, 8)` | `(unique, 0x100044fd, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x43dc00` | **PTRSUB** | `(unique, 0x1000450d, 8)` | `(unique, 0x10004505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x43dc00` | **PTRSUB** | `(unique, 0x10004515, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x43dc00` | **PTRADD** | `(unique, 0x1000451d, 8)` | `(unique, 0x10004515, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x43dc00` | **PTRSUB** | `(unique, 0x10004525, 8)` | `(unique, 0x1000451d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x43dc00` | **LOAD** | `(unique, 0x1000452d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000450d, 8)` | Load value from memory address |
| 794 | `0x43dc00` | **LOAD** | `(unique, 0x10004531, 4)` | `(const, 0x1b1, 4), (unique, 0x10004525, 8)` | Load value from memory address |
| 795 | `0x43dc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100044d5, 8), (unique, 0x100044b5, 4)` | Store value to memory address |
| 796 | `0x43dc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000454d, 8), (unique, 0x1000452d, 4)` | Store value to memory address |
| 797 | `0x43dc08` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x43dc08` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x43dc08` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x43dc08` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x43dc08` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x43dc08` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x43dc08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x43dc08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x43dc08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x43dc08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x43dc08` | **PTRSUB** | `(unique, 0x100044bd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x43dc08` | **PTRADD** | `(unique, 0x100044c5, 8)` | `(unique, 0x100044bd, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x43dc08` | **PTRSUB** | `(unique, 0x100044cd, 8)` | `(unique, 0x100044c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x43dc08` | **PTRSUB** | `(unique, 0x100044d5, 8)` | `(unique, 0x100044cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x43dc08` | **PTRSUB** | `(unique, 0x100044dd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x43dc08` | **PTRADD** | `(unique, 0x100044e5, 8)` | `(unique, 0x100044dd, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x43dc08` | **PTRSUB** | `(unique, 0x100044ed, 8)` | `(unique, 0x100044e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x43dc08` | **PTRSUB** | `(unique, 0x100044f5, 8)` | `(unique, 0x100044ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x43dc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100044f5, 8), (unique, 0x100044b9, 4)` | Store value to memory address |
| 816 | `0x43dc08` | **PTRSUB** | `(unique, 0x10004535, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x43dc08` | **PTRADD** | `(unique, 0x1000453d, 8)` | `(unique, 0x10004535, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x43dc08` | **PTRSUB** | `(unique, 0x10004545, 8)` | `(unique, 0x1000453d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x43dc08` | **PTRSUB** | `(unique, 0x1000454d, 8)` | `(unique, 0x10004545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x43dc08` | **PTRSUB** | `(unique, 0x10004555, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x43dc08` | **PTRADD** | `(unique, 0x1000455d, 8)` | `(unique, 0x10004555, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x43dc08` | **PTRSUB** | `(unique, 0x10004565, 8)` | `(unique, 0x1000455d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x43dc08` | **PTRSUB** | `(unique, 0x1000456d, 8)` | `(unique, 0x10004565, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x43dc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000456d, 8), (unique, 0x10004531, 4)` | Store value to memory address |
| 825 | `0x43dc0c` | **PTRSUB** | `(unique, 0x10004575, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x43dc0c` | **PTRADD** | `(unique, 0x1000457d, 8)` | `(unique, 0x10004575, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x43dc0c` | **PTRSUB** | `(unique, 0x10004585, 8)` | `(unique, 0x1000457d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x43dc0c` | **PTRSUB** | `(unique, 0x1000458d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x43dc0c` | **PTRADD** | `(unique, 0x10004595, 8)` | `(unique, 0x1000458d, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x43dc0c` | **PTRSUB** | `(unique, 0x1000459d, 8)` | `(unique, 0x10004595, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x43dc0c` | **LOAD** | `(unique, 0x100045a5, 4)` | `(const, 0x1b1, 4), (unique, 0x10004585, 8)` | Load value from memory address |
| 832 | `0x43dc0c` | **LOAD** | `(unique, 0x100045a9, 4)` | `(const, 0x1b1, 4), (unique, 0x1000459d, 8)` | Load value from memory address |
| 833 | `0x43dc0c` | **PTRSUB** | `(unique, 0x100045ed, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x43dc0c` | **PTRADD** | `(unique, 0x100045f5, 8)` | `(unique, 0x100045ed, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x43dc0c` | **PTRSUB** | `(unique, 0x100045fd, 8)` | `(unique, 0x100045f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x43dc0c` | **PTRSUB** | `(unique, 0x10004605, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x43dc0c` | **PTRADD** | `(unique, 0x1000460d, 8)` | `(unique, 0x10004605, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x43dc0c` | **PTRSUB** | `(unique, 0x10004615, 8)` | `(unique, 0x1000460d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x43dc0c` | **LOAD** | `(unique, 0x1000461d, 4)` | `(const, 0x1b1, 4), (unique, 0x100045fd, 8)` | Load value from memory address |
| 840 | `0x43dc0c` | **LOAD** | `(unique, 0x10004621, 4)` | `(const, 0x1b1, 4), (unique, 0x10004615, 8)` | Load value from memory address |
| 841 | `0x43dc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100045c5, 8), (unique, 0x100045a5, 4)` | Store value to memory address |
| 842 | `0x43dc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000463d, 8), (unique, 0x1000461d, 4)` | Store value to memory address |
| 843 | `0x43dc14` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x43dc14` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x43dc14` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x43dc14` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x43dc14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x43dc14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x43dc14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x43dc14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x43dc14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x43dc14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x43dc14` | **PTRSUB** | `(unique, 0x100045ad, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x43dc14` | **PTRADD** | `(unique, 0x100045b5, 8)` | `(unique, 0x100045ad, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x43dc14` | **PTRSUB** | `(unique, 0x100045bd, 8)` | `(unique, 0x100045b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x43dc14` | **PTRSUB** | `(unique, 0x100045c5, 8)` | `(unique, 0x100045bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x43dc14` | **PTRSUB** | `(unique, 0x100045cd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x43dc14` | **PTRADD** | `(unique, 0x100045d5, 8)` | `(unique, 0x100045cd, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x43dc14` | **PTRSUB** | `(unique, 0x100045dd, 8)` | `(unique, 0x100045d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x43dc14` | **PTRSUB** | `(unique, 0x100045e5, 8)` | `(unique, 0x100045dd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x43dc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100045e5, 8), (unique, 0x100045a9, 4)` | Store value to memory address |
| 862 | `0x43dc14` | **PTRSUB** | `(unique, 0x10004625, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x43dc14` | **PTRADD** | `(unique, 0x1000462d, 8)` | `(unique, 0x10004625, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x43dc14` | **PTRSUB** | `(unique, 0x10004635, 8)` | `(unique, 0x1000462d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x43dc14` | **PTRSUB** | `(unique, 0x1000463d, 8)` | `(unique, 0x10004635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x43dc14` | **PTRSUB** | `(unique, 0x10004645, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x43dc14` | **PTRADD** | `(unique, 0x1000464d, 8)` | `(unique, 0x10004645, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x43dc14` | **PTRSUB** | `(unique, 0x10004655, 8)` | `(unique, 0x1000464d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x43dc14` | **PTRSUB** | `(unique, 0x1000465d, 8)` | `(unique, 0x10004655, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x43dc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000465d, 8), (unique, 0x10004621, 4)` | Store value to memory address |
| 871 | `0x43dc18` | **PTRSUB** | `(unique, 0x10004665, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x43dc18` | **PTRADD** | `(unique, 0x1000466d, 8)` | `(unique, 0x10004665, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x43dc18` | **PTRSUB** | `(unique, 0x10004675, 8)` | `(unique, 0x1000466d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x43dc18` | **PTRSUB** | `(unique, 0x1000467d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x43dc18` | **PTRADD** | `(unique, 0x10004685, 8)` | `(unique, 0x1000467d, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x43dc18` | **PTRSUB** | `(unique, 0x1000468d, 8)` | `(unique, 0x10004685, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x43dc18` | **LOAD** | `(unique, 0x10004695, 4)` | `(const, 0x1b1, 4), (unique, 0x10004675, 8)` | Load value from memory address |
| 878 | `0x43dc18` | **LOAD** | `(unique, 0x10004699, 4)` | `(const, 0x1b1, 4), (unique, 0x1000468d, 8)` | Load value from memory address |
| 879 | `0x43dc18` | **PTRSUB** | `(unique, 0x100046dd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x43dc18` | **PTRADD** | `(unique, 0x100046e5, 8)` | `(unique, 0x100046dd, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x43dc18` | **PTRSUB** | `(unique, 0x100046ed, 8)` | `(unique, 0x100046e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x43dc18` | **PTRSUB** | `(unique, 0x100046f5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x43dc18` | **PTRADD** | `(unique, 0x100046fd, 8)` | `(unique, 0x100046f5, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x43dc18` | **PTRSUB** | `(unique, 0x10004705, 8)` | `(unique, 0x100046fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x43dc18` | **LOAD** | `(unique, 0x1000470d, 4)` | `(const, 0x1b1, 4), (unique, 0x100046ed, 8)` | Load value from memory address |
| 886 | `0x43dc18` | **LOAD** | `(unique, 0x10004711, 4)` | `(const, 0x1b1, 4), (unique, 0x10004705, 8)` | Load value from memory address |
| 887 | `0x43dc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100046b5, 8), (unique, 0x10004695, 4)` | Store value to memory address |
| 888 | `0x43dc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000472d, 8), (unique, 0x1000470d, 4)` | Store value to memory address |
| 889 | `0x43dc20` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x43dc20` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x43dc20` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x43dc20` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x43dc20` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x43dc20` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x43dc20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x43dc20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x43dc20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x43dc20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x43dc20` | **PTRSUB** | `(unique, 0x1000469d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x43dc20` | **PTRADD** | `(unique, 0x100046a5, 8)` | `(unique, 0x1000469d, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x43dc20` | **PTRSUB** | `(unique, 0x100046ad, 8)` | `(unique, 0x100046a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x43dc20` | **PTRSUB** | `(unique, 0x100046b5, 8)` | `(unique, 0x100046ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x43dc20` | **PTRSUB** | `(unique, 0x100046bd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x43dc20` | **PTRADD** | `(unique, 0x100046c5, 8)` | `(unique, 0x100046bd, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x43dc20` | **PTRSUB** | `(unique, 0x100046cd, 8)` | `(unique, 0x100046c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x43dc20` | **PTRSUB** | `(unique, 0x100046d5, 8)` | `(unique, 0x100046cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x43dc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100046d5, 8), (unique, 0x10004699, 4)` | Store value to memory address |
| 908 | `0x43dc20` | **PTRSUB** | `(unique, 0x10004715, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x43dc20` | **PTRADD** | `(unique, 0x1000471d, 8)` | `(unique, 0x10004715, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x43dc20` | **PTRSUB** | `(unique, 0x10004725, 8)` | `(unique, 0x1000471d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x43dc20` | **PTRSUB** | `(unique, 0x1000472d, 8)` | `(unique, 0x10004725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x43dc20` | **PTRSUB** | `(unique, 0x10004735, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x43dc20` | **PTRADD** | `(unique, 0x1000473d, 8)` | `(unique, 0x10004735, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x43dc20` | **PTRSUB** | `(unique, 0x10004745, 8)` | `(unique, 0x1000473d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x43dc20` | **PTRSUB** | `(unique, 0x1000474d, 8)` | `(unique, 0x10004745, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x43dc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000474d, 8), (unique, 0x10004711, 4)` | Store value to memory address |
| 917 | `0x43dc24` | **PTRSUB** | `(unique, 0x10004755, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x43dc24` | **PTRADD** | `(unique, 0x1000475d, 8)` | `(unique, 0x10004755, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x43dc24` | **PTRSUB** | `(unique, 0x10004765, 8)` | `(unique, 0x1000475d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x43dc24` | **PTRSUB** | `(unique, 0x1000476d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x43dc24` | **PTRADD** | `(unique, 0x10004775, 8)` | `(unique, 0x1000476d, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x43dc24` | **PTRSUB** | `(unique, 0x1000477d, 8)` | `(unique, 0x10004775, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x43dc24` | **LOAD** | `(unique, 0x10004785, 4)` | `(const, 0x1b1, 4), (unique, 0x10004765, 8)` | Load value from memory address |
| 924 | `0x43dc24` | **LOAD** | `(unique, 0x10004789, 4)` | `(const, 0x1b1, 4), (unique, 0x1000477d, 8)` | Load value from memory address |
| 925 | `0x43dc24` | **PTRSUB** | `(unique, 0x100047cd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x43dc24` | **PTRADD** | `(unique, 0x100047d5, 8)` | `(unique, 0x100047cd, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x43dc24` | **PTRSUB** | `(unique, 0x100047dd, 8)` | `(unique, 0x100047d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x43dc24` | **PTRSUB** | `(unique, 0x100047e5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x43dc24` | **PTRADD** | `(unique, 0x100047ed, 8)` | `(unique, 0x100047e5, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x43dc24` | **PTRSUB** | `(unique, 0x100047f5, 8)` | `(unique, 0x100047ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x43dc24` | **LOAD** | `(unique, 0x100047fd, 4)` | `(const, 0x1b1, 4), (unique, 0x100047dd, 8)` | Load value from memory address |
| 932 | `0x43dc24` | **LOAD** | `(unique, 0x10004801, 4)` | `(const, 0x1b1, 4), (unique, 0x100047f5, 8)` | Load value from memory address |
| 933 | `0x43dc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100047a5, 8), (unique, 0x10004785, 4)` | Store value to memory address |
| 934 | `0x43dc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000481d, 8), (unique, 0x100047fd, 4)` | Store value to memory address |
| 935 | `0x43dc2c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x43dc2c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x43dc2c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x43dc2c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x43dc2c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x43dc2c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x43dc2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x43dc2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x43dc2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x43dc2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x43dc2c` | **PTRSUB** | `(unique, 0x1000478d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x43dc2c` | **PTRADD** | `(unique, 0x10004795, 8)` | `(unique, 0x1000478d, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 947 | `0x43dc2c` | **PTRSUB** | `(unique, 0x1000479d, 8)` | `(unique, 0x10004795, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x43dc2c` | **PTRSUB** | `(unique, 0x100047a5, 8)` | `(unique, 0x1000479d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x43dc2c` | **PTRSUB** | `(unique, 0x100047ad, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x43dc2c` | **PTRADD** | `(unique, 0x100047b5, 8)` | `(unique, 0x100047ad, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x43dc2c` | **PTRSUB** | `(unique, 0x100047bd, 8)` | `(unique, 0x100047b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x43dc2c` | **PTRSUB** | `(unique, 0x100047c5, 8)` | `(unique, 0x100047bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x43dc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100047c5, 8), (unique, 0x10004789, 4)` | Store value to memory address |
| 954 | `0x43dc2c` | **PTRSUB** | `(unique, 0x10004805, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x43dc2c` | **PTRADD** | `(unique, 0x1000480d, 8)` | `(unique, 0x10004805, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x43dc2c` | **PTRSUB** | `(unique, 0x10004815, 8)` | `(unique, 0x1000480d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x43dc2c` | **PTRSUB** | `(unique, 0x1000481d, 8)` | `(unique, 0x10004815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x43dc2c` | **PTRSUB** | `(unique, 0x10004825, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x43dc2c` | **PTRADD** | `(unique, 0x1000482d, 8)` | `(unique, 0x10004825, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x43dc2c` | **PTRSUB** | `(unique, 0x10004835, 8)` | `(unique, 0x1000482d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x43dc2c` | **PTRSUB** | `(unique, 0x1000483d, 8)` | `(unique, 0x10004835, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x43dc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000483d, 8), (unique, 0x10004801, 4)` | Store value to memory address |
| 963 | `0x43dc30` | **PTRSUB** | `(unique, 0x10004845, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x43dc30` | **PTRADD** | `(unique, 0x1000484d, 8)` | `(unique, 0x10004845, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x43dc30` | **PTRSUB** | `(unique, 0x10004855, 8)` | `(unique, 0x1000484d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x43dc30` | **PTRSUB** | `(unique, 0x1000485d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x43dc30` | **PTRADD** | `(unique, 0x10004865, 8)` | `(unique, 0x1000485d, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x43dc30` | **PTRSUB** | `(unique, 0x1000486d, 8)` | `(unique, 0x10004865, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x43dc30` | **LOAD** | `(unique, 0x10004875, 4)` | `(const, 0x1b1, 4), (unique, 0x10004855, 8)` | Load value from memory address |
| 970 | `0x43dc30` | **LOAD** | `(unique, 0x10004879, 4)` | `(const, 0x1b1, 4), (unique, 0x1000486d, 8)` | Load value from memory address |
| 971 | `0x43dc30` | **PTRSUB** | `(unique, 0x100048bd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x43dc30` | **PTRADD** | `(unique, 0x100048c5, 8)` | `(unique, 0x100048bd, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x43dc30` | **PTRSUB** | `(unique, 0x100048cd, 8)` | `(unique, 0x100048c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x43dc30` | **PTRSUB** | `(unique, 0x100048d5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x43dc30` | **PTRADD** | `(unique, 0x100048dd, 8)` | `(unique, 0x100048d5, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x43dc30` | **PTRSUB** | `(unique, 0x100048e5, 8)` | `(unique, 0x100048dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x43dc30` | **LOAD** | `(unique, 0x100048ed, 4)` | `(const, 0x1b1, 4), (unique, 0x100048cd, 8)` | Load value from memory address |
| 978 | `0x43dc30` | **LOAD** | `(unique, 0x100048f1, 4)` | `(const, 0x1b1, 4), (unique, 0x100048e5, 8)` | Load value from memory address |
| 979 | `0x43dc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004895, 8), (unique, 0x10004875, 4)` | Store value to memory address |
| 980 | `0x43dc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000490d, 8), (unique, 0x100048ed, 4)` | Store value to memory address |
| 981 | `0x43dc38` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x43dc38` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x43dc38` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x43dc38` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x43dc38` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x43dc38` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x43dc38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x43dc38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x43dc38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x43dc38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x43dc38` | **PTRSUB** | `(unique, 0x1000487d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x43dc38` | **PTRADD** | `(unique, 0x10004885, 8)` | `(unique, 0x1000487d, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x43dc38` | **PTRSUB** | `(unique, 0x1000488d, 8)` | `(unique, 0x10004885, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x43dc38` | **PTRSUB** | `(unique, 0x10004895, 8)` | `(unique, 0x1000488d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x43dc38` | **PTRSUB** | `(unique, 0x1000489d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x43dc38` | **PTRADD** | `(unique, 0x100048a5, 8)` | `(unique, 0x1000489d, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x43dc38` | **PTRSUB** | `(unique, 0x100048ad, 8)` | `(unique, 0x100048a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x43dc38` | **PTRSUB** | `(unique, 0x100048b5, 8)` | `(unique, 0x100048ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x43dc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100048b5, 8), (unique, 0x10004879, 4)` | Store value to memory address |
| 1000 | `0x43dc38` | **PTRSUB** | `(unique, 0x100048f5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x43dc38` | **PTRADD** | `(unique, 0x100048fd, 8)` | `(unique, 0x100048f5, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x43dc38` | **PTRSUB** | `(unique, 0x10004905, 8)` | `(unique, 0x100048fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x43dc38` | **PTRSUB** | `(unique, 0x1000490d, 8)` | `(unique, 0x10004905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x43dc38` | **PTRSUB** | `(unique, 0x10004915, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x43dc38` | **PTRADD** | `(unique, 0x1000491d, 8)` | `(unique, 0x10004915, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x43dc38` | **PTRSUB** | `(unique, 0x10004925, 8)` | `(unique, 0x1000491d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x43dc38` | **PTRSUB** | `(unique, 0x1000492d, 8)` | `(unique, 0x10004925, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x43dc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000492d, 8), (unique, 0x100048f1, 4)` | Store value to memory address |
| 1009 | `0x43dc3c` | **PTRSUB** | `(unique, 0x10004935, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x43dc3c` | **PTRADD** | `(unique, 0x1000493d, 8)` | `(unique, 0x10004935, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x43dc3c` | **PTRSUB** | `(unique, 0x10004945, 8)` | `(unique, 0x1000493d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x43dc3c` | **PTRSUB** | `(unique, 0x1000494d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x43dc3c` | **PTRADD** | `(unique, 0x10004955, 8)` | `(unique, 0x1000494d, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x43dc3c` | **PTRSUB** | `(unique, 0x1000495d, 8)` | `(unique, 0x10004955, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x43dc3c` | **LOAD** | `(unique, 0x10004965, 4)` | `(const, 0x1b1, 4), (unique, 0x10004945, 8)` | Load value from memory address |
| 1016 | `0x43dc3c` | **LOAD** | `(unique, 0x10004969, 4)` | `(const, 0x1b1, 4), (unique, 0x1000495d, 8)` | Load value from memory address |
| 1017 | `0x43dc3c` | **PTRSUB** | `(unique, 0x100049ad, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x43dc3c` | **PTRADD** | `(unique, 0x100049b5, 8)` | `(unique, 0x100049ad, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x43dc3c` | **PTRSUB** | `(unique, 0x100049bd, 8)` | `(unique, 0x100049b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x43dc3c` | **PTRSUB** | `(unique, 0x100049c5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x43dc3c` | **PTRADD** | `(unique, 0x100049cd, 8)` | `(unique, 0x100049c5, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1022 | `0x43dc3c` | **PTRSUB** | `(unique, 0x100049d5, 8)` | `(unique, 0x100049cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x43dc3c` | **LOAD** | `(unique, 0x100049dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100049bd, 8)` | Load value from memory address |
| 1024 | `0x43dc3c` | **LOAD** | `(unique, 0x100049e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100049d5, 8)` | Load value from memory address |
| 1025 | `0x43dc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1026 | `0x43dc44` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x43dc44` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x43dc44` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x43dc44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x43dc44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x43dc44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52e, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x43dc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004985, 8), (unique, 0x10004965, 4)` | Store value to memory address |
| 1033 | `0x43dc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100049fd, 8), (unique, 0x100049dd, 4)` | Store value to memory address |
| 1034 | `0x43dc48` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x43dc48` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x27dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x43dc48` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x43dc48` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x27dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x43dc48` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x43dc48` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x43dc48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x43dc48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x43dc48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x43dc48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x43dc48` | **PTRSUB** | `(unique, 0x1000496d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x43dc48` | **PTRADD** | `(unique, 0x10004975, 8)` | `(unique, 0x1000496d, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x43dc48` | **PTRSUB** | `(unique, 0x1000497d, 8)` | `(unique, 0x10004975, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x43dc48` | **PTRSUB** | `(unique, 0x10004985, 8)` | `(unique, 0x1000497d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x43dc48` | **PTRSUB** | `(unique, 0x1000498d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x43dc48` | **PTRADD** | `(unique, 0x10004995, 8)` | `(unique, 0x1000498d, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1050 | `0x43dc48` | **PTRSUB** | `(unique, 0x1000499d, 8)` | `(unique, 0x10004995, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x43dc48` | **PTRSUB** | `(unique, 0x100049a5, 8)` | `(unique, 0x1000499d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x43dc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100049a5, 8), (unique, 0x10004969, 4)` | Store value to memory address |
| 1053 | `0x43dc48` | **PTRSUB** | `(unique, 0x100049e5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x43dc48` | **PTRADD** | `(unique, 0x100049ed, 8)` | `(unique, 0x100049e5, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x43dc48` | **PTRSUB** | `(unique, 0x100049f5, 8)` | `(unique, 0x100049ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x43dc48` | **PTRSUB** | `(unique, 0x100049fd, 8)` | `(unique, 0x100049f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x43dc48` | **PTRSUB** | `(unique, 0x10004a05, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x43dc48` | **PTRADD** | `(unique, 0x10004a0d, 8)` | `(unique, 0x10004a05, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x43dc48` | **PTRSUB** | `(unique, 0x10004a15, 8)` | `(unique, 0x10004a0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x43dc48` | **PTRSUB** | `(unique, 0x10004a1d, 8)` | `(unique, 0x10004a15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x43dc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004a1d, 8), (unique, 0x100049e1, 4)` | Store value to memory address |
| 1062 | `0x43dc4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1063 | `0x43dc4c` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x43dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x43dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x43dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x43dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x43dc4c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x43dc4c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x43dc4c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x43dc4c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x43dc4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x43dc4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1074 | `0x43dc4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1075 | `0x43dc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1076 | `0x43dc54` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x43dc54` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x43dc54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x43dc54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x43dc54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x43dc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x43dc58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1083 | `0x43dc5c` | **CBRANCH** | `` | `(ram, 0x43f454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x43dc60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1085 | `0x43dc60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52c, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x43dc64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1087 | `0x43dc64` | **CBRANCH** | `` | `(ram, 0x43f454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x43dc70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be530, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1089 | `0x43dc74` | **CBRANCH** | `` | `(ram, 0x43dcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x43dc78` | **COPY** | `(ram, 0x9be530, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1091 | `0x43dc7c` | **BRANCH** | `` | `(ram, 0x43f454, 1)` | Unconditional jump to target address |
| 1092 | `0x43dc80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1093 | `0x43dc80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x43dc84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1095 | `0x43dc88` | **CBRANCH** | `` | `(ram, 0x43e354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x43dc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x43dc90` | **LOAD** | `(unique, 0x1000108f, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1098 | `0x43dc94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x43dc98` | **LOAD** | `(unique, 0x1000117f, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1100 | `0x43dc9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x1000108f, 8), (unique, 0x1000117f, 16)` | Direct function call |
| 1101 | `0x43dc9c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x43dc9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x43dc9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x43dc9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x43dc9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x43dc9c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x43dc9c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x43dc9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x43dc9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x43dca0` | **CBRANCH** | `` | `(ram, 0x43e350, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x43dca8` | **CALL** | `` | `(ram, 0x440af0, 8), (register, 0x4000, 8)` | Direct function call |
| 1112 | `0x43dca8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x43dca8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x43dca8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x43dca8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x43dca8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x43dca8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x43dca8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x43dca8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x43dca8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x43dcac` | **CALL** | `` | `(ram, 0x324a30, 8)` | Direct function call |
| 1122 | `0x43dcac` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x43dcac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x43dcac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x43dcac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x43dcac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x43dcac` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x43dcac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x43dcac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x43dcac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x43dcb0` | **BRANCH** | `` | `(ram, 0x43dc4c, 1)` | Unconditional jump to target address |
| 1132 | `0x43dcb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x43dcb8` | **LOAD** | `(unique, 0x100010a7, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1134 | `0x43dcbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x43dcc0` | **LOAD** | `(unique, 0x1000118f, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1136 | `0x43dcc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x100010a7, 8), (unique, 0x1000118f, 16)` | Direct function call |
| 1137 | `0x43dcc4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x43dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x43dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x43dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x43dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x43dcc4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x43dcc4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x43dcc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x43dcc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x43dcc8` | **CBRANCH** | `` | `(ram, 0x43e330, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x43dccc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1148 | `0x43dcd0` | **BRANCH** | `` | `(ram, 0x43ecc4, 1)` | Unconditional jump to target address |
| 1149 | `0x43dce0` | **PTRSUB** | `(unique, 0x100019de, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x43dce0` | **PTRSUB** | `(unique, 0x100019f6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x43dce0` | **PTRADD** | `(unique, 0x10002df5, 8)` | `(unique, 0x100019de, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1152 | `0x43dce0` | **PTRADD** | `(unique, 0x10002e05, 8)` | `(unique, 0x100019f6, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x43dce0` | **PTRSUB** | `(unique, 0x10004a25, 8)` | `(unique, 0x10002df5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x43dce0` | **PTRSUB** | `(unique, 0x10004a2d, 8)` | `(unique, 0x10004a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x43dce0` | **PTRSUB** | `(unique, 0x10004a35, 8)` | `(unique, 0x10002df5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x43dce0` | **PTRSUB** | `(unique, 0x10004a3d, 8)` | `(unique, 0x10004a35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x43dce0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a2d, 8)` | Load value from memory address |
| 1158 | `0x43dce0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a3d, 8)` | Load value from memory address |
| 1159 | `0x43dce0` | **PTRSUB** | `(unique, 0x10004a45, 8)` | `(unique, 0x10002e05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x43dce0` | **PTRSUB** | `(unique, 0x10004a4d, 8)` | `(unique, 0x10004a45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x43dce0` | **PTRSUB** | `(unique, 0x10004a55, 8)` | `(unique, 0x10002e05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x43dce0` | **PTRSUB** | `(unique, 0x10004a5d, 8)` | `(unique, 0x10004a55, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x43dce0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a4d, 8)` | Load value from memory address |
| 1164 | `0x43dce0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a5d, 8)` | Load value from memory address |
| 1165 | `0x43dcf0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10005f49, 4), (unique, 0x10005f4d, 4)` | Floating-point subtraction |
| 1166 | `0x43dcf0` | **CAST** | `(unique, 0x10005f49, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1167 | `0x43dcf0` | **CAST** | `(unique, 0x10005f4d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1168 | `0x43dcf4` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1169 | `0x43dcf8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1170 | `0x43dcfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1171 | `0x43dcfc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x43dcfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x43dcfc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x43dcfc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x43dcfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x43dcfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x43dd00` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1178 | `0x43dd00` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1179 | `0x43dd04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1180 | `0x43dd04` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x43dd04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x43dd04` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x43dd04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x43dd04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x43dd04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x43dd10` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1187 | `0x43dd10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1188 | `0x43dd18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1189 | `0x43dd24` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1190 | `0x43dd2c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1191 | `0x43dd2c` | **CBRANCH** | `` | `(ram, 0x43dd30, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x43dd2c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1193 | `0x43dd30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1194 | `0x43dd30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x43dd34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1196 | `0x43dd38` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1197 | `0x43dd44` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1198 | `0x43dd48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325670, 8)` | Direct function call |
| 1199 | `0x43dd48` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x43dd48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x43dd48` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x43dd48` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x43dd48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x43dd48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x43dd50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1206 | `0x43dd50` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x43dd50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x43dd50` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x43dd50` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x43dd50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x43dd50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x43dd54` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1213 | `0x43dd54` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1214 | `0x43dd58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1215 | `0x43dd58` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x43dd58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x43dd58` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x43dd58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x43dd58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x43dd58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x43dd60` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 1222 | `0x43dd64` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1223 | `0x43dd64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1224 | `0x43dd68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1225 | `0x43dd74` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1226 | `0x43dd74` | **CBRANCH** | `` | `(ram, 0x43dd78, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1227 | `0x43dd74` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1228 | `0x43dd78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1229 | `0x43dd78` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x43dd7c` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1231 | `0x43dd80` | **CBRANCH** | `` | `(ram, 0x43e388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1232 | `0x43dd90` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| 1233 | `0x43dd94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc2280000, 4)` | Floating-point multiplication |
| 1234 | `0x43dd94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1235 | `0x43dd98` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1236 | `0x43dd9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x4479f99a, 4)` | Floating-point less-than |
| 1237 | `0x43dda0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1238 | `0x43dda4` | **CBRANCH** | `` | `(ram, 0x43de3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x43dda8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1240 | `0x43dda8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x43dda8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x43dda8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x43dda8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x43dda8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x43dda8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x43ddac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1247 | `0x43ddac` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1248 | `0x43ddb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1249 | `0x43ddb0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x43ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x43ddb0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x43ddb0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x43ddb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x43ddb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x43ddb4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1256 | `0x43ddb4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1257 | `0x43ddb8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1258 | `0x43ddc4` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1259 | `0x43ddc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1260 | `0x43ddcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1261 | `0x43ddcc` | **PTRSUB** | `(unique, 0x1000141e, 8)` | `(const, 0x0, 8), (const, 0x8391ac, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x43ddcc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000141e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x43ddd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10005f65, 4)` | Floating-point subtraction |
| 1264 | `0x43ddd0` | **CAST** | `(unique, 0x10005f65, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1265 | `0x43ddd4` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1266 | `0x43ddd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1267 | `0x43ddd8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x43ddd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x43ddd8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x43ddd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x43ddd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x43ddd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x43dddc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1274 | `0x43dddc` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1275 | `0x43dde0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1276 | `0x43dde0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x43dde0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x43dde0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x43dde0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x43dde0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x43dde0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x43dde8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x411c6667, 4)` | Direct copy/assignment of a value |
| 1283 | `0x43ddf0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1284 | `0x43ddf0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1285 | `0x43ddf4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1286 | `0x43de00` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1287 | `0x43de00` | **CBRANCH** | `` | `(ram, 0x43de04, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x43de00` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41380000, 4)` | Direct copy/assignment of a value |
| 1289 | `0x43de04` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1290 | `0x43de04` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x43de08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1292 | `0x43de08` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x43de08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x43de08` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x43de08` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x43de08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x43de08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x43de0c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1299 | `0x43de0c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1300 | `0x43de10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1301 | `0x43de10` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xefb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x43de10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xefb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x43de10` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xefb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x43de10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xefb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x43de10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xefb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x43de10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xefb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x43de14` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1308 | `0x43de14` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1309 | `0x43de18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1310 | `0x43de24` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1311 | `0x43de28` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1312 | `0x43de28` | **CBRANCH** | `` | `(ram, 0x43de2c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1313 | `0x43de28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1314 | `0x43de2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x43de30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1316 | `0x43de34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1317 | `0x43de38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1318 | `0x43de3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x43de3c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x43de3c` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x43de3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x43de3c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x43de3c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x43de3c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x43de3c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x43de40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1327 | `0x43de40` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x43de40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x43de40` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x43de40` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x43de40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x43de40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x43de44` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1334 | `0x43de44` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1335 | `0x43de48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1336 | `0x43de48` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xf4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x43de48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x43de48` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xf4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x43de48` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x43de48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x43de48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x43de4c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1343 | `0x43de4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1344 | `0x43de50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1345 | `0x43de5c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1346 | `0x43de5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1347 | `0x43de64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1348 | `0x43de64` | **PTRSUB** | `(unique, 0x100013c6, 8)` | `(const, 0x0, 8), (const, 0x83919c, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x43de64` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100013c6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x43de68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10005f69, 4)` | Floating-point subtraction |
| 1351 | `0x43de68` | **CAST** | `(unique, 0x10005f69, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1352 | `0x43de6c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1353 | `0x43de70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1354 | `0x43de74` | **CBRANCH** | `` | `(ram, 0x43df08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x43de78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1356 | `0x43de78` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x43de78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x43de78` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x43de78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x43de78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x43de78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x43de7c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1363 | `0x43de7c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1364 | `0x43de80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1365 | `0x43de80` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x43de80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x43de80` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x43de80` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x43de80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x43de80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x43de84` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1372 | `0x43de84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1373 | `0x43de88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1374 | `0x43de90` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1375 | `0x43de90` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1376 | `0x43de94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1377 | `0x43de94` | **PTRSUB** | `(unique, 0x100013ce, 8)` | `(const, 0x0, 8), (const, 0x83919c, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x43de94` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100013ce, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x43de98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10005f6d, 4)` | Floating-point subtraction |
| 1380 | `0x43de98` | **CAST** | `(unique, 0x10005f6d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1381 | `0x43de9c` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1382 | `0x43dea0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1383 | `0x43dea0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x43dea0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x43dea0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x43dea0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x43dea0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x43dea0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x43dea4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1390 | `0x43dea4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1391 | `0x43dea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1392 | `0x43dea8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x43dea8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x43dea8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x43dea8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x43dea8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x43dea8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x43deac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1399 | `0x43deac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1400 | `0x43deb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1401 | `0x43dec0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1402 | `0x43dec0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1403 | `0x43dec8` | **LOAD** | `(unique, 0x10005f71, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1404 | `0x43dec8` | **PTRSUB** | `(unique, 0x10001426, 8)` | `(const, 0x0, 8), (const, 0x8391ac, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x43dec8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10001426, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1406 | `0x43dec8` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10005f71, 4)` | Type cast without changing bit representation |
| 1407 | `0x43decc` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1408 | `0x43ded0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1409 | `0x43ded0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x43ded0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x43ded0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x43ded0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x43ded0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x43ded0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x43ded4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1416 | `0x43ded4` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1417 | `0x43ded8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1418 | `0x43ded8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x43ded8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x43ded8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x43ded8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x43ded8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x43ded8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x43dedc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1425 | `0x43dedc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1426 | `0x43dee0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1427 | `0x43deec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1428 | `0x43def0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1429 | `0x43def0` | **CBRANCH** | `` | `(ram, 0x43def4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x43def0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1431 | `0x43def4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x43def8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1433 | `0x43defc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1434 | `0x43df00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1435 | `0x43df08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1436 | `0x43df08` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x43df08` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x105b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x43df08` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x43df08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x105b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x43df08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x43df08` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x43df08` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x105b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x43df08` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x43df08` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x105b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x43df08` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x43df08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x105b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x43df08` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x43df08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x105b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x43df08` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x43df0c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1451 | `0x43df0c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1452 | `0x43df10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1453 | `0x43df10` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x43df10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x43df10` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x43df10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x43df10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x43df10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x43df14` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1460 | `0x43df14` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1461 | `0x43df18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1462 | `0x43df24` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1463 | `0x43df24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1464 | `0x43df2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1465 | `0x43df2c` | **PTRSUB** | `(unique, 0x100013ee, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x43df2c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100013ee, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1467 | `0x43df30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10005f75, 4)` | Floating-point subtraction |
| 1468 | `0x43df30` | **CAST** | `(unique, 0x10005f75, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1469 | `0x43df34` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1470 | `0x43df38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1471 | `0x43df3c` | **CBRANCH** | `` | `(ram, 0x43dfc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1472 | `0x43df40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1473 | `0x43df40` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x43df40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x43df40` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x43df40` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x43df40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x43df40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x43df44` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1480 | `0x43df44` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1481 | `0x43df48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1482 | `0x43df48` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x43df48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x43df48` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x43df48` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x43df48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x43df48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x43df4c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1489 | `0x43df4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1490 | `0x43df50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1491 | `0x43df58` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1492 | `0x43df58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1493 | `0x43df5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1494 | `0x43df5c` | **PTRSUB** | `(unique, 0x100013f6, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x43df5c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100013f6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x43df60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10005f79, 4)` | Floating-point subtraction |
| 1497 | `0x43df60` | **CAST** | `(unique, 0x10005f79, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1498 | `0x43df64` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1499 | `0x43df68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1500 | `0x43df68` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x43df68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x43df68` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x43df68` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x43df68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x43df68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x43df6c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1507 | `0x43df6c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1508 | `0x43df70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1509 | `0x43df70` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x43df70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x43df70` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x43df70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x43df70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x43df70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x43df74` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1516 | `0x43df74` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1517 | `0x43df78` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1518 | `0x43df80` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1519 | `0x43df80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1520 | `0x43df88` | **LOAD** | `(unique, 0x10005f7d, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1521 | `0x43df88` | **PTRSUB** | `(unique, 0x100013d6, 8)` | `(const, 0x0, 8), (const, 0x83919c, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x43df88` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100013d6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1523 | `0x43df88` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10005f7d, 4)` | Type cast without changing bit representation |
| 1524 | `0x43df8c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1525 | `0x43df90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1526 | `0x43df90` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x43df90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x43df90` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x43df90` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x43df90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x43df90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x43df94` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1533 | `0x43df94` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1534 | `0x43df98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1535 | `0x43df98` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x43df98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x43df98` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x43df98` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x43df98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x43df98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x43df9c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1542 | `0x43df9c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1543 | `0x43dfa0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1544 | `0x43dfac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1545 | `0x43dfb0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1546 | `0x43dfb0` | **CBRANCH** | `` | `(ram, 0x43dfb4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1547 | `0x43dfb0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1548 | `0x43dfb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x43dfb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1550 | `0x43dfbc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1551 | `0x43dfc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1552 | `0x43dfc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1553 | `0x43dfc8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x43dfc8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x43dfc8` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x43dfc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x43dfc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x43dfc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x43dfc8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x43dfc8` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x43dfc8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x43dfc8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x43dfc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x43dfc8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x43dfc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x43dfc8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x43dfcc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1568 | `0x43dfcc` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1569 | `0x43dfd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1570 | `0x43dfd0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x43dfd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x43dfd0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x43dfd0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x43dfd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x43dfd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x43dfd8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41c53334, 4)` | Direct copy/assignment of a value |
| 1577 | `0x43dfdc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1578 | `0x43dfdc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1579 | `0x43dfe0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1580 | `0x43dfec` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1581 | `0x43dfec` | **CBRANCH** | `` | `(ram, 0x43dff0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x43dfec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 1583 | `0x43dfec` | **COPY** | `(unique, 0x10005db5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1584 | `0x43dff0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1585 | `0x43dff0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005db5, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x43dff4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1587 | `0x43dff8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1588 | `0x43dffc` | **CBRANCH** | `` | `(ram, 0x43e084, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x43e000` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1590 | `0x43e000` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x11bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x43e000` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x43e000` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x11bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x43e000` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x11bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x43e000` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x43e000` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x43e004` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1597 | `0x43e004` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1598 | `0x43e008` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1599 | `0x43e008` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x43e008` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x43e008` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x43e008` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x43e008` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x43e008` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x43e00c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1606 | `0x43e00c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1607 | `0x43e010` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1608 | `0x43e018` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1609 | `0x43e018` | **CBRANCH** | `` | `(ram, 0x43e01c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1610 | `0x43e018` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 1611 | `0x43e018` | **COPY** | `(unique, 0x10005db9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1612 | `0x43e01c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1613 | `0x43e01c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005db9, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x43e020` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1615 | `0x43e024` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1616 | `0x43e024` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x43e024` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x43e024` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x43e024` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x43e024` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x43e024` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x43e028` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1623 | `0x43e028` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1624 | `0x43e02c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1625 | `0x43e02c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x11ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x43e02c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x43e02c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x11ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x43e02c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x11ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x43e02c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x43e02c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x43e030` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1632 | `0x43e030` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1633 | `0x43e034` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1634 | `0x43e03c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1635 | `0x43e03c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1636 | `0x43e044` | **LOAD** | `(unique, 0x10005f81, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1637 | `0x43e044` | **PTRSUB** | `(unique, 0x100013fe, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x43e044` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100013fe, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1639 | `0x43e044` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10005f81, 4)` | Type cast without changing bit representation |
| 1640 | `0x43e048` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1641 | `0x43e04c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1642 | `0x43e04c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x43e04c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x43e04c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x43e04c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x43e04c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x43e04c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x43e050` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1649 | `0x43e050` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1650 | `0x43e054` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1651 | `0x43e054` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x43e054` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x43e054` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x43e054` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x43e054` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x43e054` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x43e058` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1658 | `0x43e058` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1659 | `0x43e05c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1660 | `0x43e068` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1661 | `0x43e06c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1662 | `0x43e06c` | **CBRANCH** | `` | `(ram, 0x43e070, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1663 | `0x43e06c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1664 | `0x43e070` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x43e074` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1666 | `0x43e078` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1667 | `0x43e07c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1668 | `0x43e084` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1669 | `0x43e084` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x43e084` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x43e084` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x43e084` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x43e084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x43e084` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x43e084` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x43e084` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x43e084` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x43e084` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x43e084` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x43e084` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x43e084` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x43e084` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x43e088` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1684 | `0x43e088` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1685 | `0x43e08c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1686 | `0x43e08c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x43e08c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x43e08c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x43e08c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x43e08c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x43e08c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x43e094` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x41a33334, 4)` | Direct copy/assignment of a value |
| 1693 | `0x43e098` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1694 | `0x43e098` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1695 | `0x43e09c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1696 | `0x43e0a8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1697 | `0x43e0a8` | **CBRANCH** | `` | `(ram, 0x43e0ac, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1698 | `0x43e0a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 1699 | `0x43e0a8` | **COPY** | `(unique, 0x10005dbd, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1700 | `0x43e0ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1701 | `0x43e0ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005dbd, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x43e0b0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1703 | `0x43e0b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1704 | `0x43e0b8` | **CBRANCH** | `` | `(ram, 0x43e144, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1705 | `0x43e0bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1706 | `0x43e0bc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x43e0bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x43e0bc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x43e0bc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x43e0bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x43e0bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x43e0c0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1713 | `0x43e0c0` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1714 | `0x43e0c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1715 | `0x43e0c4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x43e0c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x43e0c4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x43e0c4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x43e0c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x43e0c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x43e0c8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1722 | `0x43e0c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1723 | `0x43e0cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1724 | `0x43e0d4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1725 | `0x43e0d4` | **CBRANCH** | `` | `(ram, 0x43e0d8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1726 | `0x43e0d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 1727 | `0x43e0d4` | **COPY** | `(unique, 0x10005dc1, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1728 | `0x43e0d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1729 | `0x43e0d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005dc1, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x43e0dc` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1731 | `0x43e0e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1732 | `0x43e0e0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x130f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x43e0e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x130f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x43e0e0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x130f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x43e0e0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x130f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x43e0e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x130f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x43e0e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x130f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x43e0e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1739 | `0x43e0e4` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1740 | `0x43e0e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1741 | `0x43e0e8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x43e0e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x43e0e8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x43e0e8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x43e0e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x43e0e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x43e0f0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1748 | `0x43e0f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1749 | `0x43e0f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1750 | `0x43e0fc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1751 | `0x43e0fc` | **CBRANCH** | `` | `(ram, 0x43e100, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1752 | `0x43e0fc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 1753 | `0x43e100` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1754 | `0x43e100` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x43e104` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1756 | `0x43e104` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x134a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x43e104` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x134a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x43e104` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x134a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x43e104` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x134a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x43e104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x134a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x43e104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x134a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x43e10c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1763 | `0x43e10c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1764 | `0x43e110` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1765 | `0x43e110` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x43e110` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x43e110` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x43e110` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x43e110` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x43e110` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x43e114` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1772 | `0x43e114` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1773 | `0x43e118` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1774 | `0x43e124` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1775 | `0x43e128` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1776 | `0x43e128` | **CBRANCH** | `` | `(ram, 0x43e12c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1777 | `0x43e128` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1778 | `0x43e12c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x43e130` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1780 | `0x43e138` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1781 | `0x43e13c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1782 | `0x43e144` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1783 | `0x43e144` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x43e144` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x43e144` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x43e144` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x43e144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x43e144` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x43e144` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x43e144` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x43e144` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x43e144` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x43e144` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x43e144` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x43e144` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x43e144` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x43e148` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1798 | `0x43e148` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1799 | `0x43e14c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1800 | `0x43e14c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x43e14c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x43e14c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x43e14c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x43e14c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x43e14c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x43e154` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41673334, 4)` | Direct copy/assignment of a value |
| 1807 | `0x43e158` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1808 | `0x43e158` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1809 | `0x43e15c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1810 | `0x43e168` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1811 | `0x43e168` | **CBRANCH** | `` | `(ram, 0x43e16c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1812 | `0x43e168` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 1813 | `0x43e168` | **COPY** | `(unique, 0x10005dc5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1814 | `0x43e16c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1815 | `0x43e16c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005dc5, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x43e170` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1817 | `0x43e174` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1818 | `0x43e178` | **CBRANCH** | `` | `(ram, 0x43e208, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1819 | `0x43e17c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1820 | `0x43e17c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x13f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x43e17c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x43e17c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x13f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x43e17c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x13f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x43e17c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x43e17c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x43e188` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1827 | `0x43e188` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1828 | `0x43e18c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1829 | `0x43e18c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x43e18c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x43e18c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x43e18c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x43e18c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x43e18c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x43e190` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1836 | `0x43e190` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1837 | `0x43e194` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1838 | `0x43e19c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1839 | `0x43e19c` | **CBRANCH** | `` | `(ram, 0x43e1a0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1840 | `0x43e19c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 1841 | `0x43e19c` | **COPY** | `(unique, 0x10005dc9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1842 | `0x43e1a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1843 | `0x43e1a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005dc9, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x43e1a4` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1845 | `0x43e1a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1846 | `0x43e1a8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x43e1a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x43e1a8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x43e1a8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x43e1a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x43e1a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x43e1ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1853 | `0x43e1ac` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1854 | `0x43e1b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1855 | `0x43e1b0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x43e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x43e1b0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x43e1b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x43e1b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x43e1b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x43e1b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1862 | `0x43e1b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1863 | `0x43e1bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1864 | `0x43e1c4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1865 | `0x43e1c4` | **CBRANCH** | `` | `(ram, 0x43e1c8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1866 | `0x43e1c4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 1867 | `0x43e1c8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x51e0, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x43e1cc` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1869 | `0x43e1d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1870 | `0x43e1d0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x43e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x43e1d0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x43e1d0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x43e1d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x43e1d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x43e1d4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1877 | `0x43e1d4` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1878 | `0x43e1d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1879 | `0x43e1d8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x147c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x43e1d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x147c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x43e1d8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x147c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x43e1d8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x147c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x43e1d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x147c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x43e1d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x147c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x43e1dc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1886 | `0x43e1dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1887 | `0x43e1e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1888 | `0x43e1ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1889 | `0x43e1f0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1890 | `0x43e1f0` | **CBRANCH** | `` | `(ram, 0x43e1f4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1891 | `0x43e1f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1892 | `0x43e1f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x43e1f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1894 | `0x43e1fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1895 | `0x43e200` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1896 | `0x43e208` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1897 | `0x43e208` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x43e208` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x14c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x43e208` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x43e208` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x14c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x43e208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x43e208` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x43e208` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x14c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x43e208` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x43e208` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x14c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x43e208` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x43e208` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x43e208` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x43e208` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x43e208` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x43e20c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1912 | `0x43e20c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1913 | `0x43e210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1914 | `0x43e210` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x43e210` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x43e210` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x43e210` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x43e210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x43e210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x43e218` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x413e6667, 4)` | Direct copy/assignment of a value |
| 1921 | `0x43e21c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1922 | `0x43e21c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1923 | `0x43e220` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1924 | `0x43e228` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 1925 | `0x43e22c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1926 | `0x43e22c` | **CBRANCH** | `` | `(ram, 0x43e230, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1927 | `0x43e22c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 1928 | `0x43e22c` | **COPY** | `(unique, 0x10005dcd, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1929 | `0x43e230` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1930 | `0x43e230` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005dcd, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x43e234` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1932 | `0x43e238` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1933 | `0x43e23c` | **CBRANCH** | `` | `(ram, 0x43e2c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1934 | `0x43e240` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1935 | `0x43e240` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x43e240` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x43e240` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x43e240` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x43e240` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x43e240` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x43e244` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1942 | `0x43e244` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1943 | `0x43e248` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1944 | `0x43e248` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x43e248` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x43e248` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x43e248` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x43e248` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x43e248` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x43e24c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1951 | `0x43e24c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1952 | `0x43e250` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1953 | `0x43e258` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1954 | `0x43e258` | **CBRANCH** | `` | `(ram, 0x43e25c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1955 | `0x43e258` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 1956 | `0x43e258` | **COPY** | `(unique, 0x10005dd1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1957 | `0x43e25c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1958 | `0x43e25c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005dd1, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x43e260` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1960 | `0x43e264` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1961 | `0x43e264` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x43e264` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x43e264` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x43e264` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x43e264` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x43e264` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x43e268` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1968 | `0x43e268` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1969 | `0x43e26c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1970 | `0x43e26c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x155c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x43e26c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x155c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x43e26c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x155c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x43e26c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x155c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x43e26c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x43e26c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x155c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x43e274` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1977 | `0x43e274` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1978 | `0x43e278` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1979 | `0x43e280` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1980 | `0x43e280` | **CBRANCH** | `` | `(ram, 0x43e284, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1981 | `0x43e280` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 1982 | `0x43e284` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1983 | `0x43e284` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x43e288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1985 | `0x43e288` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x43e288` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x43e288` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x43e288` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x43e288` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x43e288` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x43e290` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1992 | `0x43e290` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1993 | `0x43e294` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1994 | `0x43e294` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x159a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x43e294` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x159a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x43e294` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x159a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x43e294` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x43e294` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x43e294` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x43e298` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2001 | `0x43e298` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2002 | `0x43e29c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 2003 | `0x43e2a8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 2004 | `0x43e2ac` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2005 | `0x43e2ac` | **CBRANCH** | `` | `(ram, 0x43e2b0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2006 | `0x43e2ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2007 | `0x43e2b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x43e2b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2009 | `0x43e2bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2010 | `0x43e2c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2011 | `0x43e2c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2012 | `0x43e2c8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x43e2c8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x43e2c8` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x43e2c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x43e2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x43e2c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x43e2c8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x43e2c8` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x43e2c8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x43e2c8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x43e2c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x43e2c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x43e2c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x43e2c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x43e2cc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2027 | `0x43e2cc` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2028 | `0x43e2d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2029 | `0x43e2d0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x43e2d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x43e2d0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x43e2d0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x43e2d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x43e2d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x43e2d8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x411c6667, 4)` | Direct copy/assignment of a value |
| 2036 | `0x43e2dc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2037 | `0x43e2dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2038 | `0x43e2e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2039 | `0x43e2ec` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2040 | `0x43e2ec` | **CBRANCH** | `` | `(ram, 0x43e2f0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2041 | `0x43e2ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41380000, 4)` | Direct copy/assignment of a value |
| 2042 | `0x43e2f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x43e2f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2044 | `0x43e2f8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2045 | `0x43e2fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 2046 | `0x43e300` | **CBRANCH** | `` | `(ram, 0x43e89c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2047 | `0x43e304` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 2048 | `0x43e304` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x43e304` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x43e304` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x43e304` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x43e304` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x43e304` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x43e308` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2055 | `0x43e308` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x43e308` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x43e308` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x43e308` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x43e308` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x43e308` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x43e30c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2062 | `0x43e30c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x43e30c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x43e30c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x43e30c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x43e30c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x43e30c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x43e310` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2069 | `0x43e310` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2070 | `0x43e314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2071 | `0x43e314` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x164b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x43e314` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x164b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x43e314` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x164b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x43e314` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x164b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x43e314` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x164b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x43e314` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x164b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x43e318` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2078 | `0x43e318` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2079 | `0x43e320` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2080 | `0x43e328` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2081 | `0x43e328` | **CBRANCH** | `` | `(ram, 0x43e32c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2082 | `0x43e328` | **COPY** | `(unique, 0x10005ddd, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2083 | `0x43e328` | **COPY** | `(unique, 0x10005de1, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 2084 | `0x43e330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x43e334` | **LOAD** | `(unique, 0x100010bf, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2086 | `0x43e338` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x43e33c` | **LOAD** | `(unique, 0x1000119f, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2088 | `0x43e340` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x100010bf, 8), (unique, 0x1000119f, 16)` | Direct function call |
| 2089 | `0x43e340` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x43e340` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x43e340` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x43e340` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x43e340` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x43e340` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x43e340` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x43e340` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x43e340` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x43e344` | **CBRANCH** | `` | `(ram, 0x43ea78, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2099 | `0x43e348` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2100 | `0x43e34c` | **BRANCH** | `` | `(ram, 0x43ecc4, 1)` | Unconditional jump to target address |
| 2101 | `0x43e350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2102 | `0x43e350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x43e354` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2104 | `0x43e354` | **CBRANCH** | `` | `(ram, 0x43ec6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2105 | `0x43e354` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x43e354` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x43e354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x43e354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x43e354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x43e354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x43e354` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x43e354` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x43e354` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x43e354` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x43e358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x43e35c` | **LOAD** | `(unique, 0x100010d7, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2117 | `0x43e360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x43e364` | **LOAD** | `(unique, 0x100011af, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2119 | `0x43e368` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x100010d7, 8), (unique, 0x100011af, 16)` | Direct function call |
| 2120 | `0x43e368` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x43e368` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x43e368` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x43e368` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x43e368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x43e368` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x43e368` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x43e368` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x43e368` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x43e36c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2130 | `0x43e36c` | **CBRANCH** | `` | `(ram, 0x43ec68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2131 | `0x43e370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a6e, 8)` | Load value from memory address |
| 2132 | `0x43e370` | **PTRSUB** | `(unique, 0x10001a6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x43e374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2134 | `0x43e378` | **CBRANCH** | `` | `(ram, 0x43dc4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2135 | `0x43e37c` | **CALL** | `` | `(ram, 0x328f70, 8)` | Direct function call |
| 2136 | `0x43e37c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x43e37c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x43e37c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x43e37c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x43e37c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x43e37c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x43e37c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x43e37c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x43e37c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x43e380` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2146 | `0x43e384` | **BRANCH** | `` | `(ram, 0x43eca0, 1)` | Unconditional jump to target address |
| 2147 | `0x43e390` | **COPY** | `(unique, 0x100013c2, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2148 | `0x43e39c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| 2149 | `0x43e3a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc2100000, 4)` | Floating-point multiplication |
| 2150 | `0x43e3a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2151 | `0x43e3a4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2152 | `0x43e3a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x4479f99a, 4)` | Floating-point less-than |
| 2153 | `0x43e3ac` | **CBRANCH** | `` | `(ram, 0x43e448, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2154 | `0x43e3b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2155 | `0x43e3b0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1b4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x43e3b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x43e3b0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x43e3b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x43e3b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x43e3b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x43e3b4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2162 | `0x43e3b4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2163 | `0x43e3b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2164 | `0x43e3b8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1b52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x43e3b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x43e3b8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x43e3b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x43e3b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x43e3b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x43e3bc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2171 | `0x43e3bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2172 | `0x43e3c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2173 | `0x43e3cc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2174 | `0x43e3cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 2175 | `0x43e3d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 2176 | `0x43e3d4` | **PTRSUB** | `(unique, 0x100013de, 8)` | `(const, 0x0, 8), (const, 0x83919c, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x43e3d4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100013de, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2178 | `0x43e3d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10005f51, 4)` | Floating-point subtraction |
| 2179 | `0x43e3d8` | **CAST** | `(unique, 0x10005f51, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2180 | `0x43e3dc` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2181 | `0x43e3e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2182 | `0x43e3e0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x43e3e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x43e3e0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x43e3e0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x43e3e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x43e3e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x43e3e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2189 | `0x43e3e4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2190 | `0x43e3e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2191 | `0x43e3e8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1b91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x43e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x43e3e8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x43e3e8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x43e3e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x43e3e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x43e3f0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x411c6667, 4)` | Direct copy/assignment of a value |
| 2198 | `0x43e3f8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2199 | `0x43e3f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2200 | `0x43e3fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2201 | `0x43e408` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2202 | `0x43e408` | **CBRANCH** | `` | `(ram, 0x43e40c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2203 | `0x43e408` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41380000, 4)` | Direct copy/assignment of a value |
| 2204 | `0x43e40c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2205 | `0x43e40c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x43e410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2207 | `0x43e410` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x43e410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x43e410` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x43e410` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x43e410` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x43e410` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x43e414` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2214 | `0x43e414` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2215 | `0x43e418` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2216 | `0x43e418` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x43e418` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x43e418` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x43e418` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x43e418` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x43e418` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x43e41c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2223 | `0x43e41c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2224 | `0x43e420` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2225 | `0x43e42c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 2226 | `0x43e430` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2227 | `0x43e430` | **CBRANCH** | `` | `(ram, 0x43e434, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2228 | `0x43e430` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2229 | `0x43e434` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x43e438` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2231 | `0x43e43c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2232 | `0x43e440` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2233 | `0x43e448` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2234 | `0x43e448` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x43e448` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1c22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x43e448` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x43e448` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1c22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x43e448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x43e448` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1c22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x43e448` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x43e448` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1c22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x43e448` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x43e448` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x43e448` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x43e448` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x43e448` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x43e448` | **MULTIEQUAL** | `(unique, 0x100013be, 4)` | `(unique, 0x100013c2, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x43e44c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2249 | `0x43e44c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2250 | `0x43e450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2251 | `0x43e450` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x43e450` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x43e450` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x43e450` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x43e450` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x43e450` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x43e454` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2258 | `0x43e454` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2259 | `0x43e458` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2260 | `0x43e464` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2261 | `0x43e464` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 2262 | `0x43e46c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 2263 | `0x43e46c` | **PTRSUB** | `(unique, 0x10001406, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 2264 | `0x43e46c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10001406, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2265 | `0x43e470` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10005f55, 4)` | Floating-point subtraction |
| 2266 | `0x43e470` | **CAST** | `(unique, 0x10005f55, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2267 | `0x43e474` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2268 | `0x43e478` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 2269 | `0x43e47c` | **CBRANCH** | `` | `(ram, 0x43e510, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2270 | `0x43e480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2271 | `0x43e480` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x43e480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x43e480` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x43e480` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x43e480` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x43e480` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x43e484` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2278 | `0x43e484` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2279 | `0x43e488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2280 | `0x43e488` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1c77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x43e488` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1c77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x43e488` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1c77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x43e488` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1c77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x43e488` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x43e488` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x43e48c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2287 | `0x43e48c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2288 | `0x43e490` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2289 | `0x43e498` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2290 | `0x43e498` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 2291 | `0x43e49c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 2292 | `0x43e49c` | **PTRSUB** | `(unique, 0x1000140e, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x43e49c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000140e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2294 | `0x43e4a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10005f59, 4)` | Floating-point subtraction |
| 2295 | `0x43e4a0` | **CAST** | `(unique, 0x10005f59, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2296 | `0x43e4a4` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2297 | `0x43e4a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2298 | `0x43e4a8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x43e4a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x43e4a8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x43e4a8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x43e4a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x43e4a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x43e4ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2305 | `0x43e4ac` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2306 | `0x43e4b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2307 | `0x43e4b0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x43e4b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x43e4b0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x43e4b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x43e4b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x43e4b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x43e4b4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2314 | `0x43e4b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2315 | `0x43e4b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2316 | `0x43e4c8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2317 | `0x43e4c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 2318 | `0x43e4d0` | **LOAD** | `(unique, 0x10005f5d, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 2319 | `0x43e4d0` | **PTRSUB** | `(unique, 0x100013e6, 8)` | `(const, 0x0, 8), (const, 0x83919c, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x43e4d0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100013e6, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2321 | `0x43e4d0` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10005f5d, 4)` | Type cast without changing bit representation |
| 2322 | `0x43e4d4` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2323 | `0x43e4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2324 | `0x43e4d8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x43e4d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x43e4d8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x43e4d8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x43e4d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x43e4d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x43e4dc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2331 | `0x43e4dc` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2332 | `0x43e4e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2333 | `0x43e4e0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1cee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x43e4e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1cee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x43e4e0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1cee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x43e4e0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1cee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x43e4e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x43e4e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x43e4e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2340 | `0x43e4e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2341 | `0x43e4e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2342 | `0x43e4f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 2343 | `0x43e4f8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2344 | `0x43e4f8` | **CBRANCH** | `` | `(ram, 0x43e4fc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2345 | `0x43e4f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2346 | `0x43e4fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x43e500` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2348 | `0x43e504` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2349 | `0x43e508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2350 | `0x43e510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2351 | `0x43e510` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x43e510` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x43e510` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x43e510` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x43e510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x43e510` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x43e510` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x43e510` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x43e510` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x43e510` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x43e510` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x43e510` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x43e510` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x43e510` | **MULTIEQUAL** | `(unique, 0x100013ba, 4)` | `(unique, 0x100013be, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x43e514` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2366 | `0x43e514` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2367 | `0x43e518` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2368 | `0x43e518` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1d40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x43e518` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x43e518` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1d40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x43e518` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1d40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x43e518` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x43e518` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x43e520` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41c53334, 4)` | Direct copy/assignment of a value |
| 2375 | `0x43e524` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2376 | `0x43e524` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2377 | `0x43e528` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 2378 | `0x43e534` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2379 | `0x43e534` | **CBRANCH** | `` | `(ram, 0x43e538, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2380 | `0x43e534` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 2381 | `0x43e534` | **COPY** | `(unique, 0x10005de5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2382 | `0x43e538` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2383 | `0x43e538` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005de5, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x43e53c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2385 | `0x43e540` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 2386 | `0x43e544` | **CBRANCH** | `` | `(ram, 0x43e5cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2387 | `0x43e548` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2388 | `0x43e548` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x43e548` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x43e548` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x43e548` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x43e548` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x43e548` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x43e54c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2395 | `0x43e54c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2396 | `0x43e550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2397 | `0x43e550` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x43e550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x43e550` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x43e550` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x43e550` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x43e550` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x43e554` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2404 | `0x43e554` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2405 | `0x43e558` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 2406 | `0x43e560` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2407 | `0x43e560` | **CBRANCH** | `` | `(ram, 0x43e564, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2408 | `0x43e560` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 2409 | `0x43e560` | **COPY** | `(unique, 0x10005de9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2410 | `0x43e564` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2411 | `0x43e564` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005de9, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x43e568` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2413 | `0x43e56c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2414 | `0x43e56c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x43e56c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x43e56c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x43e56c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x43e56c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x43e56c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x43e570` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2421 | `0x43e570` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2422 | `0x43e574` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2423 | `0x43e574` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x43e574` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x43e574` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x43e574` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x43e574` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x43e574` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x43e578` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2430 | `0x43e578` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2431 | `0x43e57c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 2432 | `0x43e584` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2433 | `0x43e584` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 2434 | `0x43e58c` | **LOAD** | `(unique, 0x10005f61, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 2435 | `0x43e58c` | **PTRSUB** | `(unique, 0x10001416, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 2436 | `0x43e58c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10001416, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2437 | `0x43e58c` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10005f61, 4)` | Type cast without changing bit representation |
| 2438 | `0x43e590` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2439 | `0x43e594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2440 | `0x43e594` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1dfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x43e594` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1dfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x43e594` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1dfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x43e594` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1dfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x43e594` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x43e594` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x43e598` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2447 | `0x43e598` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2448 | `0x43e59c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2449 | `0x43e59c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x43e59c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x43e59c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x43e59c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x43e59c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x43e59c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x43e5a0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2456 | `0x43e5a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2457 | `0x43e5a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 2458 | `0x43e5b0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 2459 | `0x43e5b4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2460 | `0x43e5b4` | **CBRANCH** | `` | `(ram, 0x43e5b8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2461 | `0x43e5b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2462 | `0x43e5b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x43e5bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2464 | `0x43e5c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2465 | `0x43e5c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2466 | `0x43e5cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2467 | `0x43e5cc` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x43e5cc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x43e5cc` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x43e5cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x43e5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x43e5cc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x43e5cc` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x43e5cc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x43e5cc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x43e5cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x43e5cc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x43e5cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x43e5cc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x43e5cc` | **MULTIEQUAL** | `(unique, 0x100013b6, 4)` | `(unique, 0x100013ba, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x43e5d0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2482 | `0x43e5d0` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2483 | `0x43e5d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2484 | `0x43e5d4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1e58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x43e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x43e5d4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1e58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x43e5d4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1e58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x43e5d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x43e5d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x43e5dc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41a33334, 4)` | Direct copy/assignment of a value |
| 2491 | `0x43e5e0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2492 | `0x43e5e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2493 | `0x43e5e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2494 | `0x43e5f0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2495 | `0x43e5f0` | **CBRANCH** | `` | `(ram, 0x43e5f4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2496 | `0x43e5f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 2497 | `0x43e5f0` | **COPY** | `(unique, 0x10005ded, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2498 | `0x43e5f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2499 | `0x43e5f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005ded, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x43e5f8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2501 | `0x43e5fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 2502 | `0x43e600` | **CBRANCH** | `` | `(ram, 0x43e688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2503 | `0x43e604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2504 | `0x43e604` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1ea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x43e604` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x43e604` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1ea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x43e604` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x43e604` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x43e604` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x43e608` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2511 | `0x43e608` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2512 | `0x43e60c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2513 | `0x43e60c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1eac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x43e60c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1eac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x43e60c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1eac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x43e60c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1eac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x43e60c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1eac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x43e60c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1eac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x43e610` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2520 | `0x43e610` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2521 | `0x43e614` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 2522 | `0x43e61c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2523 | `0x43e61c` | **CBRANCH** | `` | `(ram, 0x43e620, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2524 | `0x43e61c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 2525 | `0x43e61c` | **COPY** | `(unique, 0x10005df1, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2526 | `0x43e620` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2527 | `0x43e620` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005df1, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x43e624` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2529 | `0x43e628` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2530 | `0x43e628` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1ede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x43e628` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x43e628` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1ede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x43e628` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x43e628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x43e628` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x43e62c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2537 | `0x43e62c` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2538 | `0x43e630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2539 | `0x43e630` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x43e630` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x43e630` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x43e630` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x43e630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x43e630` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x43e638` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2546 | `0x43e638` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2547 | `0x43e63c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 2548 | `0x43e644` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2549 | `0x43e644` | **CBRANCH** | `` | `(ram, 0x43e648, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2550 | `0x43e644` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 2551 | `0x43e648` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2552 | `0x43e648` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x43e64c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2554 | `0x43e64c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x43e64c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x43e64c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x43e64c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x43e64c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x43e64c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x43e650` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2561 | `0x43e650` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2562 | `0x43e654` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2563 | `0x43e654` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1f21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x43e654` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x43e654` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1f21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x43e654` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1f21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x43e654` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x43e654` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x43e658` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2570 | `0x43e658` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2571 | `0x43e65c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2572 | `0x43e668` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 2573 | `0x43e66c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2574 | `0x43e66c` | **CBRANCH** | `` | `(ram, 0x43e670, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2575 | `0x43e66c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2576 | `0x43e670` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x43e674` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2578 | `0x43e67c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2579 | `0x43e680` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2580 | `0x43e688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2581 | `0x43e688` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x43e688` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x43e688` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x43e688` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x43e688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x43e688` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x43e688` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x43e688` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x43e688` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x43e688` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x43e688` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x43e688` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x43e688` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x43e688` | **MULTIEQUAL** | `(unique, 0x100013b2, 4)` | `(unique, 0x100013b6, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x43e68c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2596 | `0x43e68c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2597 | `0x43e690` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2598 | `0x43e690` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x43e690` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x43e690` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x43e690` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x43e690` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x43e690` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x43e698` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41673334, 4)` | Direct copy/assignment of a value |
| 2605 | `0x43e69c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2606 | `0x43e69c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2607 | `0x43e6a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2608 | `0x43e6ac` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2609 | `0x43e6ac` | **CBRANCH** | `` | `(ram, 0x43e6b0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2610 | `0x43e6ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 2611 | `0x43e6ac` | **COPY** | `(unique, 0x10005df5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2612 | `0x43e6b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2613 | `0x43e6b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005df5, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x43e6b4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2615 | `0x43e6b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 2616 | `0x43e6bc` | **CBRANCH** | `` | `(ram, 0x43e740, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2617 | `0x43e6c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2618 | `0x43e6c0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x43e6c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x43e6c0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x43e6c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x43e6c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x43e6c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x43e6c4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2625 | `0x43e6c4` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2626 | `0x43e6c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2627 | `0x43e6c8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1fcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x43e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1fcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x43e6c8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1fcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x43e6c8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1fcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x43e6c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x43e6c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x43e6cc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2634 | `0x43e6cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2635 | `0x43e6d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2636 | `0x43e6d8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2637 | `0x43e6d8` | **CBRANCH** | `` | `(ram, 0x43e6dc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2638 | `0x43e6d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 2639 | `0x43e6d8` | **COPY** | `(unique, 0x10005df9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2640 | `0x43e6dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2641 | `0x43e6dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005df9, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x43e6e0` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2643 | `0x43e6e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2644 | `0x43e6e4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1ffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x43e6e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x43e6e4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1ffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x43e6e4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x43e6e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x43e6e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x43e6e8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2651 | `0x43e6e8` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2652 | `0x43e6ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2653 | `0x43e6ec` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x43e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x43e6ec` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x43e6ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x43e6ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x43e6ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x43e6f4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2660 | `0x43e6f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2661 | `0x43e6f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2662 | `0x43e700` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2663 | `0x43e700` | **CBRANCH** | `` | `(ram, 0x43e704, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2664 | `0x43e700` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 2665 | `0x43e704` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2666 | `0x43e704` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x43e708` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2668 | `0x43e708` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2039, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x43e708` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2039, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x43e708` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2039, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x43e708` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2039, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x43e708` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2039, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x43e708` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2039, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x43e70c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2675 | `0x43e70c` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2676 | `0x43e710` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2677 | `0x43e710` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2041, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x43e710` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2041, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x43e710` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2041, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x43e710` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x43e710` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x43e710` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x43e714` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2684 | `0x43e714` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2685 | `0x43e718` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 2686 | `0x43e724` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 2687 | `0x43e728` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2688 | `0x43e728` | **CBRANCH** | `` | `(ram, 0x43e72c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2689 | `0x43e728` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2690 | `0x43e72c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x43e730` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2692 | `0x43e734` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2693 | `0x43e738` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2694 | `0x43e740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2695 | `0x43e740` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x43e740` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x208b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x43e740` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x43e740` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x208b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x43e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x43e740` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x208b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x43e740` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x43e740` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x208b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x43e740` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x43e740` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x208b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x43e740` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x43e740` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x208b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x43e740` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x43e740` | **MULTIEQUAL** | `(unique, 0x100013ae, 4)` | `(unique, 0x100013b2, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x43e744` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2710 | `0x43e744` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2711 | `0x43e748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2712 | `0x43e748` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2093, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x43e748` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2093, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x43e748` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2093, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x43e748` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2093, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x43e748` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2093, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x43e748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2093, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x43e750` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x413e6667, 4)` | Direct copy/assignment of a value |
| 2719 | `0x43e754` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2720 | `0x43e754` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2721 | `0x43e758` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2722 | `0x43e764` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2723 | `0x43e764` | **CBRANCH** | `` | `(ram, 0x43e768, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2724 | `0x43e764` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 2725 | `0x43e764` | **COPY** | `(unique, 0x10005dfd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2726 | `0x43e768` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2727 | `0x43e768` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005dfd, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x43e76c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2729 | `0x43e770` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 2730 | `0x43e774` | **CBRANCH** | `` | `(ram, 0x43e800, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2731 | `0x43e778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2732 | `0x43e778` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x20df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x43e778` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x20df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x43e778` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x20df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x43e778` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x43e778` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x43e778` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x43e77c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2739 | `0x43e77c` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2740 | `0x43e780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2741 | `0x43e780` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x20e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x43e780` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x20e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x43e780` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x20e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x43e780` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x20e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x43e780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x43e780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x43e784` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2748 | `0x43e784` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2749 | `0x43e788` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 2750 | `0x43e790` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2751 | `0x43e790` | **CBRANCH** | `` | `(ram, 0x43e794, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2752 | `0x43e790` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 2753 | `0x43e790` | **COPY** | `(unique, 0x10005e01, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2754 | `0x43e794` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2755 | `0x43e794` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005e01, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x43e798` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2757 | `0x43e79c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2758 | `0x43e79c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x43e79c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x43e79c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x43e79c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x43e79c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x43e79c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x43e7a0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2765 | `0x43e7a0` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2766 | `0x43e7a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2767 | `0x43e7a4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x43e7a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x43e7a4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x43e7a4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x43e7a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x43e7a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x43e7ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2774 | `0x43e7ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2775 | `0x43e7b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 2776 | `0x43e7b8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2777 | `0x43e7b8` | **CBRANCH** | `` | `(ram, 0x43e7bc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2778 | `0x43e7b8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 2779 | `0x43e7bc` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2780 | `0x43e7bc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x43e7c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2782 | `0x43e7c0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x43e7c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x43e7c0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x43e7c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x43e7c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x43e7c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x43e7c8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2789 | `0x43e7c8` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2790 | `0x43e7cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2791 | `0x43e7cc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x215f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x43e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x215f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x43e7cc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x215f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x43e7cc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x215f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x43e7cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x215f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x43e7cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x215f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x43e7d0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2798 | `0x43e7d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2799 | `0x43e7d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2800 | `0x43e7e0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 2801 | `0x43e7e4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2802 | `0x43e7e4` | **CBRANCH** | `` | `(ram, 0x43e7e8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2803 | `0x43e7e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2804 | `0x43e7e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x43e7ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2806 | `0x43e7f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2807 | `0x43e7f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2808 | `0x43e800` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2809 | `0x43e800` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x43e800` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x21ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x43e800` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x43e800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x21ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x43e800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x43e800` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x21ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x43e800` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x43e800` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x21ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x43e800` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x43e800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x43e800` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x43e800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x43e800` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x43e800` | **MULTIEQUAL** | `(unique, 0x100013aa, 4)` | `(unique, 0x100013ae, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x43e804` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2824 | `0x43e804` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2825 | `0x43e808` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2826 | `0x43e808` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x43e808` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x43e808` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x43e808` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x43e808` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x43e808` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x43e810` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x411c6667, 4)` | Direct copy/assignment of a value |
| 2833 | `0x43e814` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2834 | `0x43e814` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2835 | `0x43e818` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2836 | `0x43e824` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2837 | `0x43e824` | **CBRANCH** | `` | `(ram, 0x43e828, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2838 | `0x43e824` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41380000, 4)` | Direct copy/assignment of a value |
| 2839 | `0x43e828` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x43e82c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2841 | `0x43e830` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2842 | `0x43e834` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 2843 | `0x43e838` | **CBRANCH** | `` | `(ram, 0x43e89c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2844 | `0x43e83c` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 2845 | `0x43e83c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x43e83c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x43e83c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x43e83c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x43e83c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x43e83c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x43e840` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2852 | `0x43e840` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x43e840` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x43e840` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x43e840` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x43e840` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x43e840` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x43e844` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2859 | `0x43e844` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x43e844` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x43e844` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x43e844` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x43e844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x43e844` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x43e848` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2866 | `0x43e848` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2867 | `0x43e84c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2868 | `0x43e84c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x43e84c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x43e84c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x43e84c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x43e84c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x43e84c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x43e850` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2875 | `0x43e850` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2876 | `0x43e858` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 2877 | `0x43e860` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2878 | `0x43e860` | **CBRANCH** | `` | `(ram, 0x43e864, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2879 | `0x43e860` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 2880 | `0x43e860` | **COPY** | `(unique, 0x10005dd5, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2881 | `0x43e860` | **COPY** | `(unique, 0x10005dd9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2882 | `0x43e864` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2883 | `0x43e864` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10005dd5, 4), (unique, 0x10005dd9, 4), (unique, 0x10005ddd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x43e864` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x43e864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x43e864` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x43e864` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x43e864` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x43e864` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x43e868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2891 | `0x43e868` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x167f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x43e868` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x167f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x43e868` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x167f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x43e868` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x167f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x43e868` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x167f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x43e868` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x167f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x43e86c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2898 | `0x43e86c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2899 | `0x43e870` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2900 | `0x43e870` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x43e870` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x43e870` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x43e870` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x43e870` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x43e870` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x43e874` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2907 | `0x43e874` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2908 | `0x43e878` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 2909 | `0x43e884` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 2910 | `0x43e888` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 2911 | `0x43e888` | **CBRANCH** | `` | `(ram, 0x43e88c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2912 | `0x43e888` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2913 | `0x43e88c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x43e890` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2915 | `0x43e894` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2916 | `0x43e898` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2917 | `0x43e89c` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x43e89c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x43e89c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x43e89c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x43e89c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x43e89c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x43e89c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4), (unique, 0x100013aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x43e8ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10005f85, 4), (unique, 0x10005f89, 4)` | Floating-point addition |
| 2925 | `0x43e8ac` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x10005f8d, 4), (unique, 0x10005f91, 4)` | Floating-point addition |
| 2926 | `0x43e8ac` | **CAST** | `(unique, 0x10005f85, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 2927 | `0x43e8ac` | **CAST** | `(unique, 0x10005f89, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 2928 | `0x43e8ac` | **CAST** | `(unique, 0x10005f8d, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 2929 | `0x43e8ac` | **CAST** | `(unique, 0x10005f91, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 2930 | `0x43e8b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2931 | `0x43e8b4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2932 | `0x43e8bc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2933 | `0x43e8bc` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x5004, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2934 | `0x43e8c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2935 | `0x43e8c0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2936 | `0x43e8c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2937 | `0x43e8c8` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x50a4, 4), (register, 0x5004, 4)` | Floating-point addition |
| 2938 | `0x43e8cc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2939 | `0x43e8d0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2940 | `0x43e8d0` | **FLOAT_MULT** | `(register, 0x5184, 4)` | `(register, 0x5004, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2941 | `0x43e8d0` | **PIECE** | `(register, 0x5180, 8)` | `(register, 0x5184, 4), (register, 0x5180, 4)` | Concatenate two values into a larger one |
| 2942 | `0x43e8d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2943 | `0x43e8d8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2944 | `0x43e8e0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 2945 | `0x43e8e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2946 | `0x43e8e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbd89374c, 4)` | Floating-point multiplication |
| 2947 | `0x43e8e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2948 | `0x43e8ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 2949 | `0x43e8ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2950 | `0x43e8f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2951 | `0x43e8f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2952 | `0x43e8f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2953 | `0x43e900` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2954 | `0x43e908` | **PTRSUB** | `(unique, 0x10001a9e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 2955 | `0x43e908` | **INT_ADD** | `(unique, 0x10005f9d, 8)` | `(unique, 0x10005f95, 8), (const, 0x4, 8)` | Integer addition |
| 2956 | `0x43e908` | **CAST** | `(unique, 0x10005f95, 8)` | `(unique, 0x10001a9e, 8)` | Type cast without changing bit representation |
| 2957 | `0x43e908` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10005f9d, 8)` | Type cast without changing bit representation |
| 2958 | `0x43e90c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x43e910` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 2960 | `0x43e914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x43e918` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2962 | `0x43e91c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2963 | `0x43e930` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2964 | `0x43e934` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x70, 4), (register, 0x4008, 8), (unique,...` | Direct function call |
| 2965 | `0x43e934` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x43e934` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x43e934` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x43e934` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x43e934` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x43e934` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x43e934` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x43e934` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x43e934` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x43e934` | **CAST** | `(unique, 0x10005fa5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 2975 | `0x43e938` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 2976 | `0x43e938` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x43e938` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x43e938` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x43e938` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x43e938` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x43e938` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x43e938` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x43e938` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x43e938` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x43e93c` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 2986 | `0x43e93c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x43e93c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x43e93c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x43e93c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x43e93c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x43e93c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x43e93c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x43e93c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x43e93c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x43e940` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 2996 | `0x43e940` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x43e940` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x43e940` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x43e940` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x43e940` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x43e940` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x43e940` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x43e940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x43e940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x176c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x43e944` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 3006 | `0x43e944` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x43e944` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x43e944` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x43e944` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x43e944` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x43e944` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x43e944` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x43e944` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x43e944` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x43e958` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3016 | `0x43e964` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3017 | `0x43e96c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3018 | `0x43e970` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 3019 | `0x43e974` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3020 | `0x43e978` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3021 | `0x43e97c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 3022 | `0x43e980` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 3023 | `0x43e980` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3024 | `0x43e988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3025 | `0x43e988` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3026 | `0x43e988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x43e990` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 3028 | `0x43e998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3029 | `0x43e998` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3030 | `0x43e998` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3031 | `0x43e99c` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xa3, 4), (register, 0x5180, 8), (register, 0x5000, 8), (cons...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3032 | `0x43e9a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3033 | `0x43e9a4` | **PTRSUB** | `(unique, 0x10001ace, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3034 | `0x43e9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ace, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 3035 | `0x43e9a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10006029, 4)` | Sign-extend integer to a larger bit-width |
| 3036 | `0x43e9a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10006031, 4)` | Sign-extend integer to a larger bit-width |
| 3037 | `0x43e9a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000602d, 4)` | Sign-extend integer to a larger bit-width |
| 3038 | `0x43e9a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10006035, 4)` | Sign-extend integer to a larger bit-width |
| 3039 | `0x43e9a8` | **CAST** | `(unique, 0x10006029, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3040 | `0x43e9a8` | **CAST** | `(unique, 0x1000602d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3041 | `0x43e9a8` | **CAST** | `(unique, 0x10006031, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3042 | `0x43e9a8` | **CAST** | `(unique, 0x10006035, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3043 | `0x43e9b0` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xa9, 4), (register, 0x5000, 8), (register, 0x50a0, 8), (cons...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3044 | `0x43e9b4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3045 | `0x43e9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000e21, 8), (register, 0x4068, 8)` | Integer inequality comparison (!=) |
| 3046 | `0x43e9bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x43e9bc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x43e9bc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x43e9bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x43e9bc` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x43e9bc` | **INT_2COMP** | `(unique, 0x10000e21, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 3052 | `0x43e9c0` | **CBRANCH** | `` | `(ram, 0x43ea30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3053 | `0x43e9c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3054 | `0x43e9c0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10004a65, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3055 | `0x43e9c0` | **INT_RIGHT** | `(unique, 0x10004a65, 8)` | `(unique, 0x10005fad, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3056 | `0x43e9c0` | **COPY** | `(unique, 0x10005e05, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3057 | `0x43e9c0` | **COPY** | `(unique, 0x10005e2d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3058 | `0x43e9c0` | **COPY** | `(unique, 0x10005e41, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3059 | `0x43e9c0` | **CAST** | `(unique, 0x10005fad, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 3060 | `0x43e9c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3061 | `0x43e9c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3062 | `0x43e9c8` | **CBRANCH** | `` | `(ram, 0x43ea30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3063 | `0x43e9c8` | **COPY** | `(unique, 0x10005e09, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3064 | `0x43e9c8` | **COPY** | `(unique, 0x10005e31, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3065 | `0x43e9c8` | **COPY** | `(unique, 0x10005e45, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3066 | `0x43e9cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ade, 8)` | Load value from memory address |
| 3067 | `0x43e9cc` | **PTRSUB** | `(unique, 0x10001ade, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x43e9d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3069 | `0x43e9d0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10005fb5, 8)` | Load value from memory address |
| 3070 | `0x43e9d0` | **CAST** | `(unique, 0x10005fb5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 3071 | `0x43e9d4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 3072 | `0x43e9d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3073 | `0x43e9d8` | **CBRANCH** | `` | `(ram, 0x43ea30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3074 | `0x43e9d8` | **COPY** | `(unique, 0x10005e0d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3075 | `0x43e9d8` | **COPY** | `(unique, 0x10005e35, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3076 | `0x43e9d8` | **COPY** | `(unique, 0x10005e49, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3077 | `0x43e9dc` | **PTRADD** | `(unique, 0x10005fbd, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3078 | `0x43e9dc` | **PTRSUB** | `(unique, 0x10004a6d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x43e9dc` | **PTRSUB** | `(unique, 0x10004a75, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3080 | `0x43e9dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a6d, 8)` | Load value from memory address |
| 3081 | `0x43e9dc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a75, 8)` | Load value from memory address |
| 3082 | `0x43e9dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10005fbd, 8)` | Type cast without changing bit representation |
| 3083 | `0x43e9e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3084 | `0x43e9e0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10005fc5, 8)` | Load value from memory address |
| 3085 | `0x43e9e0` | **CAST** | `(unique, 0x10005fc5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 3086 | `0x43e9e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10005fcd, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3087 | `0x43e9e4` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(unique, 0x10005fd9, 4), (register, 0x5064, 4)` | Floating-point addition |
| 3088 | `0x43e9e4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3089 | `0x43e9e4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10004a7d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3090 | `0x43e9e4` | **INT_RIGHT** | `(unique, 0x10004a7d, 8)` | `(unique, 0x10005fd1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3091 | `0x43e9e4` | **CAST** | `(unique, 0x10005fcd, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3092 | `0x43e9e4` | **CAST** | `(unique, 0x10005fd1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 3093 | `0x43e9e4` | **CAST** | `(unique, 0x10005fd9, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 3094 | `0x43e9e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x10005fdd, 4)` | Floating-point subtraction |
| 3095 | `0x43e9e8` | **CAST** | `(unique, 0x10005fdd, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3096 | `0x43e9ec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3097 | `0x43e9ec` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5084, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3098 | `0x43e9f0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3099 | `0x43e9f0` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5064, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 3100 | `0x43e9f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3101 | `0x43e9f4` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 3102 | `0x43e9f8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 3103 | `0x43e9fc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5084, 4)` | Floating-point addition |
| 3104 | `0x43ea00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3105 | `0x43ea00` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3106 | `0x43ea04` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 3107 | `0x43ea08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3108 | `0x43ea10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3109 | `0x43ea24` | **CBRANCH** | `` | `(ram, 0x43ea28, 1), (unique, 0x10001313, 1)` | Conditional branch based on boolean condition |
| 3110 | `0x43ea24` | **BOOL_AND** | `(unique, 0x10001313, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 3111 | `0x43ea24` | **COPY** | `(unique, 0x10005e11, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3112 | `0x43ea24` | **COPY** | `(unique, 0x10005e39, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3113 | `0x43ea24` | **COPY** | `(unique, 0x10005e4d, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3114 | `0x43ea2c` | **COPY** | `(unique, 0x10005e15, 4)` | `(register, 0x5064, 4)` | Direct copy/assignment of a value |
| 3115 | `0x43ea2c` | **COPY** | `(unique, 0x10005e3d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 3116 | `0x43ea2c` | **COPY** | `(unique, 0x10005e51, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3117 | `0x43ea30` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3118 | `0x43ea30` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10005e05, 4), (unique, 0x10005e09, 4), (unique, 0x10005e0d...` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x43ea30` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10005e2d, 4), (unique, 0x10005e31, 4), (unique, 0x10005e35...` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x43ea30` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10005e41, 4), (unique, 0x10005e45, 4), (unique, 0x10005e49...` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x43ea34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffed, 8)` | Integer inequality comparison (!=) |
| 3122 | `0x43ea38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3123 | `0x43ea3c` | **CBRANCH** | `` | `(ram, 0x43e9bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3124 | `0x43ea40` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 3125 | `0x43ea44` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x497423fe, 4)` | Floating-point equality comparison |
| 3126 | `0x43ea48` | **CBRANCH** | `` | `(ram, 0x43ea98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3127 | `0x43ea5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3128 | `0x43ea60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3129 | `0x43ea64` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5004, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3130 | `0x43ea68` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5004, 4)` | Floating-point addition |
| 3131 | `0x43ea6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000368e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3132 | `0x43ea6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3133 | `0x43ea6c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x43ea6c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x18d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x43ea6c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x43ea6c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x18d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x43ea6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x43ea6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x18d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x43ea6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x43ea6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x43ea6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x43ea6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x43ea6c` | **PTRSUB** | `(unique, 0x10001b2e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3144 | `0x43ea6c` | **PTRSUB** | `(unique, 0x10001b46, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x43ea6c` | **PTRADD** | `(unique, 0x10002e25, 8)` | `(unique, 0x10001b2e, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3146 | `0x43ea6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002e25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3147 | `0x43ea6c` | **PTRADD** | `(unique, 0x10002e35, 8)` | `(unique, 0x10001b46, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3148 | `0x43ea6c` | **PTRSUB** | `(unique, 0x10002e3d, 8)` | `(unique, 0x10002e35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3149 | `0x43ea6c` | **PTRSUB** | `(unique, 0x1000368e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3150 | `0x43ea6c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002e3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3151 | `0x43ea70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3152 | `0x43ea70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3153 | `0x43ea70` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x43ea70` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x43ea70` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x43ea70` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x43ea70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x43ea70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x43ea70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x43ea70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x43ea70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x43ea70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x43ea70` | **PTRSUB** | `(unique, 0x10001b5e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3164 | `0x43ea70` | **PTRSUB** | `(unique, 0x10001b76, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3165 | `0x43ea70` | **PTRADD** | `(unique, 0x10002e4d, 8)` | `(unique, 0x10001b5e, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3166 | `0x43ea70` | **PTRSUB** | `(unique, 0x10002e55, 8)` | `(unique, 0x10002e4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x43ea70` | **PTRADD** | `(unique, 0x10002e65, 8)` | `(unique, 0x10001b76, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3168 | `0x43ea70` | **PTRSUB** | `(unique, 0x10002e6d, 8)` | `(unique, 0x10002e65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x43ea70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002e55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x43ea70` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002e6d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x43ea74` | **BRANCH** | `` | `(ram, 0x43f454, 1)` | Unconditional jump to target address |
| 3172 | `0x43ea78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3173 | `0x43ea7c` | **LOAD** | `(unique, 0x100010f7, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3174 | `0x43ea80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3175 | `0x43ea84` | **LOAD** | `(unique, 0x100011bf, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3176 | `0x43ea88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x100010f7, 8), (unique, 0x100011bf, 16)` | Direct function call |
| 3177 | `0x43ea88` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x43ea88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x43ea88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x43ea88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x43ea88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x43ea88` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x43ea88` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x43ea88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x43ea88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x43ea8c` | **CBRANCH** | `` | `(ram, 0x43eca8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3187 | `0x43ea90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3188 | `0x43ea90` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x43ea90` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x43ea90` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x43ea90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x43ea90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x43ea90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x43ea94` | **BRANCH** | `` | `(ram, 0x43ecc8, 1)` | Unconditional jump to target address |
| 3195 | `0x43ea98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3196 | `0x43ea98` | **PTRSUB** | `(unique, 0x10001b9e, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3197 | `0x43ea98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b9e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x43ea9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb6, 8)` | Load value from memory address |
| 3199 | `0x43ea9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x43ea9c` | **PTRSUB** | `(unique, 0x10001bb6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x43eaa0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 3202 | `0x43eaa4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 3203 | `0x43eaa8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3204 | `0x43eaac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3205 | `0x43eaac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3206 | `0x43eab4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3207 | `0x43eab4` | **CBRANCH** | `` | `(ram, 0x43ead0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3208 | `0x43eab8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 3209 | `0x43eac0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3210 | `0x43eac4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3211 | `0x43eac8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3212 | `0x43ead0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x43ead0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x43ead8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3215 | `0x43eadc` | **PTRSUB** | `(unique, 0x10001bbe, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3216 | `0x43eadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001bbe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3217 | `0x43eae0` | **COPY** | `(unique, 0x10005e81, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3218 | `0x43eae4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x43eae4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x43eae4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10005e81, 4), (unique, 0x10005e85, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x43eae4` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x43eae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x43eae4` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x43eae4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x43eae4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x43eae4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x43eaec` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3228 | `0x43eaf4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3229 | `0x43eaf8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 3230 | `0x43eaf8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3231 | `0x43eb00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbd89374c, 4)` | Floating-point multiplication |
| 3232 | `0x43eb00` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3233 | `0x43eb04` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3234 | `0x43eb08` | **CALLOTHER** | `(register, 0x5120, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3235 | `0x43eb10` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3236 | `0x43eb14` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 3237 | `0x43eb18` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 3238 | `0x43eb1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 3239 | `0x43eb20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3240 | `0x43eb24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3241 | `0x43eb28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3242 | `0x43eb30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3243 | `0x43eb30` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3244 | `0x43eb38` | **PTRSUB** | `(unique, 0x10001bce, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3245 | `0x43eb38` | **INT_ADD** | `(unique, 0x10005fe9, 8)` | `(unique, 0x10005fe1, 8), (const, 0x4, 8)` | Integer addition |
| 3246 | `0x43eb38` | **CAST** | `(unique, 0x10005fe1, 8)` | `(unique, 0x10001bce, 8)` | Type cast without changing bit representation |
| 3247 | `0x43eb38` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10005fe9, 8)` | Type cast without changing bit representation |
| 3248 | `0x43eb3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 3249 | `0x43eb3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3250 | `0x43eb40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3251 | `0x43eb44` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 3252 | `0x43eb44` | **CBRANCH** | `` | `(ram, 0x43eb48, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3253 | `0x43eb44` | **COPY** | `(unique, 0x10005e89, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3254 | `0x43eb44` | **COPY** | `(unique, 0x10005e8d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3255 | `0x43eb48` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10005e89, 4), (unique, 0x10005e8d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x43eb48` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3257 | `0x43eb4c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 3258 | `0x43eb50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3259 | `0x43eb54` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3260 | `0x43eb58` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3261 | `0x43eb60` | **CALLOTHER** | `(unique, 0x10005ff1, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3262 | `0x43eb60` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x10005ff1, 4)` | Type cast without changing bit representation |
| 3263 | `0x43eb64` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3264 | `0x43eb68` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x70, 4), (register, 0x4008, 8), (unique,...` | Direct function call |
| 3265 | `0x43eb68` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x43eb68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x43eb68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x43eb68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x43eb68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x43eb68` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x43eb68` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x43eb68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x43eb68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x43eb68` | **CAST** | `(unique, 0x10005ff5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3275 | `0x43eb6c` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 3276 | `0x43eb6c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x43eb6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x43eb6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x43eb6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x43eb6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x43eb6c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x43eb6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x43eb6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x43eb6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x43eb70` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 3286 | `0x43eb70` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x43eb70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x43eb70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x43eb70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x43eb70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x43eb70` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x43eb70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x43eb70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x43eb70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x43eb74` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 3296 | `0x43eb74` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x43eb74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x43eb74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x43eb74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x43eb74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x43eb74` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x43eb74` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x43eb74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x43eb74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x43eb78` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 3306 | `0x43eb78` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x43eb78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x43eb78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x43eb78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x43eb78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x43eb78` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x43eb78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x43eb78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x43eb78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x43eb88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3316 | `0x43eb88` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3317 | `0x43eb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 3318 | `0x43eba0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3319 | `0x43eba4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10006019, 4)` | Sign-extend integer to a larger bit-width |
| 3320 | `0x43eba4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10006021, 4)` | Sign-extend integer to a larger bit-width |
| 3321 | `0x43eba4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000601d, 4)` | Sign-extend integer to a larger bit-width |
| 3322 | `0x43eba4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10006025, 4)` | Sign-extend integer to a larger bit-width |
| 3323 | `0x43eba4` | **CAST** | `(unique, 0x10006019, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3324 | `0x43eba4` | **CAST** | `(unique, 0x1000601d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3325 | `0x43eba4` | **CAST** | `(unique, 0x10006021, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3326 | `0x43eba4` | **CAST** | `(unique, 0x10006025, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3327 | `0x43ebb0` | **CALLOTHER** | `(unique, 0x10005ffd, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3328 | `0x43ebb0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10005ffd, 4)` | Type cast without changing bit representation |
| 3329 | `0x43ebbc` | **COPY** | `(unique, 0x10005d95, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3330 | `0x43ebbc` | **COPY** | `(unique, 0x10005e69, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 3331 | `0x43ebc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000e70, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 3332 | `0x43ebc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x43ebc0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005d95, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x43ebc0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x43ebc0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x43ebc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10005e69, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x43ebc0` | **INT_2COMP** | `(unique, 0x10000e70, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 3338 | `0x43ebc4` | **CBRANCH** | `` | `(ram, 0x43ec3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3339 | `0x43ebc4` | **COPY** | `(unique, 0x10005e19, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3340 | `0x43ebc4` | **COPY** | `(unique, 0x10005e55, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3341 | `0x43ebc4` | **COPY** | `(unique, 0x10005e6d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3342 | `0x43ebc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001c06, 8)` | Load value from memory address |
| 3343 | `0x43ebc8` | **PTRADD** | `(unique, 0x10001bfe, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3344 | `0x43ebc8` | **INT_ADD** | `(unique, 0x10006009, 8)` | `(unique, 0x10006001, 8), (const, 0x5, 8)` | Integer addition |
| 3345 | `0x43ebc8` | **CAST** | `(unique, 0x10006001, 8)` | `(unique, 0x10001bfe, 8)` | Type cast without changing bit representation |
| 3346 | `0x43ebc8` | **CAST** | `(unique, 0x10001c06, 8)` | `(unique, 0x10006009, 8)` | Type cast without changing bit representation |
| 3347 | `0x43ebcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3348 | `0x43ebcc` | **CBRANCH** | `` | `(ram, 0x43ec3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3349 | `0x43ebcc` | **COPY** | `(unique, 0x10005e1d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3350 | `0x43ebcc` | **COPY** | `(unique, 0x10005e59, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3351 | `0x43ebcc` | **COPY** | `(unique, 0x10005e71, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3352 | `0x43ebd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c16, 8)` | Load value from memory address |
| 3353 | `0x43ebd0` | **PTRSUB** | `(unique, 0x10001c16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x43ebd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10006011, 8)` | Load value from memory address |
| 3355 | `0x43ebd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3356 | `0x43ebd4` | **CAST** | `(unique, 0x10006011, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3357 | `0x43ebd8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 3358 | `0x43ebdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3359 | `0x43ebdc` | **CBRANCH** | `` | `(ram, 0x43ec3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3360 | `0x43ebdc` | **COPY** | `(unique, 0x10005e21, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3361 | `0x43ebdc` | **COPY** | `(unique, 0x10005e5d, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3362 | `0x43ebdc` | **COPY** | `(unique, 0x10005e75, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3363 | `0x43ebe0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c26, 8)` | Load value from memory address |
| 3364 | `0x43ebe0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3365 | `0x43ebe0` | **PTRSUB** | `(unique, 0x10001c26, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x43ebe0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x43ebe4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3368 | `0x43ebe4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3369 | `0x43ebe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x43ebe4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3371 | `0x43ebe8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3372 | `0x43ebec` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3373 | `0x43ebf0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3374 | `0x43ebf4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3375 | `0x43ebf8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3376 | `0x43ebfc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3377 | `0x43ec00` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 3378 | `0x43ec04` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3379 | `0x43ec08` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 3380 | `0x43ec0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3381 | `0x43ec0c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3382 | `0x43ec10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3383 | `0x43ec10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3384 | `0x43ec14` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 3385 | `0x43ec18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3386 | `0x43ec20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3387 | `0x43ec30` | **CBRANCH** | `` | `(ram, 0x43ec34, 1), (unique, 0x1000132b, 1)` | Conditional branch based on boolean condition |
| 3388 | `0x43ec30` | **BOOL_AND** | `(unique, 0x1000132b, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 3389 | `0x43ec30` | **COPY** | `(unique, 0x10005e25, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3390 | `0x43ec30` | **COPY** | `(unique, 0x10005e61, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3391 | `0x43ec30` | **COPY** | `(unique, 0x10005e79, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3392 | `0x43ec38` | **COPY** | `(unique, 0x10005e29, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3393 | `0x43ec38` | **COPY** | `(unique, 0x10005e65, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 3394 | `0x43ec38` | **COPY** | `(unique, 0x10005e7d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3395 | `0x43ec3c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3396 | `0x43ec3c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10005e19, 4), (unique, 0x10005e1d, 4), (unique, 0x10005e21...` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x43ec3c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10005e55, 4), (unique, 0x10005e59, 4), (unique, 0x10005e5d...` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x43ec3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10005e6d, 4), (unique, 0x10005e71, 4), (unique, 0x10005e75...` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x43ec40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffed, 8)` | Integer inequality comparison (!=) |
| 3400 | `0x43ec44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3401 | `0x43ec48` | **CBRANCH** | `` | `(ram, 0x43ebc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3402 | `0x43ec4c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x497423fe, 4)` | Floating-point equality comparison |
| 3403 | `0x43ec50` | **CBRANCH** | `` | `(ram, 0x43f430, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3404 | `0x43ec58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 3405 | `0x43ec60` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40a0, 4), (const, 0x63, 4)` | Signed integer less-than (<) |
| 3406 | `0x43ec60` | **CBRANCH** | `` | `(ram, 0x43eae4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3407 | `0x43ec60` | **COPY** | `(unique, 0x10005e85, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3408 | `0x43ec68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3409 | `0x43ec68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x43ec6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3411 | `0x43ec6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x43ec6c` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x43ec6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x43ec6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x43ec6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x43ec6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x43ec6c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x43ec6c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x43ec6c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x43ec6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x43ec70` | **CBRANCH** | `` | `(ram, 0x43dc4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3422 | `0x43ec74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3423 | `0x43ec78` | **LOAD** | `(unique, 0x10001117, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3424 | `0x43ec7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3425 | `0x43ec80` | **LOAD** | `(unique, 0x100011cf, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3426 | `0x43ec84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x10001117, 8), (unique, 0x100011cf, 16)` | Direct function call |
| 3427 | `0x43ec84` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x43ec84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x43ec84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x43ec84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x43ec84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x43ec84` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x43ec84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x43ec84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x43ec84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x43ec88` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3437 | `0x43ec88` | **CBRANCH** | `` | `(ram, 0x43dc4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3438 | `0x43ec8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c66, 8)` | Load value from memory address |
| 3439 | `0x43ec8c` | **PTRSUB** | `(unique, 0x10001c66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3440 | `0x43ec90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3441 | `0x43ec94` | **CBRANCH** | `` | `(ram, 0x43dc4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3442 | `0x43ec98` | **CALL** | `` | `(ram, 0x328f70, 8)` | Direct function call |
| 3443 | `0x43ec98` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x43ec98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x43ec98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x43ec98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x43ec98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x43ec98` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x43ec98` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x43ec98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x43ec98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x43ec9c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3453 | `0x43eca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c6e, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3454 | `0x43eca0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x43eca0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x23fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x43eca0` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x43eca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x43eca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x43eca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x43eca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x43eca0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x23fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x43eca0` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x43eca0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x23fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x43eca0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x43eca0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x43eca0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x43eca0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x43eca0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x43eca0` | **PTRSUB** | `(unique, 0x10001c6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3470 | `0x43eca4` | **BRANCH** | `` | `(ram, 0x43dc4c, 1)` | Unconditional jump to target address |
| 3471 | `0x43eca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3472 | `0x43ecac` | **LOAD** | `(unique, 0x1000112f, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3473 | `0x43ecb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x43ecb4` | **LOAD** | `(unique, 0x100011df, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3475 | `0x43ecb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3203c0, 8), (unique, 0x1000112f, 8), (unique, 0x100011df, 16)` | Direct function call |
| 3476 | `0x43ecb8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x43ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x43ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x43ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x43ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x43ecb8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x43ecb8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x43ecb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x43ecb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x43ecbc` | **CBRANCH** | `` | `(ram, 0x43ecc8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3486 | `0x43ecc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3487 | `0x43ecc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3488 | `0x43ecc4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x43ecc4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x43ecc4` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x43ecc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x43ecc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x43ecc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x43ecc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x43ecc4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x43ecc4` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x43ecc4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x43ecc4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x43ecc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x43ecc4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x43ecc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x43ecc4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x43ecc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3504 | `0x43ecc8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3505 | `0x43ecc8` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x43ecc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x43ecc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x43ecc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x43ecc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x43ecc8` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x43ecc8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x43ecc8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x43ecc8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x43ecc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 3515 | `0x43ecc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3516 | `0x43ecc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3517 | `0x43ecc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3518 | `0x43ecc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3519 | `0x43eccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3520 | `0x43ecd0` | **CBRANCH** | `` | `(ram, 0x43efb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3521 | `0x43ecdc` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100036ae, 8)` | Load value from memory address |
| 3522 | `0x43ecdc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3523 | `0x43ecdc` | **PTRSUB** | `(unique, 0x10001cde, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3524 | `0x43ecdc` | **PTRSUB** | `(unique, 0x10001cf6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3525 | `0x43ecdc` | **PTRADD** | `(unique, 0x10002e8d, 8)` | `(unique, 0x10001cde, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3526 | `0x43ecdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002e8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3527 | `0x43ecdc` | **PTRADD** | `(unique, 0x10002e9d, 8)` | `(unique, 0x10001cf6, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3528 | `0x43ecdc` | **PTRSUB** | `(unique, 0x10002ea5, 8)` | `(unique, 0x10002e9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3529 | `0x43ecdc` | **PTRSUB** | `(unique, 0x100036ae, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3530 | `0x43ecdc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002ea5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3531 | `0x43ece0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3532 | `0x43ece0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3533 | `0x43ece0` | **PTRSUB** | `(unique, 0x10001d0e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x43ece0` | **PTRSUB** | `(unique, 0x10001d26, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x43ece0` | **PTRADD** | `(unique, 0x10002eb5, 8)` | `(unique, 0x10001d0e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3536 | `0x43ece0` | **PTRSUB** | `(unique, 0x10002ebd, 8)` | `(unique, 0x10002eb5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x43ece0` | **PTRADD** | `(unique, 0x10002ecd, 8)` | `(unique, 0x10001d26, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3538 | `0x43ece0` | **PTRSUB** | `(unique, 0x10002ed5, 8)` | `(unique, 0x10002ecd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3539 | `0x43ece0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002ebd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3540 | `0x43ece0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002ed5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3541 | `0x43ece8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x51, 4)` | Direct function call |
| 3542 | `0x43ece8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x43ece8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x43ece8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x43ece8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x43ece8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x43ece8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x43ece8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x43ece8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x43ece8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x43ecec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3552 | `0x43ecec` | **CBRANCH** | `` | `(ram, 0x43ecfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3553 | `0x43ecf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x2a, 4)` | Direct function call |
| 3554 | `0x43ecf4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x43ecf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x43ecf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x43ecf4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x43ecf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x43ecf4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x43ecf4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x43ecf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x43ecf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x43ecf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3564 | `0x43ecf8` | **CBRANCH** | `` | `(ram, 0x43ed14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3565 | `0x43ecfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x43ecfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3567 | `0x43ecfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x43ecfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3569 | `0x43ecfc` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x43ecfc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3571 | `0x43ecfc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x43ecfc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x43ed08` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 3574 | `0x43ed0c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 3575 | `0x43ed10` | **COPY** | `(ram, 0x9be530, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3576 | `0x43ed14` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3577 | `0x43ed14` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3578 | `0x43ed14` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3579 | `0x43ed14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3580 | `0x43ed14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3581 | `0x43ed14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3582 | `0x43ed14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3583 | `0x43ed14` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3584 | `0x43ed14` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3585 | `0x43ed14` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3586 | `0x43ed14` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3587 | `0x43ed18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x52, 4)` | Direct function call |
| 3588 | `0x43ed18` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x43ed18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x43ed18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x43ed18` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x43ed18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x43ed18` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x43ed18` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x43ed18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x43ed18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x43ed1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3598 | `0x43ed1c` | **CBRANCH** | `` | `(ram, 0x43ed2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3599 | `0x43ed24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x2c, 4)` | Direct function call |
| 3600 | `0x43ed24` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x43ed24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x43ed24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x43ed24` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x43ed24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x43ed24` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x43ed24` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x43ed24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x43ed24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x43ed28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3610 | `0x43ed28` | **CBRANCH** | `` | `(ram, 0x43ed44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3611 | `0x43ed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x43ed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x43ed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x43ed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x43ed2c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x43ed2c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x43ed2c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x43ed2c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x43ed38` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3620 | `0x43ed3c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3621 | `0x43ed40` | **COPY** | `(ram, 0x9be530, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3622 | `0x43ed44` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x43ed44` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x43ed44` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x43ed44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x43ed44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x43ed44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x43ed44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x43ed44` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x43ed44` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x43ed44` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x43ed44` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x43ed48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x4f, 4)` | Direct function call |
| 3634 | `0x43ed48` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x43ed48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x43ed48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x43ed48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x43ed48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x43ed48` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x43ed48` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x43ed48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x43ed48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x43ed4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3644 | `0x43ed4c` | **CBRANCH** | `` | `(ram, 0x43ed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3645 | `0x43ed54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x1d, 4)` | Direct function call |
| 3646 | `0x43ed54` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x43ed54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x43ed54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x43ed54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x43ed54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x43ed54` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x43ed54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x43ed54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x43ed54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x43ed58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3656 | `0x43ed58` | **CBRANCH** | `` | `(ram, 0x43ed74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3657 | `0x43ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x43ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x43ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x43ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x43ed5c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x43ed5c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x43ed5c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x43ed5c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x43ed68` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 3666 | `0x43ed6c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 3667 | `0x43ed70` | **COPY** | `(ram, 0x9be530, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3668 | `0x43ed74` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x43ed74` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x43ed74` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x43ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x43ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x43ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x43ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x43ed74` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x43ed74` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x43ed74` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x43ed74` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x43ed78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x50, 4)` | Direct function call |
| 3680 | `0x43ed78` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x43ed78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x43ed78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x43ed78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x43ed78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x43ed78` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x43ed78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x43ed78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x43ed78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x43ed7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3690 | `0x43ed7c` | **CBRANCH** | `` | `(ram, 0x43ed8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3691 | `0x43ed84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x2b, 4)` | Direct function call |
| 3692 | `0x43ed84` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x43ed84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x43ed84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x43ed84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x43ed84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x43ed84` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x43ed84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x43ed84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x43ed84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x43ed88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3702 | `0x43ed88` | **CBRANCH** | `` | `(ram, 0x43f41c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3703 | `0x43ed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x43ed8c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x43ed8c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x43ed8c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x43ed8c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x43ed98` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3709 | `0x43ed9c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3710 | `0x43eda0` | **COPY** | `(ram, 0x9be530, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3711 | `0x43eda4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3712 | `0x43eda4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x43eda4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x43eda4` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x43eda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x43eda4` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x43eda4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x43eda4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x43eda4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x43eda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 3721 | `0x43eda4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3722 | `0x43eda4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3723 | `0x43edc0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3724 | `0x43edc0` | **PTRSUB** | `(unique, 0x10001d66, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3725 | `0x43edc0` | **PTRADD** | `(unique, 0x10002ee5, 8)` | `(unique, 0x10001d66, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3726 | `0x43edc0` | **PTRSUB** | `(unique, 0x10002eed, 8)` | `(unique, 0x10002ee5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3727 | `0x43edc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002eed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3728 | `0x43edc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100036d6, 8)` | Load value from memory address |
| 3729 | `0x43edc4` | **PTRSUB** | `(unique, 0x10001d7e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x43edc4` | **PTRADD** | `(unique, 0x10002efd, 8)` | `(unique, 0x10001d7e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3731 | `0x43edc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002efd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3732 | `0x43edc4` | **PTRSUB** | `(unique, 0x100036d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3733 | `0x43edd4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3734 | `0x43eddc` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 3735 | `0x43ede0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point addition |
| 3736 | `0x43ede4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3737 | `0x43ede8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3738 | `0x43edec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 3739 | `0x43edf4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3740 | `0x43edf8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3741 | `0x43edfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point addition |
| 3742 | `0x43ee00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xbd89374c, 4)` | Floating-point multiplication |
| 3743 | `0x43ee00` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3744 | `0x43ee04` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 3745 | `0x43ee04` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3746 | `0x43ee08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 3747 | `0x43ee0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3748 | `0x43ee10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3749 | `0x43ee14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point addition |
| 3750 | `0x43ee18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 3751 | `0x43ee1c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 3752 | `0x43ee20` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 3753 | `0x43ee20` | **CBRANCH** | `` | `(ram, 0x43ee24, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3754 | `0x43ee20` | **COPY** | `(unique, 0x10005e91, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3755 | `0x43ee20` | **COPY** | `(unique, 0x10005e95, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3756 | `0x43ee24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005e91, 4), (unique, 0x10005e95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x43ee28` | **PTRSUB** | `(unique, 0x10001d96, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3758 | `0x43ee28` | **INT_ADD** | `(unique, 0x1000607d, 8)` | `(unique, 0x10006075, 8), (const, 0x4, 8)` | Integer addition |
| 3759 | `0x43ee28` | **CAST** | `(unique, 0x10006075, 8)` | `(unique, 0x10001d96, 8)` | Type cast without changing bit representation |
| 3760 | `0x43ee28` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000607d, 8)` | Type cast without changing bit representation |
| 3761 | `0x43ee2c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3762 | `0x43ee30` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 3763 | `0x43ee34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x43ee38` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3765 | `0x43ee3c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3766 | `0x43ee40` | **CALLOTHER** | `(unique, 0x10006085, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3767 | `0x43ee40` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10006085, 4)` | Type cast without changing bit representation |
| 3768 | `0x43ee44` | **CALLOTHER** | `(register, 0x5160, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3769 | `0x43ee48` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3770 | `0x43ee4c` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x70, 4), (register, 0x4008, 8), (unique,...` | Direct function call |
| 3771 | `0x43ee4c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x43ee4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x43ee4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x43ee4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x43ee4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x43ee4c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x43ee4c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x43ee4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x43ee4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x43ee4c` | **CAST** | `(unique, 0x10006089, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3781 | `0x43ee50` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 3782 | `0x43ee50` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x43ee50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x43ee50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x43ee50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x43ee50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x43ee50` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x43ee50` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x43ee50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x43ee50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x43ee54` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 3792 | `0x43ee54` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x43ee54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x43ee54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x43ee54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x43ee54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x43ee54` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x43ee54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x43ee54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x43ee54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x43ee58` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 3802 | `0x43ee58` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x43ee58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x43ee58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x43ee58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x43ee58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x43ee58` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x43ee58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x43ee58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x43ee58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x43ee5c` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 3812 | `0x43ee5c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x43ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x43ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x43ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x43ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x43ee5c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x43ee5c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x43ee5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x43ee5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x43ee60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3822 | `0x43ee60` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3823 | `0x43ee60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 3824 | `0x43ee70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100060b5, 4)` | Sign-extend integer to a larger bit-width |
| 3825 | `0x43ee70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100060b9, 4)` | Sign-extend integer to a larger bit-width |
| 3826 | `0x43ee70` | **CAST** | `(unique, 0x100060b5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3827 | `0x43ee70` | **CAST** | `(unique, 0x100060b9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3828 | `0x43ee78` | **INT_SEXT** | `(unique, 0x10004a85, 8)` | `(unique, 0x10006091, 4)` | Sign-extend integer to a larger bit-width |
| 3829 | `0x43ee78` | **INT_SEXT** | `(unique, 0x10004a8d, 8)` | `(unique, 0x10006095, 4)` | Sign-extend integer to a larger bit-width |
| 3830 | `0x43ee78` | **CAST** | `(unique, 0x10006091, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3831 | `0x43ee78` | **CAST** | `(unique, 0x10006095, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3832 | `0x43ee84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100036de, 8)` | Load value from memory address |
| 3833 | `0x43ee84` | **PTRSUB** | `(unique, 0x10001dde, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3834 | `0x43ee84` | **PTRADD** | `(unique, 0x10002f0d, 8)` | `(unique, 0x10001dde, 8), (unique, 0x10004a85, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3835 | `0x43ee84` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10002f0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3836 | `0x43ee84` | **PTRSUB** | `(unique, 0x100036de, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3837 | `0x43ee98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3838 | `0x43ee98` | **PTRSUB** | `(unique, 0x10001dfe, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3839 | `0x43ee98` | **PTRADD** | `(unique, 0x10002f1d, 8)` | `(unique, 0x10001dfe, 8), (unique, 0x10004a8d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3840 | `0x43ee98` | **PTRSUB** | `(unique, 0x10002f25, 8)` | `(unique, 0x10002f1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3841 | `0x43ee98` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10002f25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3842 | `0x43ee9c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 3843 | `0x43eea8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3844 | `0x43eeac` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 3845 | `0x43eeb0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3846 | `0x43eeb4` | **CALLOTHER** | `(unique, 0x10006099, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (register, 0x5160, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3847 | `0x43eeb4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10006099, 4)` | Type cast without changing bit representation |
| 3848 | `0x43eeb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3849 | `0x43eebc` | **PTRSUB** | `(unique, 0x10001e0e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3850 | `0x43eebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001e0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3851 | `0x43eec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000ec5, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 3852 | `0x43eec0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x43eec0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x43eec0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x43eec0` | **INT_2COMP** | `(unique, 0x10000ec5, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 3856 | `0x43eec4` | **CBRANCH** | `` | `(ram, 0x43ef1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3857 | `0x43eec4` | **COPY** | `(unique, 0x10005e99, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3858 | `0x43eec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001e26, 8)` | Load value from memory address |
| 3859 | `0x43eec8` | **PTRADD** | `(unique, 0x10001e1e, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3860 | `0x43eec8` | **INT_ADD** | `(unique, 0x100060a5, 8)` | `(unique, 0x1000609d, 8), (const, 0x5, 8)` | Integer addition |
| 3861 | `0x43eec8` | **CAST** | `(unique, 0x1000609d, 8)` | `(unique, 0x10001e1e, 8)` | Type cast without changing bit representation |
| 3862 | `0x43eec8` | **CAST** | `(unique, 0x10001e26, 8)` | `(unique, 0x100060a5, 8)` | Type cast without changing bit representation |
| 3863 | `0x43eecc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3864 | `0x43eecc` | **CBRANCH** | `` | `(ram, 0x43ef1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3865 | `0x43eecc` | **COPY** | `(unique, 0x10005e9d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3866 | `0x43eed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e36, 8)` | Load value from memory address |
| 3867 | `0x43eed0` | **PTRSUB** | `(unique, 0x10001e36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3868 | `0x43eed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100060ad, 8)` | Load value from memory address |
| 3869 | `0x43eed4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3870 | `0x43eed4` | **CAST** | `(unique, 0x100060ad, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3871 | `0x43eed8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 3872 | `0x43eedc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3873 | `0x43eedc` | **CBRANCH** | `` | `(ram, 0x43ef1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3874 | `0x43eedc` | **COPY** | `(unique, 0x10005ea1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3875 | `0x43eee0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e46, 8)` | Load value from memory address |
| 3876 | `0x43eee0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3877 | `0x43eee0` | **PTRSUB** | `(unique, 0x10001e46, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3878 | `0x43eee0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3879 | `0x43eee4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3880 | `0x43eee4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3881 | `0x43eee4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3882 | `0x43eee4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3883 | `0x43eee8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 3884 | `0x43eeec` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3885 | `0x43eef0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3886 | `0x43eef0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3887 | `0x43eef4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3888 | `0x43eef8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3889 | `0x43eef8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 3890 | `0x43eefc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3891 | `0x43ef00` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 3892 | `0x43ef04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3893 | `0x43ef04` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3894 | `0x43ef08` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 3895 | `0x43ef0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3896 | `0x43ef0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3897 | `0x43ef10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 3898 | `0x43ef14` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3899 | `0x43ef14` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3900 | `0x43ef14` | **CBRANCH** | `` | `(ram, 0x43ef18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3901 | `0x43ef14` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3902 | `0x43ef14` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3903 | `0x43ef14` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5080, 4)` | Test whether floating-point value is NaN |
| 3904 | `0x43ef14` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 3905 | `0x43ef14` | **CBRANCH** | `` | `(ram, 0x43ef18, 1), (unique, 0x10001344, 1)` | Conditional branch based on boolean condition |
| 3906 | `0x43ef14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3907 | `0x43ef14` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3908 | `0x43ef14` | **BOOL_AND** | `(unique, 0x10001344, 1)` | `(unique, 0x10001345, 1), (unique, 0x10001346, 1)` | Boolean AND |
| 3909 | `0x43ef14` | **BOOL_NEGATE** | `(unique, 0x10001345, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 3910 | `0x43ef14` | **BOOL_NEGATE** | `(unique, 0x10001346, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 3911 | `0x43ef18` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 3912 | `0x43ef18` | **CBRANCH** | `` | `(ram, 0x43ef1c, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 3913 | `0x43ef18` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x43ef18` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x43ef18` | **COPY** | `(unique, 0x10005ea5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3916 | `0x43ef18` | **COPY** | `(unique, 0x10005ea9, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 3917 | `0x43ef1c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3918 | `0x43ef1c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10005e99, 4), (unique, 0x10005e9d, 4), (unique, 0x10005ea1...` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x43ef20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffed, 8)` | Integer inequality comparison (!=) |
| 3920 | `0x43ef24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3921 | `0x43ef28` | **CBRANCH** | `` | `(ram, 0x43eec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3922 | `0x43ef30` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x497423fe, 4)` | Floating-point equality comparison |
| 3923 | `0x43ef34` | **CBRANCH** | `` | `(ram, 0x43ef60, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3924 | `0x43ef3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 3925 | `0x43ef40` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 3926 | `0x43ef44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point addition |
| 3927 | `0x43ef48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3928 | `0x43ef50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100036ee, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3929 | `0x43ef50` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x43ef50` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x43ef50` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x43ef50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x43ef50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x43ef50` | **PTRSUB** | `(unique, 0x100036ee, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3935 | `0x43ef54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3936 | `0x43ef54` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x43ef54` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x43ef54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x43ef54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x43ef54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x43ef54` | **PTRSUB** | `(unique, 0x10001e9e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3942 | `0x43ef54` | **PTRADD** | `(unique, 0x10002f3d, 8)` | `(unique, 0x10001e9e, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3943 | `0x43ef54` | **PTRSUB** | `(unique, 0x10002f45, 8)` | `(unique, 0x10002f3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3944 | `0x43ef54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3945 | `0x43ef58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3946 | `0x43ef58` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x43ef58` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x43ef58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x43ef58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x43ef58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x43ef5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3952 | `0x43ef5c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x43ef5c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x43ef5c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x43ef5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x43ef5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x43ef5c` | **PTRSUB** | `(unique, 0x10001eb6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3958 | `0x43ef5c` | **PTRADD** | `(unique, 0x10002f55, 8)` | `(unique, 0x10001eb6, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3959 | `0x43ef5c` | **PTRSUB** | `(unique, 0x10002f5d, 8)` | `(unique, 0x10002f55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x43ef5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f5d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3961 | `0x43ef60` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x43ef60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x43ef60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x43ef60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x43ef60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x43ef60` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x43ef60` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x43ef60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x43ef60` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x43ef64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ece, 8)` | Load value from memory address |
| 3971 | `0x43ef64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3972 | `0x43ef64` | **PTRSUB** | `(unique, 0x10001ece, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3973 | `0x43ef68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ede, 8)` | Load value from memory address |
| 3974 | `0x43ef68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3975 | `0x43ef68` | **PTRSUB** | `(unique, 0x10001ede, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3976 | `0x43ef6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3977 | `0x43ef6c` | **PTRSUB** | `(unique, 0x10001ee6, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3978 | `0x43ef6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ee6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3979 | `0x43ef70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3980 | `0x43ef70` | **PTRSUB** | `(unique, 0x10001ef6, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3981 | `0x43ef70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ef6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3982 | `0x43ef80` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3983 | `0x43ef88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3984 | `0x43ef8c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3985 | `0x43ef90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3986 | `0x43ef90` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3987 | `0x43ef94` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3988 | `0x43ef98` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 3989 | `0x43ef9c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3b23d70a, 4)` | Floating-point multiplication |
| 3990 | `0x43efa4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 3991 | `0x43efa4` | **CBRANCH** | `` | `(ram, 0x43f024, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3992 | `0x43efac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3993 | `0x43efac` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x43efac` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x43efac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x43efac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x43efac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x43efac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52c, 8)` | Pointer subtraction or struct field offset access |
| 3999 | `0x43efb0` | **BRANCH** | `` | `(ram, 0x43f02c, 1)` | Unconditional jump to target address |
| 4000 | `0x43efb4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4001 | `0x43efb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4002 | `0x43efb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f16, 8)` | Load value from memory address |
| 4003 | `0x43efb8` | **PTRSUB** | `(unique, 0x10001f16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4004 | `0x43efbc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4005 | `0x43efc0` | **PTRSUB** | `(unique, 0x10001f1e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4006 | `0x43efc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001f1e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4007 | `0x43efc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 4008 | `0x43efc8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x43efc8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x43efc8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x43efc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x43efc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x43efc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4014 | `0x43efcc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 4015 | `0x43efcc` | **FLOAT_NEG** | `(register, 0x5024, 4)` | `(register, 0x5024, 4)` | Floating-point negation (unary minus) |
| 4016 | `0x43efcc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4017 | `0x43efcc` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4018 | `0x43efd0` | **COPY** | `(unique, 0x10005d75, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4019 | `0x43efd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4020 | `0x43efd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10005d75, 8), (unique, 0x10005d7d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x43efd4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x43efd8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 4023 | `0x43efdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4024 | `0x43efdc` | **CBRANCH** | `` | `(ram, 0x43f010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4025 | `0x43efe0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10006059, 8)` | Load value from memory address |
| 4026 | `0x43efe0` | **PTRADD** | `(unique, 0x10006051, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4027 | `0x43efe0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4028 | `0x43efe0` | **PTRSUB** | `(unique, 0x10004a95, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4029 | `0x43efe0` | **PTRSUB** | `(unique, 0x10004a9d, 8)` | `(unique, 0xef00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4030 | `0x43efe0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a95, 8)` | Load value from memory address |
| 4031 | `0x43efe0` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a9d, 8)` | Load value from memory address |
| 4032 | `0x43efe0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10006051, 8)` | Type cast without changing bit representation |
| 4033 | `0x43efe0` | **CAST** | `(unique, 0x10006059, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 4034 | `0x43efe8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x10006061, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 4035 | `0x43efe8` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(unique, 0x1000606d, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 4036 | `0x43efe8` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4037 | `0x43efe8` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10004aa5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4038 | `0x43efe8` | **INT_RIGHT** | `(unique, 0x10004aa5, 8)` | `(unique, 0x10006065, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4039 | `0x43efe8` | **CAST** | `(unique, 0x10006061, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 4040 | `0x43efe8` | **CAST** | `(unique, 0x10006065, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 4041 | `0x43efe8` | **CAST** | `(unique, 0x1000606d, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 4042 | `0x43efec` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4043 | `0x43efec` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50c4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4044 | `0x43efec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 4045 | `0x43efec` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 4046 | `0x43efec` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 4047 | `0x43eff0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x10006071, 4)` | Floating-point subtraction |
| 4048 | `0x43eff0` | **CAST** | `(unique, 0x10006071, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 4049 | `0x43eff4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4050 | `0x43eff4` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 4051 | `0x43eff8` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 4052 | `0x43effc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 4053 | `0x43f000` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 4054 | `0x43f004` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4055 | `0x43f008` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 4056 | `0x43f00c` | **CBRANCH** | `` | `(ram, 0x43f3d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4057 | `0x43f014` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4058 | `0x43f018` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4059 | `0x43f01c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Signed integer less-than (<) |
| 4060 | `0x43f01c` | **CBRANCH** | `` | `(ram, 0x43efd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4061 | `0x43f01c` | **COPY** | `(unique, 0x10005d7d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4062 | `0x43f024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4063 | `0x43f024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52c, 8)` | Pointer subtraction or struct field offset access |
| 4064 | `0x43f028` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4065 | `0x43f028` | **CBRANCH** | `` | `(ram, 0x43f458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4066 | `0x43f02c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4067 | `0x43f02c` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x43f02c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x43f02c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x43f02c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x43f02c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x43f02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 4073 | `0x43f02c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4074 | `0x43f02c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4075 | `0x43f030` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f66, 8)` | Load value from memory address |
| 4076 | `0x43f030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x530, 8)` | Pointer subtraction or struct field offset access |
| 4077 | `0x43f030` | **PTRSUB** | `(unique, 0x10001f66, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4078 | `0x43f040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 4079 | `0x43f044` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4080 | `0x43f044` | **PTRSUB** | `(unique, 0x10001f96, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4081 | `0x43f044` | **PTRADD** | `(unique, 0x10002f85, 8)` | `(unique, 0x10001f96, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4082 | `0x43f044` | **PTRSUB** | `(unique, 0x10002f8d, 8)` | `(unique, 0x10002f85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4083 | `0x43f044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4084 | `0x43f048` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000370e, 8)` | Load value from memory address |
| 4085 | `0x43f048` | **PTRSUB** | `(unique, 0x10001fae, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4086 | `0x43f048` | **PTRADD** | `(unique, 0x10002f9d, 8)` | `(unique, 0x10001fae, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4087 | `0x43f048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4088 | `0x43f048` | **PTRSUB** | `(unique, 0x1000370e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4089 | `0x43f04c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4090 | `0x43f04c` | **PTRSUB** | `(unique, 0x10001fc6, 8)` | `(register, 0x4000, 8), (const, 0x530, 8)` | Pointer subtraction or struct field offset access |
| 4091 | `0x43f04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fc6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4092 | `0x43f054` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4093 | `0x43f058` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 4094 | `0x43f05c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 4095 | `0x43f060` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 4096 | `0x43f068` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 4097 | `0x43f06c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4098 | `0x43f074` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point addition |
| 4099 | `0x43f078` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 4100 | `0x43f078` | **CBRANCH** | `` | `(ram, 0x43f07c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 4101 | `0x43f078` | **COPY** | `(unique, 0x10005ec1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4102 | `0x43f078` | **COPY** | `(unique, 0x10005ec5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 4103 | `0x43f07c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10005ec1, 4), (unique, 0x10005ec5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x43f080` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 4105 | `0x43f084` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4106 | `0x43f088` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4107 | `0x43f08c` | **CALLOTHER** | `(unique, 0x100060bd, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4108 | `0x43f08c` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x100060bd, 4)` | Type cast without changing bit representation |
| 4109 | `0x43f090` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4110 | `0x43f094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbd89374c, 4)` | Floating-point multiplication |
| 4111 | `0x43f094` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4112 | `0x43f098` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 4113 | `0x43f098` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4114 | `0x43f09c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4115 | `0x43f0a4` | **PTRSUB** | `(unique, 0x10001fd6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 4116 | `0x43f0a4` | **INT_ADD** | `(unique, 0x100060c9, 8)` | `(unique, 0x100060c1, 8), (const, 0x4, 8)` | Integer addition |
| 4117 | `0x43f0a4` | **CAST** | `(unique, 0x100060c1, 8)` | `(unique, 0x10001fd6, 8)` | Type cast without changing bit representation |
| 4118 | `0x43f0a4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100060c9, 8)` | Type cast without changing bit representation |
| 4119 | `0x43f0a8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 4120 | `0x43f0ac` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 4121 | `0x43f0b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4122 | `0x43f0b8` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4123 | `0x43f0bc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4124 | `0x43f0c0` | **CALLOTHER** | `(register, 0x51a0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4125 | `0x43f0c4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4126 | `0x43f0c8` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x70, 4), (register, 0x4008, 8), (unique,...` | Direct function call |
| 4127 | `0x43f0c8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x43f0c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x43f0c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x43f0c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x43f0c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x43f0c8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x43f0c8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x43f0c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x43f0c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x43f0c8` | **CAST** | `(unique, 0x100060d1, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4137 | `0x43f0cc` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 4138 | `0x43f0cc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x43f0cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x43f0cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x43f0cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x43f0cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x43f0cc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x43f0cc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x43f0cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x43f0cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x43f0d0` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 4148 | `0x43f0d0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x43f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x43f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x43f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x43f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x43f0d0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x43f0d0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x43f0d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x43f0d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x43f0d4` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 4158 | `0x43f0d4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x43f0d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x43f0d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x43f0d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x43f0d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x43f0d4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x43f0d4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x43f0d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x43f0d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x43f0d8` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 4168 | `0x43f0d8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x43f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x43f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x43f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x43f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x43f0d8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x43f0d8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x43f0d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x43f0d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x43f0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4178 | `0x43f0e4` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4179 | `0x43f0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 4180 | `0x43f0f4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100060d9, 4)` | Sign-extend integer to a larger bit-width |
| 4181 | `0x43f0f4` | **CAST** | `(unique, 0x100060d9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4182 | `0x43f100` | **INT_SEXT** | `(unique, 0x10004aad, 8)` | `(unique, 0x100060dd, 4)` | Sign-extend integer to a larger bit-width |
| 4183 | `0x43f100` | **INT_SEXT** | `(unique, 0x10004ab5, 8)` | `(unique, 0x100060e1, 4)` | Sign-extend integer to a larger bit-width |
| 4184 | `0x43f100` | **CAST** | `(unique, 0x100060dd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4185 | `0x43f100` | **CAST** | `(unique, 0x100060e1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4186 | `0x43f108` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003716, 8)` | Load value from memory address |
| 4187 | `0x43f108` | **PTRSUB** | `(unique, 0x1000201e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4188 | `0x43f108` | **PTRADD** | `(unique, 0x10002fb5, 8)` | `(unique, 0x1000201e, 8), (unique, 0x10004aad, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4189 | `0x43f108` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10002fb5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4190 | `0x43f108` | **PTRSUB** | `(unique, 0x10003716, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4191 | `0x43f110` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 4192 | `0x43f11c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 4193 | `0x43f11c` | **PTRSUB** | `(unique, 0x1000203e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4194 | `0x43f11c` | **PTRADD** | `(unique, 0x10002fc5, 8)` | `(unique, 0x1000203e, 8), (unique, 0x10004ab5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4195 | `0x43f11c` | **PTRSUB** | `(unique, 0x10002fcd, 8)` | `(unique, 0x10002fc5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4196 | `0x43f11c` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10002fcd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4197 | `0x43f124` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4198 | `0x43f128` | **PTRSUB** | `(unique, 0x1000204e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4199 | `0x43f128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000204e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4200 | `0x43f12c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4201 | `0x43f130` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 4202 | `0x43f138` | **CALLOTHER** | `(unique, 0x100060e5, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (register, 0x51a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4203 | `0x43f138` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100060e5, 4)` | Type cast without changing bit representation |
| 4204 | `0x43f13c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4205 | `0x43f140` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4206 | `0x43f144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000f1c, 8), (register, 0x4078, 8)` | Integer inequality comparison (!=) |
| 4207 | `0x43f144` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4208 | `0x43f144` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4209 | `0x43f144` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x43f144` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x43f144` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x43f144` | **INT_2COMP** | `(unique, 0x10000f1c, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 4213 | `0x43f148` | **CBRANCH** | `` | `(ram, 0x43f1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4214 | `0x43f148` | **COPY** | `(unique, 0x10005ead, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 4215 | `0x43f148` | **COPY** | `(unique, 0x10005ec9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4216 | `0x43f148` | **COPY** | `(unique, 0x10005edd, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 4217 | `0x43f14c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002066, 8)` | Load value from memory address |
| 4218 | `0x43f14c` | **PTRADD** | `(unique, 0x1000205e, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4219 | `0x43f14c` | **INT_ADD** | `(unique, 0x100060f1, 8)` | `(unique, 0x100060e9, 8), (const, 0x5, 8)` | Integer addition |
| 4220 | `0x43f14c` | **CAST** | `(unique, 0x100060e9, 8)` | `(unique, 0x1000205e, 8)` | Type cast without changing bit representation |
| 4221 | `0x43f14c` | **CAST** | `(unique, 0x10002066, 8)` | `(unique, 0x100060f1, 8)` | Type cast without changing bit representation |
| 4222 | `0x43f150` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4223 | `0x43f150` | **CBRANCH** | `` | `(ram, 0x43f1c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4224 | `0x43f150` | **COPY** | `(unique, 0x10005eb1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 4225 | `0x43f150` | **COPY** | `(unique, 0x10005ecd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4226 | `0x43f150` | **COPY** | `(unique, 0x10005ee1, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 4227 | `0x43f154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002076, 8)` | Load value from memory address |
| 4228 | `0x43f154` | **PTRSUB** | `(unique, 0x10002076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4229 | `0x43f158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100060f9, 8)` | Load value from memory address |
| 4230 | `0x43f158` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4231 | `0x43f158` | **CAST** | `(unique, 0x100060f9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4232 | `0x43f15c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 4233 | `0x43f160` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4234 | `0x43f160` | **CBRANCH** | `` | `(ram, 0x43f1c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4235 | `0x43f160` | **COPY** | `(unique, 0x10005eb5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 4236 | `0x43f160` | **COPY** | `(unique, 0x10005ed1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4237 | `0x43f160` | **COPY** | `(unique, 0x10005ee5, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 4238 | `0x43f164` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002086, 8)` | Load value from memory address |
| 4239 | `0x43f164` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4240 | `0x43f164` | **PTRSUB** | `(unique, 0x10002086, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4241 | `0x43f164` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4242 | `0x43f168` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4243 | `0x43f168` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4244 | `0x43f168` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4245 | `0x43f168` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4246 | `0x43f16c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4247 | `0x43f170` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 4248 | `0x43f174` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4249 | `0x43f178` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 4250 | `0x43f17c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4251 | `0x43f180` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4252 | `0x43f184` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 4253 | `0x43f188` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 4254 | `0x43f18c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 4255 | `0x43f190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 4256 | `0x43f190` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4257 | `0x43f194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4258 | `0x43f194` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4259 | `0x43f198` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 4260 | `0x43f19c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 4261 | `0x43f1a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 4262 | `0x43f1b4` | **CBRANCH** | `` | `(ram, 0x43f1b8, 1), (unique, 0x1000135d, 1)` | Conditional branch based on boolean condition |
| 4263 | `0x43f1b4` | **BOOL_AND** | `(unique, 0x1000135d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 4264 | `0x43f1b4` | **COPY** | `(unique, 0x10005eb9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 4265 | `0x43f1b4` | **COPY** | `(unique, 0x10005ed5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4266 | `0x43f1b4` | **COPY** | `(unique, 0x10005ee9, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 4267 | `0x43f1bc` | **COPY** | `(unique, 0x10005ebd, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4268 | `0x43f1bc` | **COPY** | `(unique, 0x10005ed9, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 4269 | `0x43f1bc` | **COPY** | `(unique, 0x10005eed, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 4270 | `0x43f1c0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 4271 | `0x43f1c0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10005ead, 4), (unique, 0x10005eb1, 4), (unique, 0x10005eb5...` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x43f1c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10005ec9, 4), (unique, 0x10005ecd, 4), (unique, 0x10005ed1...` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x43f1c0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10005edd, 4), (unique, 0x10005ee1, 4), (unique, 0x10005ee5...` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x43f1c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffed, 8)` | Integer inequality comparison (!=) |
| 4275 | `0x43f1c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4276 | `0x43f1cc` | **CBRANCH** | `` | `(ram, 0x43f144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4277 | `0x43f1d0` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 4278 | `0x43f1d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x497423fe, 4)` | Floating-point equality comparison |
| 4279 | `0x43f1d8` | **CBRANCH** | `` | `(ram, 0x43f204, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4280 | `0x43f1e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4281 | `0x43f1e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4282 | `0x43f1e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 4283 | `0x43f1ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4284 | `0x43f1f0` | **PTRSUB** | `(unique, 0x100020b6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4285 | `0x43f1f0` | **INT_ADD** | `(unique, 0x10002fe5, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 4286 | `0x43f1f0` | **PTRADD** | `(unique, 0x10002fed, 8)` | `(unique, 0x100020b6, 8), (unique, 0x10002fe5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4287 | `0x43f1f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10002fed, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4288 | `0x43f1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003726, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4289 | `0x43f1f4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x43f1f4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x43f1f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x43f1f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x43f1f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x43f1f4` | **PTRSUB** | `(unique, 0x10003726, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4295 | `0x43f1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10006149, 4)` | Store value to memory address |
| 4296 | `0x43f1f8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x43f1f8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x43f1f8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x43f1f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x43f1f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x43f1f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4302 | `0x43f1f8` | **CAST** | `(unique, 0x10006149, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |

---

[Next part →](CAdjustableHUD_Update_0x43da60_2.md)