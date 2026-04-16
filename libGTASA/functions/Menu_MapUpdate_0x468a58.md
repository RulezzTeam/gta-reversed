_Part 1 of 2_ | [Next part](Menu_MapUpdate_0x468a58_2.md)

---

# Function: `Menu_MapUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468a58` |
| **Signature** | `void Menu_MapUpdate(float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 986 |
| **Body Range** | `0x468a58` .. `0x4699bf` |

## Function Metadata

**Comment:**

MobileMenuMap.cpp:623
DWARF DIE: 2e8ac2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468a58
 * Signature: void Menu_MapUpdate(float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: UpdateMapArea @ 0x468744 | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * CALLEE: IsPinchZooming @ 0x31b7d0 | CTouchInterface
 * CALLEE: LIB_PointerGetWheel @ 0x319840 | (global)
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: TransformRealWorldPointToRadarSpace @ 0x31ff10 | CRadar
 * CALLEE: LimitRadarPoint @ 0x330b50 | CRadar
 * CALLEE: TransformRadarPointToScreenSpace @ 0x32bf00 | CRadar
 * CALLEE: UpHeld @ 0x3243b0 | (global)
 * CALLEE: ScrollUpHeld @ 0x31b0a0 | (global)
 * CALLEE: DownHeld @ 0x32d130 | (global)
 * CALLEE: ScrollDownHeld @ 0x328f60 | (global)
 * CALLEE: LeftHeld @ 0x3245b0 | (global)
 * CALLEE: ScrollLeftHeld @ 0x321db0 | (global)
 * CALLEE: RightHeld @ 0x32d6f0 | (global)
 * CALLEE: ScrollRightHeld @ 0x321720 | (global)
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetNumTouches @ 0x330f70 | CTouchInterface
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: PlaceRedMarker @ 0x4688a0 | (global)
 * CALLEE: RequestMapSection @ 0x3193d0 | CRadar
 * CALLEE: RemoveMapSection @ 0x31e850 | CRadar
 * CALLEE: UpdateStreaming @ 0x32c710 | TextureDatabaseRuntime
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
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: OSPointerState | OSPointerState
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CWidget * | CWidget
 * TYPE: uint | uint
 * TYPE: double | double
 */

/* MobileMenuMap.cpp:623
   DWARF DIE: 2e8ac2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_MapUpdate(float deltaTime)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CWidget *pCVar4;
  bool bVar5;
  HIDInputType HVar6;
  int iVar7;
  OSPointerState OVar8;
  int iVar9;
  bool bClicked;
  short sVar10;
  uint y;
  int iVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  float fVar15;
  float fVar16;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_b4;
  CVector2D local_b0;
  CVector2D local_a8;
  CVector2D local_58;
  
                    /* Unresolved local var: bool bZoomStarted@[???]
                       Unresolved local var: float fStartingDistance@[???]
                       Unresolved local var: float zoomPower@[???]
                       Unresolved local var: int max_s@[???]
                       Unresolved local var: int max_n@[???]
                       Unresolved local var: int max_e@[???]
                       Unresolved local var: int max_w@[???]
                       Unresolved local var: bool bClicked@[???]
                       Unresolved local var: float centre_pos_y@[???]
                       Unresolved local var: float centre_pos_x@[???]
                       Unresolved local var: int nButtonState@[???]
                       Unresolved local var: float zDirection@[???]
                       Unresolved local var: float percentage_y@[???]
                       Unresolved local var: float percentage_x@[???]
                       Unresolved local var: CVector2D radarPt@[???]
                       Unresolved local var: CVector2D screenPt@[???]
                       Unresolved local var: int16 YAxis@[???]
                       Unresolved local var: int16 XAxis@[???]
                       Unresolved local var: float fValue@[???]
                       Unresolved local var: float map_limit_right@[???]
                       Unresolved local var: float map_limit_left@[???]
                       Unresolved local var: float map_limit_bottom@[???]
                       Unresolved local var: float map_limit_top@[???]
                       Unresolved local var: CVector2D vecTouch@[???]
                       Unresolved local var: int limitLeft@[???]
                       Unresolved local var: int limitRight@[???]
                       Unresolved local var: float SECTION_SCALE@[???]
                       Unresolved local var: float xxx@[???]
                       Unresolved local var: float yyy@[???] */
                    /* Begin: inline bool IsWideScreen(void)
                       Unresolved local var: bool wideScreen@[???] */
  mapScroll = mapScroll + deltaTime;
  iVar9 = (int)((double)RsGlobal.screenHeight * 0.05);
  gMobileMenu.DisplayingMap = true;
  if ((float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight <= 1.8) {
    iVar9 = 0;
  }
  HVar6 = CHID::GetInputType();
  fVar25 = gMobileMenu.MAP_OFFSET_Y;
  fVar23 = gMobileMenu.MAP_OFFSET_X;
  fVar18 = gMobileMenu.NEW_MAP_SCALE;
  if (HVar6 == HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fZoomPct@[???]
                       Unresolved local var: float fAspectDiff@[???]
                       Unresolved local var: float fWestMaxZoom@[???]
                       Unresolved local var: float fEastMinZoom@[???]
                       Unresolved local var: float fEastMaxZoom@[???]
                       Unresolved local var: float fWestMinZoom@[???] */
    fVar21 = (gMobileMenu.NEW_MAP_SCALE + -300.0) / 800.0;
    fVar15 = (float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight + -1.0;
    fVar24 = fVar15 * 530.0 + -410.0;
    fVar16 = fVar15 * 220.0 + 220.0;
    uVar12 = 0xe1;
    iVar9 = (int)(fVar16 + ((fVar15 * 250.0 + 200.0) - fVar16) * fVar21 + (float)iVar9);
    iVar13 = (int)(fVar24 + ((fVar15 * 1300.0 + -400.0) - fVar24) * fVar21 + 640.0);
    iVar11 = 0xe4;
  }
  else {
    uVar12 = 0;
    iVar11 = 0x184;
    iVar13 = 0x280;
  }
                    /* Begin: inline void CalculateMapLimits(float * pTop, float * pBottom, float *
                       pLeft, float * pRight) */
                    /* Begin: inline bool IsWideScreen(void)
                       Unresolved local var: bool wideScreen@[???] */
  fVar15 = gMobileMenu.NEW_MAP_SCALE;
  if ((float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight <= 1.8) {
    fVar15 = (gMobileMenu.NEW_MAP_SCALE * (float)RsGlobal.screenWidth) /
             (float)RsGlobal.screenHeight;
  }
  UpdateMapArea(false);
  if (((Menu_MapUpdate(float)::fTime & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(&Menu_MapUpdate(float)::fTime), iVar7 != 0)) {
    dVar20 = OS_TimeAccurate();
    Menu_MapUpdate::fTime = (float)dVar20;
    __cxa_guard_release(&Menu_MapUpdate(float)::fTime);
  }
  fVar16 = 224.0 - fVar25;
  fVar21 = 320.0 - fVar23;
  dVar20 = OS_TimeAccurate();
  Menu_MapUpdate::fElapsedTime = (float)(dVar20 - (double)Menu_MapUpdate::fTime);
  dVar20 = OS_TimeAccurate();
  Menu_MapUpdate::fTime = (float)dVar20;
  OVar8 = LIB_PointerGetButton(lastDevice,0);
  if ((OVar8 | OSPS_ButtonUp) == OSPS_ButtonDown) {
    if (OVar8 == OSPS_ButtonPressed) {
      LIB_PointerGetCoordinates
                (lastDevice,&Menu_MapUpdate::nPressedX,&Menu_MapUpdate::nPressedY,(float *)0x0);
    }
    bClicked = false;
    Menu_MapUpdate::fStationaryTime = Menu_MapUpdate::fElapsedTime + Menu_MapUpdate::fStationaryTime
    ;
  }
  else if (OVar8 == OSPS_ButtonReleased) {
    if (0.66 <= Menu_MapUpdate::fStationaryTime) {
LAB_00468dc8:
      bClicked = false;
    }
    else {
                    /* Begin: lexical_block_3
                       Unresolved local var: int nReleasedX@[???]
                       Unresolved local var: int nReleasedY@[???]
                       Unresolved local var: int nDeltaX@[???]
                       Unresolved local var: int nDeltaY@[???] */
      local_58.x = 0.0;
      local_a8.x = 0.0;
      LIB_PointerGetCoordinates(lastDevice,(int *)&local_58,(int *)&local_a8,(float *)0x0);
                    /* Begin: inline float StretchX(float x) */
      fVar24 = (float)RsGlobal.screenHeight;
      bClicked = false;
      if (((float)iVar9 / 448.0) * fVar24 < (float)(int)local_58.x) {
                    /* Begin: inline float StretchX(float x) */
                    /* Begin: inline float StretchY(float y) */
                    /* Begin: inline float StretchY(float y) */
        if ((((float)(int)local_58.x < ((float)iVar13 / 448.0) * fVar24) &&
            (((float)uVar12 / 448.0) * fVar24 < (float)(int)local_a8.x)) &&
           ((float)(int)local_a8.x < ((float)iVar11 / 448.0) * fVar24)) {
          iVar3 = (int)local_58.x - Menu_MapUpdate::nPressedX;
          iVar7 = -iVar3;
          if (-1 < iVar3) {
            iVar7 = iVar3;
          }
          if (iVar7 < 0xf) {
            iVar3 = (int)local_a8.x - Menu_MapUpdate::nPressedY;
            iVar7 = -iVar3;
            if (-1 < iVar3) {
              iVar7 = iVar3;
            }
            bClicked = iVar7 < 0xf;
            goto LAB_00468dcc;
          }
        }
        goto LAB_00468dc8;
      }
    }
LAB_00468dcc:
    Menu_MapUpdate::fStationaryTime = 0.0;
    Menu_MapUpdate::nPressedX = 0;
    Menu_MapUpdate::nPressedY = 0;
  }
  else {
    bClicked = false;
  }
  bVar5 = CTouchInterface::IsPinchZooming(WIDGET_MAP,(CVector2D *)0x0,1);
  pCVar4 = CTouchInterface::m_pWidgets[0x96];
  if (bVar5) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CWidgetMap * pWidgetMap@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0x96] == (CWidget *)0x0) goto LAB_00468e4c;
    if (Menu_MapUpdate(float)::bZoomStarted != '\x01') {
      (*CTouchInterface::m_pWidgets[0x96]->_vptr_CWidget[6])(CTouchInterface::m_pWidgets[0x96]);
      Menu_MapUpdate(float)::bZoomStarted = '\x01';
      Menu_MapUpdate::fPrevDistance = extraout_s0;
    }
    fVar17 = Menu_MapUpdate::fPrevDistance;
    (*pCVar4->_vptr_CWidget[6])(pCVar4);
    fVar24 = 1.0;
    if (fVar17 != extraout_s0_00) {
      (*pCVar4->_vptr_CWidget[6])(pCVar4);
      if (extraout_s0_01 / Menu_MapUpdate::fPrevDistance == -INFINITY) {
        fVar24 = INFINITY;
      }
      else {
        fVar24 = ABS(SQRT(extraout_s0_01 / Menu_MapUpdate::fPrevDistance));
      }
    }
    (*pCVar4->_vptr_CWidget[6])(pCVar4);
    Menu_MapUpdate::fPrevDistance = extraout_s0_02;
    if (fVar24 <= 1.0) goto LAB_00468e50;
LAB_00468f1c:
                    /* Begin: lexical_block_5
                       Unresolved local var: float amount_to_adjust_x@[???]
                       Unresolved local var: float amount_to_adjust_y@[???] */
    if (fVar24 == 1.0) {
      gMobileMenu.NEW_MAP_SCALE = gMobileMenu.NEW_MAP_SCALE + deltaTime * 7.0 * 100.0;
    }
    else {
      gMobileMenu.NEW_MAP_SCALE = fVar24 * gMobileMenu.NEW_MAP_SCALE;
    }
    fVar17 = LIB_PointerGetWheel(0);
    if (0.0 < fVar17) {
      gMobileMenu.NEW_MAP_SCALE = gMobileMenu.NEW_MAP_SCALE + 21.0;
    }
    if (1100.0 < gMobileMenu.NEW_MAP_SCALE) {
      gMobileMenu.NEW_MAP_SCALE = 1100.0;
    }
    local_a8.x = gMobileMenu.MAP_AREA_X;
    local_a8.y = gMobileMenu.MAP_AREA_Y;
    gMobileMenu.MAP_OFFSET_X =
         gMobileMenu.MAP_OFFSET_X - ((fVar21 / fVar18) * gMobileMenu.NEW_MAP_SCALE - fVar21);
    gMobileMenu.MAP_OFFSET_Y =
         gMobileMenu.MAP_OFFSET_Y - ((fVar16 / fVar18) * gMobileMenu.NEW_MAP_SCALE - fVar16);
    CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_a8);
    CRadar::LimitRadarPoint(&local_58);
    CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    while ((float)(iVar13 + -4) < local_a8.x) {
      gMobileMenu.MAP_AREA_X = gMobileMenu.MAP_AREA_X + -1.0;
      local_b0.y = gMobileMenu.MAP_AREA_Y;
      local_b0.x = gMobileMenu.MAP_AREA_X;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
      CRadar::LimitRadarPoint(&local_58);
      CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    }
    while (local_a8.x < (float)(iVar9 + 4)) {
      gMobileMenu.MAP_AREA_X = gMobileMenu.MAP_AREA_X + 1.0;
      local_b0.y = gMobileMenu.MAP_AREA_Y;
      local_b0.x = gMobileMenu.MAP_AREA_X;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
      CRadar::LimitRadarPoint(&local_58);
      CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    }
    while (local_a8.y < (float)(uVar12 | 4)) {
      gMobileMenu.MAP_AREA_Y = gMobileMenu.MAP_AREA_Y + -1.0;
      local_b0.y = gMobileMenu.MAP_AREA_Y;
      local_b0.x = gMobileMenu.MAP_AREA_X;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
      CRadar::LimitRadarPoint(&local_58);
      CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    }
    while ((float)(iVar11 + -4) < local_a8.y) {
      gMobileMenu.MAP_AREA_Y = gMobileMenu.MAP_AREA_Y + 1.0;
      local_b0.y = gMobileMenu.MAP_AREA_Y;
      local_b0.x = gMobileMenu.MAP_AREA_X;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
      CRadar::LimitRadarPoint(&local_58);
      CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    }
  }
  else {
    Menu_MapUpdate(float)::bZoomStarted = '\0';
LAB_00468e4c:
    fVar24 = 1.0;
LAB_00468e50:
    fVar17 = LIB_PointerGetWheel(0);
    if ((0.0 < fVar17) || (bVar5 = CHID::IsPressed(HID_MAPPING_MAP_ZOOM_OUT,(float *)0x0), bVar5))
    goto LAB_00468f1c;
  }
  if (((fVar24 < 1.0) || (fVar17 = LIB_PointerGetWheel(0), fVar17 < 0.0)) ||
     (bVar5 = CHID::IsPressed(HID_MAPPING_MAP_ZOOM_IN,(float *)0x0), bVar5)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float amount_to_adjust_x@[???]
                       Unresolved local var: float amount_to_adjust_y@[???] */
    if (fVar24 == 1.0) {
      gMobileMenu.NEW_MAP_SCALE = gMobileMenu.NEW_MAP_SCALE + deltaTime * -7.0 * 100.0;
    }
    else {
      gMobileMenu.NEW_MAP_SCALE = fVar24 * gMobileMenu.NEW_MAP_SCALE;
    }
    fVar24 = LIB_PointerGetWheel(0);
    if (fVar24 < 0.0) {
      gMobileMenu.NEW_MAP_SCALE = gMobileMenu.NEW_MAP_SCALE + -21.0;
    }
    if (gMobileMenu.NEW_MAP_SCALE < 300.0) {
      gMobileMenu.NEW_MAP_SCALE = 300.0;
    }
    gMobileMenu.MAP_OFFSET_X =
         gMobileMenu.MAP_OFFSET_X - ((fVar21 / fVar18) * gMobileMenu.NEW_MAP_SCALE - fVar21);
    gMobileMenu.MAP_OFFSET_Y =
         gMobileMenu.MAP_OFFSET_Y - ((fVar16 / fVar18) * gMobileMenu.NEW_MAP_SCALE - fVar16);
  }
  local_b0.y = gMobileMenu.MAP_AREA_Y;
  local_b0.x = gMobileMenu.MAP_AREA_X;
  CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
  CRadar::LimitRadarPoint(&local_58);
  CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
  bVar5 = UpHeld();
  if ((bVar5) || (bVar5 = ScrollUpHeld(), bVar5)) {
    sVar10 = -0x80;
  }
  else {
    sVar10 = 0;
  }
  bVar5 = DownHeld();
  if ((bVar5) || (bVar5 = ScrollDownHeld(), bVar5)) {
    sVar10 = 0x80;
  }
  bVar5 = LeftHeld();
  if ((bVar5) || (bVar5 = ScrollLeftHeld(), bVar5)) {
    sVar14 = -0x80;
    bVar5 = RightHeld();
    if (!bVar5) goto LAB_00469290;
LAB_00469298:
    sVar14 = 0x80;
  }
  else {
    sVar14 = 0;
    bVar5 = RightHeld();
    if (bVar5) goto LAB_00469298;
LAB_00469290:
    bVar5 = ScrollRightHeld();
    if (bVar5) goto LAB_00469298;
  }
  local_b4 = 0.0;
  bVar5 = CHID::Implements(HID_MAPPING_PED_MOVE_X);
  if ((bVar5) && (bVar5 = CHID::IsPressed(HID_MAPPING_PED_MOVE_X,&local_b4), bVar5)) {
    sVar14 = (short)(int)(local_b4 * 128.0);
  }
  bVar5 = CHID::Implements(HID_MAPPING_PED_MOVE_Y);
  if ((bVar5) && (bVar5 = CHID::IsPressed(HID_MAPPING_PED_MOVE_Y,&local_b4), bVar5)) {
    sVar10 = (short)(int)(local_b4 * 128.0);
  }
  iVar7 = (int)sVar14;
  if (iVar7 < 1) {
LAB_004693a8:
    if (iVar7 < 0) {
      gMobileMenu.MAP_OFFSET_X =
           gMobileMenu.MAP_OFFSET_X + deltaTime * (float)-iVar7 * 0.0078125 * 300.0;
      local_b0.y = gMobileMenu.MAP_AREA_Y;
      local_b0.x = gMobileMenu.MAP_AREA_X;
      CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
      CRadar::LimitRadarPoint(&local_58);
      CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
      if (fVar23 - fVar18 < (float)iVar9) {
        while (320.0 < local_a8.x) {
          gMobileMenu.MAP_AREA_X = gMobileMenu.MAP_AREA_X + -1.0;
          local_b0.y = gMobileMenu.MAP_AREA_Y;
          local_b0.x = gMobileMenu.MAP_AREA_X;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
          CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
          CRadar::LimitRadarPoint(&local_58);
          CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
        }
      }
    }
  }
  else {
    gMobileMenu.MAP_OFFSET_X =
         gMobileMenu.MAP_OFFSET_X + deltaTime * (float)iVar7 * -0.0078125 * 300.0;
    local_b0.y = gMobileMenu.MAP_AREA_Y;
    local_b0.x = gMobileMenu.MAP_AREA_X;
    CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
    CRadar::LimitRadarPoint(&local_58);
    CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    if (((float)iVar13 < fVar23 + fVar15) && (local_a8.x < 320.0)) {
      do {
        gMobileMenu.MAP_AREA_X = gMobileMenu.MAP_AREA_X + 1.0;
        local_b0.y = gMobileMenu.MAP_AREA_Y;
        local_b0.x = gMobileMenu.MAP_AREA_X;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
        CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
        CRadar::LimitRadarPoint(&local_58);
        CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
      } while (local_a8.x < 320.0);
      goto LAB_004693a8;
    }
  }
  iVar7 = (int)sVar10;
  if (0 < iVar7) {
    gMobileMenu.MAP_OFFSET_Y =
         gMobileMenu.MAP_OFFSET_Y + deltaTime * (float)iVar7 * -0.0078125 * 300.0;
    local_b0.y = gMobileMenu.MAP_AREA_Y;
    local_b0.x = gMobileMenu.MAP_AREA_X;
    CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
    CRadar::LimitRadarPoint(&local_58);
    CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    if ((fVar25 + fVar18 <= (float)iVar11) || (224.0 <= local_a8.y)) goto LAB_004695d4;
    do {
      gMobileMenu.MAP_AREA_Y = gMobileMenu.MAP_AREA_Y + -1.0;
      local_b0.y = gMobileMenu.MAP_AREA_Y;
      local_b0.x = gMobileMenu.MAP_AREA_X;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
      CRadar::LimitRadarPoint(&local_58);
      CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    } while (local_a8.y < 224.0);
  }
  if (iVar7 < 0) {
    gMobileMenu.MAP_OFFSET_Y =
         gMobileMenu.MAP_OFFSET_Y + deltaTime * (float)-iVar7 * 0.0078125 * 300.0;
    local_b0.y = gMobileMenu.MAP_AREA_Y;
    local_b0.x = gMobileMenu.MAP_AREA_X;
    CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
    CRadar::LimitRadarPoint(&local_58);
    CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
    if (fVar25 - fVar18 < (float)uVar12) {
      while (224.0 < local_a8.y) {
        gMobileMenu.MAP_AREA_Y = gMobileMenu.MAP_AREA_Y + 1.0;
        local_b0.y = gMobileMenu.MAP_AREA_Y;
        local_b0.x = gMobileMenu.MAP_AREA_X;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
        CRadar::TransformRealWorldPointToRadarSpace(&local_58,&local_b0);
        CRadar::LimitRadarPoint(&local_58);
        CRadar::TransformRadarPointToScreenSpace(&local_a8,&local_58);
      }
    }
  }
LAB_004695d4:
  if (((Menu_MapUpdate(float)::curTouch & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(&Menu_MapUpdate(float)::curTouch), iVar7 != 0)) {
    Menu_MapUpdate::curTouch.x = 0.0;
    Menu_MapUpdate::curTouch.y = 0.0;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    __cxa_guard_release(&Menu_MapUpdate(float)::curTouch);
  }
  local_b0.x = 0.0;
  local_b0.y = 0.0;
  bVar5 = CTouchInterface::IsTouched(WIDGET_MAP,&local_b0,2);
  if ((bVar5) && (iVar7 = CTouchInterface::GetNumTouches(), iVar7 < 2)) {
                    /* Begin: lexical_block_17
                       Unresolved local var: float constant@[???] */
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    fVar23 = local_b0.x * (448.0 / (float)RsGlobal.screenHeight);
    fVar18 = local_b0.y * (448.0 / (float)RsGlobal.screenHeight);
    Menu_MapUpdate::curTouch.y = fVar18;
    Menu_MapUpdate::curTouch.x = fVar23;
  }
  else {
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: float decelSpeed@[???]
                       Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
    fVar18 = (float)NEON_fminnm(deltaTime * 4.0,0x3f800000);
    fVar23 = (1.0 - fVar18) * Menu_MapUpdate::curTouch.x;
    fVar18 = (1.0 - fVar18) * Menu_MapUpdate::curTouch.y;
    Menu_MapUpdate::curTouch.y = fVar18;
    Menu_MapUpdate::curTouch.x = fVar23;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if ((fVar23 != 0.0) && ((fVar18 != 0.0 && (SQRT(fVar18 * fVar18 + fVar23 * fVar23) < 0.01)))) {
      fVar18 = 0.0;
      fVar23 = 0.0;
      Menu_MapUpdate::curTouch.x = 0.0;
      Menu_MapUpdate::curTouch.y = 0.0;
    }
  }
                    /* Begin: inline void CalculateMapLimits(float * pTop, float * pBottom, float *
                       pLeft, float * pRight) */
                    /* Begin: inline bool IsWideScreen(void)
                       Unresolved local var: bool wideScreen@[???] */
  gMobileMenu.MAP_OFFSET_X = fVar23 + gMobileMenu.MAP_OFFSET_X;
  gMobileMenu.MAP_OFFSET_Y = fVar18 + gMobileMenu.MAP_OFFSET_Y;
  fVar23 = gMobileMenu.MAP_OFFSET_X - gMobileMenu.NEW_MAP_SCALE;
  fVar18 = gMobileMenu.NEW_MAP_SCALE;
  if ((float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight <= 1.8) {
    fVar18 = (gMobileMenu.NEW_MAP_SCALE * (float)RsGlobal.screenWidth) /
             (float)RsGlobal.screenHeight;
  }
  fVar18 = gMobileMenu.MAP_OFFSET_X + fVar18;
  fVar16 = (float)iVar9;
  fVar15 = (float)iVar13;
  iVar9 = (int)(fVar18 - fVar15) + (int)(fVar16 - fVar23);
  fVar25 = gMobileMenu.NEW_MAP_SCALE;
  if (iVar9 < 0) {
    fVar25 = gMobileMenu.NEW_MAP_SCALE - (float)iVar9;
  }
  if (fVar16 < fVar23) {
    gMobileMenu.MAP_OFFSET_X = gMobileMenu.MAP_OFFSET_X - (fVar23 - fVar16);
  }
  if (fVar18 < fVar15) {
    gMobileMenu.MAP_OFFSET_X = (fVar15 - fVar18) + gMobileMenu.MAP_OFFSET_X;
  }
  fVar23 = (float)uVar12;
  fVar18 = gMobileMenu.MAP_OFFSET_Y + gMobileMenu.NEW_MAP_SCALE;
  if (fVar23 < gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE) {
    gMobileMenu.MAP_OFFSET_Y =
         gMobileMenu.MAP_OFFSET_Y -
         ((gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE) - fVar23);
  }
  fVar21 = (float)iVar11;
  if (fVar18 < fVar21) {
    gMobileMenu.MAP_OFFSET_Y = (fVar21 - fVar18) + gMobileMenu.MAP_OFFSET_Y;
  }
  fVar18 = 3000.0;
  if ((3000.0 < gMobileMenu.MAP_AREA_X) || (fVar18 = -3000.0, gMobileMenu.MAP_AREA_X < -3000.0)) {
    gMobileMenu.MAP_AREA_X = fVar18;
  }
  fVar18 = 3000.0;
  if ((3000.0 < gMobileMenu.MAP_AREA_Y) || (fVar18 = -3000.0, gMobileMenu.MAP_AREA_Y < -3000.0)) {
    gMobileMenu.MAP_AREA_Y = fVar18;
  }
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
  if (0x14 < CTimer::m_snTimeInMillisecondsPauseMode - Menu_MapUpdate::LastMapPress) {
    Menu_MapUpdate::LastMapPress = CTimer::m_snTimeInMillisecondsPauseMode;
  }
  gMobileMenu.NEW_MAP_SCALE = fVar25;
  PlaceRedMarker(bClicked);
  fVar25 = gMobileMenu.NEW_MAP_SCALE / 6.0;
  fVar18 = gMobileMenu.MAP_OFFSET_X - gMobileMenu.NEW_MAP_SCALE;
  fVar24 = gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE;
  gMobileMenu.DisplayingMap = false;
  uVar12 = 0;
  do {
    uVar1 = uVar12 + 1;
                    /* Begin: lexical_block_22
                       Unresolved local var: uint8 i@[???]
                       Begin: lexical_block_22_0
                       Unresolved local var: uint8 j@[???] */
    y = 0;
    do {
      while( true ) {
                    /* Begin: lexical_block_22_0_0 - Disjoint
                       Unresolved local var: float SCALE_ADVANCE@[???] */
        HVar6 = CHID::GetInputType();
                    /* Begin: inline bool IsWideScreen(void)
                       Unresolved local var: bool wideScreen@[???] */
        fVar17 = (float)RsGlobal.screenHeight * 0.05;
        fVar22 = 10.0;
        if (HVar6 != HID_INPUT_TYPE_JOYPAD) {
          fVar22 = 3.0;
        }
        fVar19 = 5.0;
        if ((float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight <= 1.8) {
          fVar19 = fVar22;
        }
        fVar19 = fVar25 * fVar19;
        if ((float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight <= 1.8) {
          fVar17 = 0.0;
        }
        if (((((fVar16 - fVar19) - fVar17 < fVar18 + (float)(uVar12 & 0xff) * fVar25) &&
             (fVar23 - fVar19 < fVar24 + (float)(y & 0xff) * fVar25)) &&
            (fVar18 + (float)(int)uVar1 * fVar25 < fVar17 + fVar19 + fVar15)) &&
           (uVar2 = y + 1, fVar24 + (float)(int)uVar2 * fVar25 < fVar19 + fVar21)) break;
        CRadar::RemoveMapSection(uVar12,y);
        y = y + 1;
        if (y == 0xc) goto LAB_00469954;
      }
      CRadar::RequestMapSection(uVar12,y);
      y = uVar2;
    } while (uVar2 != 0xc);
LAB_00469954:
    uVar12 = uVar1;
    if (uVar1 == 0xc) {
      TextureDatabaseRuntime::UpdateStreaming(deltaTime + deltaTime,gMobileMenu.isMapMode == false);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468ab0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9beaf8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1 | `0x468ab4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2 | `0x468abc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3 | `0x468ac0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 4 | `0x468ac4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 5 | `0x468acc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3fa999999999999a, 8)` | Floating-point multiplication |
| 6 | `0x468ad4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 7 | `0x468af0` | **COPY** | `(ram, 0x9be80c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x468af4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 9 | `0x468af4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x468af4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x468af4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x468af8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 13 | `0x468af8` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x468af8` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x468af8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x468af8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x468af8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x468af8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x468af8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x468af8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x468af8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x468af8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x468af8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x468af8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x468af8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x468af8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x468af8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(register, 0x5000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x468af8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x468af8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x468af8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x468af8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x468af8` | **COPY** | `(unique, 0x10000c3e, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 42 | `0x468af8` | **COPY** | `(unique, 0x10000c42, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 43 | `0x468af8` | **COPY** | `(unique, 0x10000c46, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 44 | `0x468b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 45 | `0x468b04` | **CBRANCH** | `` | `(ram, 0x468bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x468b34` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 47 | `0x468b38` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 48 | `0x468b54` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point division |
| 49 | `0x468b58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x9be7f8, 4), (const, 0xc3960000, 4)` | Floating-point addition |
| 50 | `0x468b60` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44480000, 4)` | Floating-point division |
| 51 | `0x468b68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 52 | `0x468b70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 53 | `0x468b70` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x43480000, 4)` | Floating-point addition |
| 54 | `0x468b74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44048000, 4)` | Floating-point multiplication |
| 55 | `0x468b74` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xc3cd0000, 4)` | Floating-point addition |
| 56 | `0x468b78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44a28000, 4)` | Floating-point multiplication |
| 57 | `0x468b78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc3c80000, 4)` | Floating-point addition |
| 58 | `0x468b7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x435c0000, 4)` | Floating-point multiplication |
| 59 | `0x468b7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x435c0000, 4)` | Floating-point addition |
| 60 | `0x468b84` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 61 | `0x468b88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 62 | `0x468b88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x468b90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 64 | `0x468b94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x468b94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x468b98` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 67 | `0x468b9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 68 | `0x468ba0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point addition |
| 69 | `0x468ba4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xe1, 4)` | Direct copy/assignment of a value |
| 70 | `0x468ba8` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 71 | `0x468bac` | **TRUNC** | `(register, 0x40d0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 72 | `0x468bb0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xe4, 4)` | Direct copy/assignment of a value |
| 73 | `0x468bb4` | **BRANCH** | `` | `(ram, 0x468bc8, 1)` | Unconditional jump to target address |
| 74 | `0x468bbc` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x468bc0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x184, 4)` | Direct copy/assignment of a value |
| 76 | `0x468bc4` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x280, 4)` | Direct copy/assignment of a value |
| 77 | `0x468bc8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x468bc8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x468bc8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x468bc8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x468bd0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 82 | `0x468bd4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 83 | `0x468bd8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 84 | `0x468be4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 85 | `0x468be4` | **CBRANCH** | `` | `(ram, 0x468bf0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 86 | `0x468be4` | **COPY** | `(unique, 0x10000c66, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 87 | `0x468be8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 88 | `0x468bec` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 89 | `0x468bf0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000c66, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x468c04` | **CALL** | `` | `(ram, 0x468744, 8), (const, 0x0, 1)` | Direct function call |
| 91 | `0x468c04` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x468c04` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x468c04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x468c04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x468c04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x468c04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x468c04` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x468c04` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x468c04` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x468c04` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x468c04` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x468c04` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x468c04` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x468c04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x468c04` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x468c04` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x468c04` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x468c04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x468c04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x468c14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x468c14` | **CBRANCH** | `` | `(ram, 0x468c44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x468c14` | **INT_AND** | `(unique, 0x100005e3, 1)` | `(ram, 0x9beb10, 1), (const, 0x1, 1)` | Bitwise AND |
| 122 | `0x468c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100007ab, 8)` | Direct function call |
| 123 | `0x468c20` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x468c20` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x468c20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x468c20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x468c20` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x468c20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x468c20` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x468c20` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x468c20` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x468c20` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x468c20` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x468c20` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x468c20` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x468c20` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x468c20` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x468c20` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x468c20` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x468c20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x468c20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x468c20` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(const, 0x0, 8), (const, 0x9beb10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x468c24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x468c24` | **CBRANCH** | `` | `(ram, 0x468c44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x468c28` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 155 | `0x468c28` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x468c28` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x468c28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x468c28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x468c28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x468c28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x468c28` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x468c28` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x468c28` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x468c28` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x468c28` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x468c28` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x468c28` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x468c28` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x468c28` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x468c28` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x468c28` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x468c28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x468c28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x468c30` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 184 | `0x468c40` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100007b3, 8)` | Direct function call |
| 185 | `0x468c40` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(register, 0x5000, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x468c40` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x468c40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x468c40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x468c40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x468c40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x468c40` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x468c40` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x468c40` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x468c40` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x468c40` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x468c40` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x468c40` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x468c40` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x468c40` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x468c40` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x468c40` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x468c40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x468c40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x468c40` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(const, 0x0, 8), (const, 0x9beb10, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x468c44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43600000, 4), (unique, 0x10000c46, 4)` | Floating-point subtraction |
| 215 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x468c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x468c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x468c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x468c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x468c44` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x468c44` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x468c44` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x468c44` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x468c48` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0x43a00000, 4), (unique, 0x10000c42, 4)` | Floating-point subtraction |
| 244 | `0x468c50` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 245 | `0x468c50` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x468c50` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x468c50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x468c50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x468c50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x468c50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x468c50` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x468c50` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x468c50` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x468c50` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x468c50` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x468c50` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x468c50` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x468c50` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x468c50` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x468c50` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x468c50` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x468c50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x468c50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x468c60` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0x9beb08, 4)` | P-code operation |
| 274 | `0x468c64` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 275 | `0x468c68` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 276 | `0x468c70` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 277 | `0x468c70` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(register, 0x5000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x468c70` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x468c70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x468c70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x468c70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x468c70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x468c70` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x468c70` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x468c70` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x468c70` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x468c70` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x468c70` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x468c70` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x468c70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x468c70` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x468c70` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x468c70` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x468c70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x468c70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x468c7c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 306 | `0x468c8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (ram, 0x9be850, 4), (const, 0x0, 4)` | Direct function call |
| 307 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(register, 0x5000, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x468c8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x468c8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x468c8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x468c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x468c8c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x468c8c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x468c8c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x468c8c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x468c8c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x468c8c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x468c8c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x468c8c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x468c8c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x468c8c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x468c8c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x468c8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x468c8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x468c90` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 336 | `0x468c94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 337 | `0x468ca0` | **CBRANCH** | `` | `(ram, 0x468ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x468ca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 339 | `0x468ca8` | **CBRANCH** | `` | `(ram, 0x468cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x468cc4` | **CALL** | `` | `(ram, 0x326510, 8), (ram, 0x9be850, 4), (unique, 0x100007bb, 8), (uni...` | Direct function call |
| 341 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x468cc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x468cc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x468cc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x468cc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x468cc4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x468cc4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x468cc4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x468cc4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x468cc4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x468cc4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x468cc4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x468cc4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x468cc4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x468cc4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x468cc4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x468cc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x468cc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x468cc4` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(const, 0x0, 8), (const, 0x9beb18, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x468cc4` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(const, 0x0, 8), (const, 0x9beb1c, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x468cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x468cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x468cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x468cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x468cc8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x468cd4` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 400 | `0x468cd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb04, 4)` | Floating-point addition |
| 401 | `0x468cdc` | **BRANCH** | `` | `(ram, 0x468de0, 1)` | Unconditional jump to target address |
| 402 | `0x468ce0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x468ce0` | **CBRANCH** | `` | `(ram, 0x468cec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 404 | `0x468ce4` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 405 | `0x468ce8` | **BRANCH** | `` | `(ram, 0x468de8, 1)` | Unconditional jump to target address |
| 406 | `0x468cfc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f28f5c3, 4), (ram, 0x9beb04, 4)` | Floating-point less-than-or-equal |
| 407 | `0x468d00` | **CBRANCH** | `` | `(ram, 0x468dc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 408 | `0x468d08` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x468d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x468d14` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 411 | `0x468d18` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 412 | `0x468d1c` | **CALL** | `` | `(ram, 0x326510, 8), (ram, 0x9be850, 4), (unique, 0x10000cba, 8), (uni...` | Direct function call |
| 413 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x468d1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x468d1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x468d1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x468d1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x468d1c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x468d1c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x468d1c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x468d1c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x468d1c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x468d1c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x468d1c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x468d1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x468d1c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x468d1c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x468d1c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x468d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x468d1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x468d1c` | **CAST** | `(unique, 0x10000cba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 442 | `0x468d1c` | **CAST** | `(unique, 0x10000cc2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 443 | `0x468d30` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 444 | `0x468d34` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 445 | `0x468d38` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 446 | `0x468d3c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000cca, 4)` | P-code operation |
| 447 | `0x468d3c` | **CAST** | `(unique, 0x10000cca, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 448 | `0x468d40` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 449 | `0x468d44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 450 | `0x468d48` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 451 | `0x468d4c` | **CBRANCH** | `` | `(ram, 0x468dcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 452 | `0x468d50` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 453 | `0x468d54` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 454 | `0x468d58` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 455 | `0x468d60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 456 | `0x468d60` | **CBRANCH** | `` | `(ram, 0x468dc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x468d68` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 458 | `0x468d6c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 459 | `0x468d70` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 460 | `0x468d74` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000cce, 4)` | P-code operation |
| 461 | `0x468d74` | **CAST** | `(unique, 0x10000cce, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 462 | `0x468d78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 463 | `0x468d7c` | **CBRANCH** | `` | `(ram, 0x468dc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 464 | `0x468d80` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 465 | `0x468d84` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 466 | `0x468d88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 467 | `0x468d90` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 468 | `0x468d90` | **CBRANCH** | `` | `(ram, 0x468dc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x468d9c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x10000cd2, 4), (ram, 0x9beb18, 4)` | Integer subtraction |
| 470 | `0x468d9c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 471 | `0x468d9c` | **CAST** | `(unique, 0x10000cd2, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 472 | `0x468da0` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 473 | `0x468da0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 474 | `0x468da0` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000c5e, 4), (unique, 0x10000c62, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x468da0` | **COPY** | `(unique, 0x10000c5e, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 476 | `0x468da0` | **COPY** | `(unique, 0x10000c62, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 477 | `0x468da8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x39c00, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 478 | `0x468da8` | **CBRANCH** | `` | `(ram, 0x468dc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 479 | `0x468db4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x10000cd6, 4), (ram, 0x9beb1c, 4)` | Integer subtraction |
| 480 | `0x468db4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 481 | `0x468db4` | **CAST** | `(unique, 0x10000cd6, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 482 | `0x468db8` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 483 | `0x468db8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 484 | `0x468db8` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000c56, 4), (unique, 0x10000c5a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x468db8` | **COPY** | `(unique, 0x10000c56, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 486 | `0x468db8` | **COPY** | `(unique, 0x10000c5a, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 487 | `0x468dc0` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x39c00, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 488 | `0x468dc4` | **BRANCH** | `` | `(ram, 0x468dcc, 1)` | Unconditional jump to target address |
| 489 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x468dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x468dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x468dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x468dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x468dc8` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 502 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x468dc8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x468dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x468dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x468dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x468dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x468dcc` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x5600, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x468dcc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x468dd4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 542 | `0x468dd8` | **COPY** | `(ram, 0x9beb18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x468ddc` | **COPY** | `(ram, 0x9beb1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 544 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x468de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x468de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x468de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x468de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x468de8` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x468de8` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x468de8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x468de8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x468de8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x468df8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000c3e, 4)` | Floating-point division |
| 574 | `0x468e00` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (unique, 0x10000c3e, 4)` | Floating-point division |
| 575 | `0x468e08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b7d0, 8), (const, 0x96, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 576 | `0x468e08` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x468e08` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x468e08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x468e08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x468e08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x468e08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x468e08` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x468e08` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x468e08` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x468e08` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x468e08` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x468e08` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x468e08` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x468e08` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x468e08` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x468e08` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x468e08` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x468e08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x468e08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x468e08` | **COPY** | `(unique, 0x10000c4e, 8)` | `(ram, 0x9d24c0, 8)` | Direct copy/assignment of a value |
| 605 | `0x468e10` | **CBRANCH** | `` | `(ram, 0x468e44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 606 | `0x468e20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 607 | `0x468e20` | **CBRANCH** | `` | `(ram, 0x468e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 608 | `0x468e30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb20, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 609 | `0x468e34` | **CBRANCH** | `` | `(ram, 0x468e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 610 | `0x468e48` | **COPY** | `(ram, 0x9beb20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 611 | `0x468e4c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 612 | `0x468e4c` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x468e50` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(unique, 0x10000c92, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x468e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x468e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x468e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x468e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x468e50` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x468e50` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x468e50` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x468e50` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x468e54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 643 | `0x468e54` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x468e54` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x468e54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x468e54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x468e54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x468e54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x468e54` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x468e54` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x468e54` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x468e54` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x468e54` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x468e54` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x468e54` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x468e54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x468e54` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x468e54` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x468e54` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x468e54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x468e54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x468e5c` | **CBRANCH** | `` | `(ram, 0x468f1c, 1), (unique, 0x1000061d, 1)` | Conditional branch based on boolean condition |
| 672 | `0x468e5c` | **FLOAT_LESS** | `(unique, 0x1000061d, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 673 | `0x468e68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x61, 4), (const, 0x0, 8)` | Direct function call |
| 674 | `0x468e68` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x468e68` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x468e68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x468e68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x468e68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x468e68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x468e68` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x468e68` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x468e68` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x468e68` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x468e68` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x468e68` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x468e68` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x468e68` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x468e68` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x468e68` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x468e68` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x468e68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x468e68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x468e6c` | **CBRANCH** | `` | `(ram, 0x46914c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 703 | `0x468e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007eb, 8)` | Load value from memory address |
| 704 | `0x468e74` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(ram, 0x9d24c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x468e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 706 | `0x468e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x468e80` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9d24c0, 8)` | Indirect (virtual/computed) function call |
| 708 | `0x468e80` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x468e80` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x468e80` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x468e80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x468e80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x468e80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x468e80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x468e80` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x468e80` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x468e80` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x468e80` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x468e80` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x468e80` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x468e80` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x468e80` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x468e80` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x468e80` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x468e80` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x468e80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x468e80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x468e94` | **COPY** | `(ram, 0x9beb20, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 738 | `0x468e94` | **COPY** | `(unique, 0x10000c9a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 739 | `0x468e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 740 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(unique, 0x10000c9a, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x468e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x468e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x468e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x468e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x468e98` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x468e98` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x468e98` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x468e98` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x468e98` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x10000c4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x468e98` | **COPY** | `(unique, 0x10000c4a, 4)` | `(ram, 0x9beb24, 4)` | Direct copy/assignment of a value |
| 770 | `0x468ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 771 | `0x468ea0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x468ea4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000c4e, 8)` | Indirect (virtual/computed) function call |
| 773 | `0x468ea4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x468ea4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x468ea4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x468ea4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x468ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x468ea4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x468ea4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x468ea4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x468ea4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x468ea4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x468ea4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x468ea4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x468ea4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x468ea4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x468ea4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x468ea4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x468ea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x468ea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x468ea8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 803 | `0x468eac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000c4a, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 804 | `0x468eb4` | **CBRANCH** | `` | `(ram, 0x468ef8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 805 | `0x468eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fb, 8)` | Load value from memory address |
| 806 | `0x468eb8` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x10000c4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x468ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 808 | `0x468ec0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x468ec4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000c4e, 8)` | Indirect (virtual/computed) function call |
| 810 | `0x468ec4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x468ec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x468ec4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x468ec4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x468ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x468ec4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x468ec4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x468ec4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x468ec4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x468ec4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x468ec4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x468ec4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x468ec4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x468ec4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x468ec4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x468ec4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x468ec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x468ec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x468ed8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9beb24, 4)` | Floating-point division |
| 840 | `0x468edc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xff800000, 4)` | Floating-point equality comparison |
| 841 | `0x468ee0` | **CBRANCH** | `` | `(ram, 0x468ef0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 842 | `0x468ee8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x7f800000, 4)` | Direct copy/assignment of a value |
| 843 | `0x468eec` | **BRANCH** | `` | `(ram, 0x468ef8, 1)` | Unconditional jump to target address |
| 844 | `0x468ef0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 845 | `0x468ef4` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 846 | `0x468ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000803, 8)` | Load value from memory address |
| 847 | `0x468ef8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x468ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x468ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x468ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x468ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x468ef8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x468ef8` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x10000c4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x468f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 878 | `0x468f00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x468f04` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000c4e, 8)` | Indirect (virtual/computed) function call |
| 880 | `0x468f04` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x468f04` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x468f04` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x468f04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x468f04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x468f04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x468f04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x468f04` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x468f04` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x468f04` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x468f04` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x468f04` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x468f04` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x468f04` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x468f04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x468f04` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x468f04` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x468f04` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x468f04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x468f04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x468f18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 910 | `0x468f18` | **CBRANCH** | `` | `(ram, 0x468e50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 911 | `0x468f18` | **COPY** | `(unique, 0x10000c92, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 912 | `0x468f1c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(unique, 0x10000c92, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x468f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x468f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x468f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x468f1c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x468f20` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 941 | `0x468f24` | **CBRANCH** | `` | `(ram, 0x468f44, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 942 | `0x468f38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 943 | `0x468f3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 944 | `0x468f3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be7f8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 945 | `0x468f40` | **BRANCH** | `` | `(ram, 0x468f4c, 1)` | Unconditional jump to target address |
| 946 | `0x468f48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 947 | `0x468f4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x468f54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 949 | `0x468f54` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x468f54` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x468f54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x468f54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x468f54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x468f54` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(register, 0x5000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x468f54` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x468f54` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x468f54` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x468f54` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x468f54` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x468f54` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x468f54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x468f54` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x468f54` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x468f54` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x468f54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x468f54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x468f60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 977 | `0x468f60` | **CBRANCH** | `` | `(ram, 0x468f70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 978 | `0x468f68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x9be7f8, 4), (const, 0x41a80000, 4)` | Floating-point addition |
| 979 | `0x468f70` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x468f7c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44898000, 4), (ram, 0x9be7f8, 4)` | Floating-point less-than |
| 981 | `0x468f7c` | **CBRANCH** | `` | `(ram, 0x468f90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 982 | `0x468f8c` | **COPY** | `(ram, 0x9be7f8, 4)` | `(const, 0x44898000, 4)` | Direct copy/assignment of a value |
| 983 | `0x468f90` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x468f98` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 985 | `0x468f98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 986 | `0x468f9c` | **COPY** | `(unique, 0x47c00, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 987 | `0x468f9c` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 988 | `0x468fa0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x468fa4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 990 | `0x468fa4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 991 | `0x468fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x468fb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 993 | `0x468fbc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x9be800, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 994 | `0x468fc4` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 995 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x468fc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x468fc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x47c00, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x468fc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x48000, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x468fc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x468fc4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x468fc4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(register, 0x5000, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x468fc4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(register, 0x5020, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x468fc4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x468fc4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x468fc4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x468fc4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x468fc4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x468fc4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x468fc4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x468fc4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x468fc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x468fc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x468fc8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x468fcc` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1025 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x468fcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x468fcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x468fcc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x468fcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x468fcc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x468fcc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x468fcc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x468fcc` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x468fcc` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x468fcc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x468fcc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x468fcc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x468fcc` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x468fcc` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x468fcc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x468fcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x468fcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x468fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x468fd4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x468fd8` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1056 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x468fd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x468fd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x468fd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x468fd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x468fd8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x468fd8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x468fd8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x468fd8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x468fd8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x468fd8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x468fd8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x468fd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x468fd8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x468fd8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x468fd8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x468fd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x468fd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x468fe0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1085 | `0x468fe4` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 1086 | `0x468fec` | **FLOAT_LESS** | `(unique, 0x10000a53, 1)` | `(register, 0x5140, 4), (unique, 0x10000a83, 4)` | Floating-point less-than |
| 1087 | `0x468fec` | **CBRANCH** | `` | `(ram, 0x469038, 1), (unique, 0x10000a53, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a54, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a58, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a5c, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a60, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a64, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a65, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a69, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a6d, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a6e, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a72, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a7a, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a7b, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a83, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a87, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a8b, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a8f, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a93, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a97, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a9b, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000a9f, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000aa3, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000aa4, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000aa5, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000aa9, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000aad, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000ab5, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000ab9, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x468fec` | **MULTIEQUAL** | `(unique, 0x10000abd, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x468ffc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x469000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x469004` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000a9b, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1119 | `0x469010` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1120 | `0x469010` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000a9f, 4)` | Direct copy/assignment of a value |
| 1121 | `0x469010` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1122 | `0x469014` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1123 | `0x469014` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(unique, 0x10000a54, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x469014` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(unique, 0x10000a58, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x469014` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(unique, 0x10000a5c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x469014` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(unique, 0x10000a60, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x469014` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(unique, 0x10000a64, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x469014` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(unique, 0x10000a65, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x469014` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(unique, 0x10000a69, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x469014` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(unique, 0x10000a6d, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x469014` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(unique, 0x10000a6e, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x469014` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(unique, 0x10000a72, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x469014` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(unique, 0x10000a7a, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x469014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x469014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000a83, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x469014` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000a87, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x469014` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000a8b, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x469014` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(unique, 0x10000a8f, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x469014` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(unique, 0x10000a93, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x469014` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(unique, 0x10000a97, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x469014` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(register, 0x5000, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x469014` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(unique, 0x10000a9f, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x469014` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(unique, 0x10000aa3, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x469014` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(unique, 0x10000aa4, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x469014` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(unique, 0x10000aa5, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x469014` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(unique, 0x10000aa9, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x469014` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(unique, 0x10000aad, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x469014` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000ab5, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x469014` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000ab9, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x469014` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000abd, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x469018` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x46901c` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1153 | `0x46901c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x46901c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x46901c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x46901c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x46901c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x46901c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x46901c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x46901c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x46901c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x46901c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x46901c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x46901c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x46901c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x46901c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x46901c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x46901c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x46901c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x46901c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x46901c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x469020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x469024` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x469028` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1184 | `0x469028` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x469028` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x469028` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x469028` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x469028` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x469028` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x469028` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x469028` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x469028` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x469028` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x469028` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x469028` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x469028` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x469028` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x469028` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x469028` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x469028` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x469028` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x469028` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x469028` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x469028` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x469028` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x469028` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x469028` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x469028` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x469028` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x469028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x469028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x469038` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x4, 4)` | Integer addition |
| 1213 | `0x46903c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 1214 | `0x469040` | **FLOAT_LESS** | `(unique, 0x10000768, 1)` | `(unique, 0x10000798, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1215 | `0x469044` | **CBRANCH** | `` | `(ram, 0x46908c, 1), (unique, 0x10000768, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000769, 4)` | `(unique, 0x10000a54, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x469044` | **MULTIEQUAL** | `(unique, 0x1000076d, 4)` | `(unique, 0x10000a58, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000771, 4)` | `(unique, 0x10000a5c, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000775, 4)` | `(unique, 0x10000a60, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000779, 1)` | `(unique, 0x10000a64, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x469044` | **MULTIEQUAL** | `(unique, 0x1000077a, 4)` | `(unique, 0x10000a65, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x469044` | **MULTIEQUAL** | `(unique, 0x1000077e, 4)` | `(unique, 0x10000a69, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000782, 1)` | `(unique, 0x10000a6d, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000783, 4)` | `(unique, 0x10000a6e, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000787, 8)` | `(unique, 0x10000a72, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x469044` | **MULTIEQUAL** | `(unique, 0x1000078f, 1)` | `(unique, 0x10000a7a, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000790, 8)` | `(unique, 0x10000a7b, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x469044` | **MULTIEQUAL** | `(unique, 0x10000798, 4)` | `(unique, 0x10000a83, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x469044` | **MULTIEQUAL** | `(unique, 0x1000079c, 4)` | `(unique, 0x10000a87, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x469044` | **MULTIEQUAL** | `(unique, 0x100007a0, 4)` | `(unique, 0x10000a8b, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(unique, 0x10000a8f, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(unique, 0x10000a93, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(unique, 0x10000a97, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(unique, 0x10000a9b, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(unique, 0x10000a9f, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(unique, 0x10000aa3, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(unique, 0x10000aa4, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(unique, 0x10000aa5, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(unique, 0x10000aa9, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x469044` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(unique, 0x10000aad, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x469044` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000ab5, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x469044` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000ab9, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x469044` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000abd, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x469050` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x469054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x469058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be804, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1247 | `0x469064` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1248 | `0x469064` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 1249 | `0x469064` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1250 | `0x469068` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1251 | `0x469068` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(unique, 0x10000769, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x469068` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(unique, 0x1000076d, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x469068` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(unique, 0x10000771, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x469068` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(unique, 0x10000775, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x469068` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(unique, 0x10000779, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x469068` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(unique, 0x1000077a, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x469068` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(unique, 0x1000077e, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x469068` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(unique, 0x10000782, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x469068` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(unique, 0x10000783, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x469068` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(unique, 0x10000787, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x469068` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(unique, 0x1000078f, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x469068` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x469068` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000798, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x469068` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000079c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x469068` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100007a0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x469068` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x469068` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x469068` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x469068` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(register, 0x5000, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x469068` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x469068` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x469068` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x469068` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x469068` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x469068` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x469068` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x469068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x469068` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x46906c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x469070` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1281 | `0x469070` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x469070` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x469070` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x469070` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x469070` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x469070` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x469070` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x469070` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x469070` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x469070` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x469070` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x469070` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x469070` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x469070` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x469070` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x469070` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x469070` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x469070` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x469070` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x469070` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x469070` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x469070` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x469070` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x469070` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x469070` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x469070` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x469070` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x469070` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x469074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x469078` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x46907c` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1312 | `0x46907c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x46907c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x46907c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x46907c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x46907c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x46907c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x46907c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x46907c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x46907c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x46907c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x46907c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x46907c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x46907c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x46907c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x46907c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x46907c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x46907c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x46907c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x46907c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x469090` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40c8, 4), (const, 0x4, 4)` | Bitwise OR |
| 1341 | `0x469094` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x59b00, 4)` | P-code operation |
| 1342 | `0x469098` | **FLOAT_LESS** | `(unique, 0x10000ac1, 1)` | `(unique, 0x10000af5, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1343 | `0x46909c` | **CBRANCH** | `` | `(ram, 0x4690e8, 1), (unique, 0x10000ac1, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ac2, 4)` | `(unique, 0x10000769, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ac6, 4)` | `(unique, 0x1000076d, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000aca, 4)` | `(unique, 0x10000771, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ace, 4)` | `(unique, 0x10000775, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ad2, 1)` | `(unique, 0x10000779, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ad3, 4)` | `(unique, 0x1000077a, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ad7, 4)` | `(unique, 0x1000077e, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000adb, 1)` | `(unique, 0x10000782, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000adc, 4)` | `(unique, 0x10000783, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000787, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ae8, 1)` | `(unique, 0x1000078f, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000790, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000af1, 4)` | `(unique, 0x10000798, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000af5, 4)` | `(unique, 0x1000079c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000af9, 4)` | `(unique, 0x100007a0, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000afd, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b01, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b05, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b09, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b0d, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b11, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b12, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b13, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b17, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b1b, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b23, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b27, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x46909c` | **MULTIEQUAL** | `(unique, 0x10000b2b, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x4690ac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x4690b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x4690b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000b0d, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1375 | `0x4690c0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1376 | `0x4690c0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1377 | `0x4690c0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000b09, 4)` | Direct copy/assignment of a value |
| 1378 | `0x4690c4` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1379 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(unique, 0x10000ac2, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(unique, 0x10000ac6, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(unique, 0x10000aca, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(unique, 0x10000ace, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(unique, 0x10000ad2, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(unique, 0x10000ad3, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(unique, 0x10000ad7, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(unique, 0x10000adb, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(unique, 0x10000adc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(unique, 0x10000ae0, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(unique, 0x10000ae8, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4690c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4690c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000af1, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4690c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000af5, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4690c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000af9, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4690c4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(unique, 0x10000afd, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4690c4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(unique, 0x10000b01, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4690c4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(unique, 0x10000b05, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4690c4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(unique, 0x10000b09, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4690c4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(register, 0x5000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4690c4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(unique, 0x10000b11, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4690c4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(unique, 0x10000b12, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4690c4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(unique, 0x10000b13, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4690c4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(unique, 0x10000b17, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4690c4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(unique, 0x10000b1b, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4690c4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000b23, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4690c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000b27, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4690c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000b2b, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4690c8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x4690cc` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1409 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4690cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4690cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4690cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4690cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4690cc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4690cc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4690cc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4690cc` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4690cc` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4690cc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4690cc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4690cc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4690cc` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4690cc` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4690cc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4690cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4690cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4690d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x4690d4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x4690d8` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1440 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4690d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4690d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4690d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4690d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4690d8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4690d8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4690d8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4690d8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4690d8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4690d8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4690d8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4690d8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4690d8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4690d8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4690d8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4690d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4690d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4690e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1469 | `0x4690ec` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 1470 | `0x4690f4` | **FLOAT_LESS** | `(unique, 0x10000bc7, 1)` | `(register, 0x5140, 4), (unique, 0x10000bfb, 4)` | Floating-point less-than |
| 1471 | `0x4690f4` | **CBRANCH** | `` | `(ram, 0x469144, 1), (unique, 0x10000bc7, 1)` | Conditional branch based on boolean condition |
| 1472 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bc8, 4)` | `(unique, 0x10000ac2, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bcc, 4)` | `(unique, 0x10000ac6, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bd0, 4)` | `(unique, 0x10000aca, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bd4, 4)` | `(unique, 0x10000ace, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bd8, 1)` | `(unique, 0x10000ad2, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bd9, 4)` | `(unique, 0x10000ad3, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bdd, 4)` | `(unique, 0x10000ad7, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000be1, 1)` | `(unique, 0x10000adb, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000be2, 4)` | `(unique, 0x10000adc, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000be6, 8)` | `(unique, 0x10000ae0, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bee, 1)` | `(unique, 0x10000ae8, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000ae9, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bf7, 4)` | `(unique, 0x10000af1, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bfb, 4)` | `(unique, 0x10000af5, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000bff, 4)` | `(unique, 0x10000af9, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c03, 4)` | `(unique, 0x10000afd, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c07, 4)` | `(unique, 0x10000b01, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c0b, 4)` | `(unique, 0x10000b05, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c0f, 4)` | `(unique, 0x10000b09, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c13, 4)` | `(unique, 0x10000b0d, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c17, 1)` | `(unique, 0x10000b11, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c18, 1)` | `(unique, 0x10000b12, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c19, 4)` | `(unique, 0x10000b13, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c1d, 4)` | `(unique, 0x10000b17, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000b1b, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c29, 4)` | `(unique, 0x10000b23, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c2d, 4)` | `(unique, 0x10000b27, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x4690f4` | **MULTIEQUAL** | `(unique, 0x10000c31, 4)` | `(unique, 0x10000b2b, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x469104` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x469108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x46910c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000c13, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1503 | `0x469118` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1504 | `0x469118` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1505 | `0x469118` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000c0f, 4)` | Direct copy/assignment of a value |
| 1506 | `0x46911c` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1507 | `0x46911c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(unique, 0x10000bc8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(unique, 0x10000bcc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(unique, 0x10000bd0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(unique, 0x10000bd4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(unique, 0x10000bd8, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(unique, 0x10000bd9, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(unique, 0x10000bdd, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(unique, 0x10000be1, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(unique, 0x10000be2, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(unique, 0x10000be6, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x46911c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(unique, 0x10000bee, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x46911c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x46911c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000bf7, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x46911c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000bfb, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x46911c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000bff, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x46911c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(unique, 0x10000c03, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x46911c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(unique, 0x10000c07, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x46911c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(unique, 0x10000c0b, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x46911c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(unique, 0x10000c0f, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x46911c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(register, 0x5000, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x46911c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(unique, 0x10000c17, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x46911c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(unique, 0x10000c18, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x46911c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(unique, 0x10000c19, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x46911c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(unique, 0x10000c1d, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x46911c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(unique, 0x10000c21, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x46911c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000c29, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x46911c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000c2d, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x46911c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000c31, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x469120` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x469124` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1537 | `0x469124` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x469124` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x469124` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x469124` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x469124` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x469124` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x469124` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x469124` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x469124` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x469124` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x469124` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x469124` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x469124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x469124` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x469124` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x469124` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x469124` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x469124` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x469124` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x469124` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x469124` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x469124` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x469124` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x469124` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x469124` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x469124` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x469124` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x469124` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x469128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x46912c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x469130` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1568 | `0x469130` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x469130` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x469130` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x469130` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x469130` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x469130` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x469130` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x469130` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x469130` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x469130` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x469130` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x469130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x469130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x469130` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x469130` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x469130` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x469130` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x469130` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x469130` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x469130` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x469130` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x469130` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x469130` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x469130` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x469130` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x469130` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x469130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x469130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x46914c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (unique, 0x10000bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (unique, 0x10000bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (unique, 0x10000bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (unique, 0x10000bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (unique, 0x10000bd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (unique, 0x10000bd9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (unique, 0x10000bdd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (unique, 0x10000be1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (unique, 0x10000be2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (unique, 0x10000be6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (unique, 0x10000bee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x46914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000bef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x46914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000bf7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x46914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000bfb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x46914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000bff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (unique, 0x10000c03, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x10000c07, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (unique, 0x10000c0b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (unique, 0x10000c0f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (unique, 0x10000c13, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (unique, 0x10000c17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (unique, 0x10000c18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (unique, 0x10000c19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (unique, 0x10000c1d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x46914c` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (unique, 0x10000c21, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x46914c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (unique, 0x10000c29, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x46914c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (unique, 0x10000c2d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x46914c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (unique, 0x10000c31, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x469150` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1626 | `0x469154` | **CBRANCH** | `` | `(ram, 0x469178, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x46915c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 1628 | `0x46915c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x46915c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x46915c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x46915c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x46915c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x46915c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x46915c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x46915c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x46915c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x46915c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x46915c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x46915c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x46915c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x46915c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x46915c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x46915c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x46915c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x46915c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x46915c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x469160` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1657 | `0x469164` | **CBRANCH** | `` | `(ram, 0x469178, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1658 | `0x469170` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x60, 4), (const, 0x0, 8)` | Direct function call |
| 1659 | `0x469170` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x469170` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x469170` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x469170` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x469170` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x469170` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x469170` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x469170` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x469170` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x469170` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x469170` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x469170` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x469170` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x469170` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x469170` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x469170` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x469170` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x469170` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x469170` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x469170` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x469170` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x469170` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x469170` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x469170` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x469170` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x469170` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x469170` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x469170` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x469174` | **CBRANCH** | `` | `(ram, 0x469204, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1688 | `0x469178` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1689 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x469178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x469178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x469178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x469178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x469178` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x469178` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x469178` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x469178` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x46917c` | **CBRANCH** | `` | `(ram, 0x46919c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1718 | `0x469190` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0e00000, 4)` | Floating-point multiplication |
| 1719 | `0x469194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1720 | `0x469194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be7f8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1721 | `0x469198` | **BRANCH** | `` | `(ram, 0x4691a4, 1)` | Unconditional jump to target address |
| 1722 | `0x4691a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 1723 | `0x4691a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x4691ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 1725 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4691ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4691ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4691ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4691ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4691ac` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(register, 0x5000, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4691ac` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4691ac` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4691ac` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4691ac` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4691ac` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4691ac` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4691ac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4691ac` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4691ac` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4691ac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4691ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4691ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4691b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1754 | `0x4691b8` | **CBRANCH** | `` | `(ram, 0x4691c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1755 | `0x4691c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x9be7f8, 4), (const, 0xc1a80000, 4)` | Floating-point addition |
| 1756 | `0x4691c8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x4691d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x9be7f8, 4), (const, 0x43960000, 4)` | Floating-point less-than |
| 1758 | `0x4691d4` | **CBRANCH** | `` | `(ram, 0x4691e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1759 | `0x4691e0` | **COPY** | `(ram, 0x9be7f8, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 1760 | `0x4691e4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x4691f0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 1762 | `0x4691f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 1763 | `0x4691f4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 1764 | `0x4691f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1765 | `0x4691f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1766 | `0x4691fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x9be800, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1767 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x469204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x469204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x469204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x469204` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x469204` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x469204` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x469204` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x469208` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x46920c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x469210` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1797 | `0x469210` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 1798 | `0x469210` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 1799 | `0x469214` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1800 | `0x469214` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x469214` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x469214` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x469214` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x469214` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x469214` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x469214` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x469214` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x469214` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x469214` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x469214` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x469214` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x469214` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x469214` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x469214` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x469214` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x469214` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x469214` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x469214` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x469214` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x469214` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x469214` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x469214` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x469214` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x469214` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x469214` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x469214` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x469214` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x469218` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x46921c` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1830 | `0x46921c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x46921c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x46921c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x46921c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x46921c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x46921c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x46921c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x46921c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x46921c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x46921c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x46921c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x46921c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x46921c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x46921c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x46921c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x46921c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x46921c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x46921c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x46921c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x469220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x469224` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x469228` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1861 | `0x469228` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x469228` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x469228` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x469228` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x469228` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x469228` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x469228` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x469228` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x469228` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x469228` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x469228` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x469228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x469228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x469228` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x469228` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x469228` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x469228` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x469228` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x469228` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x469228` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x469228` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x469228` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x469228` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x469228` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x469228` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x469228` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x469228` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x469228` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x46922c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3243b0, 8)` | Direct function call |
| 1890 | `0x46922c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x46922c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x46922c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x46922c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x46922c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x46922c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x46922c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x46922c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x46922c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x46922c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x46922c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x46922c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x46922c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x46922c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x46922c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x46922c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x46922c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x46922c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x46922c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x469230` | **CBRANCH** | `` | `(ram, 0x46923c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1919 | `0x469234` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b0a0, 8)` | Direct function call |
| 1920 | `0x469234` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x469234` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x469234` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x469234` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x469234` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x469234` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x469234` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x469234` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x469234` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x469234` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x469234` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x469234` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x469234` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x469234` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x469234` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x469234` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x469234` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x469234` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x469234` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x469234` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x469234` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x469234` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x469234` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x469234` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x469234` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x469234` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x469234` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x469234` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x469238` | **CBRANCH** | `` | `(ram, 0x469244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1949 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x46923c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x46923c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x46923c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x46923c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x46923c` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 1965 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x46923c` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x46923c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x46923c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x46923c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x469240` | **BRANCH** | `` | `(ram, 0x469248, 1)` | Unconditional jump to target address |
| 1979 | `0x469244` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1980 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x469248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x469248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x469248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x469248` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x469248` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (register, 0x40a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x469248` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x469248` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x469248` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x469248` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x469250` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d130, 8)` | Direct function call |
| 2010 | `0x469250` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x469250` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x469250` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x469250` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x469250` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x469250` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x469250` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x469250` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x469250` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x469250` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x469250` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x469250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x469250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x469250` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x469250` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x469250` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x469250` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x469250` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x469250` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x469250` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x469250` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x469250` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x469250` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x469250` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x469250` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x469250` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x469250` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x469250` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x469254` | **CBRANCH** | `` | `(ram, 0x469260, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2039 | `0x469258` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328f60, 8)` | Direct function call |
| 2040 | `0x469258` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x469258` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x469258` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x469258` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x469258` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x469258` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x469258` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x469258` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x469258` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x469258` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x469258` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x469258` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x469258` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x469258` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x469258` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x469258` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x469258` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x469258` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x469258` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x469258` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x469258` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x469258` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x469258` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x469258` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x469258` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x469258` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x469258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x469258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x46925c` | **CBRANCH** | `` | `(ram, 0x469264, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x469260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x469260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x469260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x469260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x469260` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 2085 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x469260` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x469260` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x469260` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x469260` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x469264` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3245b0, 8)` | Direct function call |
| 2099 | `0x469264` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x469264` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x469264` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x469264` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x469264` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x469264` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x469264` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x469264` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x469264` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x469264` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x469264` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x469264` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x469264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x469264` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x469264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x469264` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x469264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x469264` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x469264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x469264` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (register, 0x40a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x469264` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x469264` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x469264` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x469264` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x469264` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x469264` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x469264` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x469264` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x469264` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x469264` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x469264` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x469264` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x469264` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x469264` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x469264` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x469264` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x469264` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x469268` | **CBRANCH** | `` | `(ram, 0x469274, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2157 | `0x46926c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321db0, 8)` | Direct function call |
| 2158 | `0x46926c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x46926c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x46926c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x46926c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x46926c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x46926c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x46926c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x46926c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x46926c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x46926c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x46926c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x46926c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x46926c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x46926c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x46926c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x46926c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x46926c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x46926c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x46926c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x469270` | **CBRANCH** | `` | `(ram, 0x469284, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2187 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x469274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x469274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x469274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x469274` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x469274` | **COPY** | `(register, 0x40d8, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 2203 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x469274` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x469274` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x469274` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x469274` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x469278` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d6f0, 8)` | Direct function call |
| 2217 | `0x469278` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x469278` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x469278` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x469278` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x469278` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x469278` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x469278` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x469278` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x469278` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x469278` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x469278` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x469278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x469278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x469278` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x469278` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x469278` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x469278` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x469278` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x469278` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x469278` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x469278` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x469278` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x469278` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x469278` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x469278` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x469278` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x469278` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x469278` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x46927c` | **CBRANCH** | `` | `(ram, 0x469298, 1), (unique, 0x100007a4, 1)` | Conditional branch based on boolean condition |
| 2246 | `0x46927c` | **BOOL_NEGATE** | `(unique, 0x100007a4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2247 | `0x469284` | **COPY** | `(register, 0x40d8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2248 | `0x469288` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d6f0, 8)` | Direct function call |
| 2249 | `0x469288` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x469288` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x469288` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x469288` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x469288` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x469288` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x469288` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x469288` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x469288` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x469288` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x469288` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x469288` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x469288` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x469288` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x469288` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x469288` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x469288` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x469288` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x469288` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x469288` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x469288` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x469288` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x469288` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x469288` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x469288` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x469288` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x469288` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x469288` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x46928c` | **CBRANCH** | `` | `(ram, 0x469298, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2278 | `0x469290` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321720, 8)` | Direct function call |
| 2279 | `0x469290` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x469290` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x469290` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x469290` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x469290` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x469290` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x469290` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x469290` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x469290` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x469290` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x469290` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x469290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x469290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x469290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x469290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x469290` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x469290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x469290` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x469290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x469290` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 2), (register, 0x40d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x469290` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x469290` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x469290` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x469290` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x469290` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x469290` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x469290` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x469290` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x469290` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x469290` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x469290` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x469290` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x469290` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x469290` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x469290` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x469290` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x469290` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x469294` | **CBRANCH** | `` | `(ram, 0x46929c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2337 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x469298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x469298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x469298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x469298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x469298` | **COPY** | `(register, 0x40d8, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 2353 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x469298` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x469298` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x469298` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x469298` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x46929c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x46929c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x46929c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x46929c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x46929c` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 2), (register, 0x40d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x46929c` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x46929c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x46929c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x46929c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x4692a0` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2396 | `0x4692a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1e, 4)` | Direct function call |
| 2397 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4692a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x4692a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4692a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x4692a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4692a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x4692a4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4692a4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4692a4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4692a4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4692a4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4692a4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4692a4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4692a4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4692a4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4692a4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4692a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4692a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4692a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4692a8` | **CBRANCH** | `` | `(ram, 0x4692c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2427 | `0x4692b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 2428 | `0x4692b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1e, 4), (unique, 0x23700, 8)` | Direct function call |
| 2429 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4692b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x4692b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x4692b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x4692b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x4692b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x4692b4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x4692b4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x4692b4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x4692b4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x4692b4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x4692b4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x4692b4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x4692b4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4692b4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4692b4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x4692b4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x4692b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x4692b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4692b8` | **CBRANCH** | `` | `(ram, 0x4692c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2459 | `0x4692c0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 2460 | `0x4692c0` | **TRUNC** | `(register, 0x40d8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 2461 | `0x4692c0` | **SUBPIECE** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2462 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x4692c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x4692c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x4692c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x4692c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x4692c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x4692c4` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 2), (register, 0x40d8, 2), (register, 0x40d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x4692c4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x4692c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1f, 4)` | Direct function call |
| 2493 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4692c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4692c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4692c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4692c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x4692c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4692c8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4692c8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4692c8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4692c8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4692c8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x4692c8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4692c8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4692c8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4692c8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4692c8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4692c8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4692c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4692c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4692cc` | **CBRANCH** | `` | `(ram, 0x4692e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2523 | `0x4692d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x4692d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1f, 4), (unique, 0x23700, 8)` | Direct function call |
| 2525 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4692d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4692d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4692d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4692d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4692d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4692d8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4692d8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4692d8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4692d8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4692d8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4692d8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4692d8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4692d8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4692d8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4692d8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4692d8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4692d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4692d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4692dc` | **CBRANCH** | `` | `(ram, 0x4692e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2555 | `0x4692e4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 2556 | `0x4692e4` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 2557 | `0x4692e4` | **SUBPIECE** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2558 | `0x4692e8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40d8, 2)` | Sign-extend integer to a larger bit-width |
| 2559 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x4692e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x4692e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x4692e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x4692e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x4692e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x4692e8` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x4692e8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x4692f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2590 | `0x4692f0` | **CBRANCH** | `` | `(ram, 0x4693a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2591 | `0x46930c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x10000c42, 4), (register, 0x5180, 4)` | Floating-point addition |
| 2592 | `0x469310` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2593 | `0x469318` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbc000000, 4)` | Floating-point multiplication |
| 2594 | `0x46931c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 2595 | `0x469320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2596 | `0x469320` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2597 | `0x469324` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x469328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2599 | `0x46932c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2600 | `0x46932c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 2601 | `0x46932c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 2602 | `0x469334` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2603 | `0x469334` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x469334` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x469334` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x469334` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x469334` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x469334` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x469334` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x469334` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x469334` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x469334` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x469334` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x469334` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x469334` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x469334` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x469334` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x469334` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x469334` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x469334` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(register, 0x5000, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x469334` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x469334` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x469334` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x469334` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x469334` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x469334` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x469334` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x469334` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x469334` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x469334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x469334` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x469338` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2633 | `0x46933c` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 2634 | `0x46933c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x46933c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x46933c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x46933c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x46933c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x46933c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x46933c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x46933c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x46933c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x46933c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x46933c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x46933c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x46933c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x46933c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x46933c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x46933c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x46933c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x46933c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x46933c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x46933c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x469340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2664 | `0x469344` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x469348` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2666 | `0x469348` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x469348` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x469348` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x469348` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x469348` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x469348` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x469348` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x469348` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x469348` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x469348` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x469348` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x469348` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x469348` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x469348` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x469348` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x469348` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x469348` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x469348` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x469348` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x469348` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x469348` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x469348` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x469348` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x469348` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x469348` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x469348` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x469348` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x469348` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x469348` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x46934c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 2696 | `0x469354` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 2697 | `0x469354` | **CBRANCH** | `` | `(ram, 0x469464, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2698 | `0x46935c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43a00000, 4)` | Floating-point less-than |
| 2699 | `0x469360` | **CBRANCH** | `` | `(ram, 0x469464, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2700 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x469364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x469364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x469364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x469364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x469364` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x469364` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x469364` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x469364` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x46936c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2729 | `0x469370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2730 | `0x469374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be804, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2731 | `0x469380` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2732 | `0x469380` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 2733 | `0x469380` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2734 | `0x469384` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2735 | `0x469384` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x469384` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x469384` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x469384` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x469384` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x469384` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x469384` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x469384` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x469384` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x469384` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x469384` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x469384` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x469384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x469384` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x469384` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x469384` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x469384` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x469384` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x469384` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x469384` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(register, 0x5000, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x469384` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x469384` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x469384` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x469384` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x469384` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x469384` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x469384` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x469384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x469384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x469388` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2765 | `0x46938c` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 2766 | `0x46938c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x46938c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x46938c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x46938c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x46938c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x46938c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x46938c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x46938c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x46938c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x46938c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x46938c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x46938c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x46938c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x46938c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x46938c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x46938c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x46938c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x46938c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x46938c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x46938c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x469390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2796 | `0x469394` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x469398` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2798 | `0x469398` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x469398` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x469398` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x469398` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x469398` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x469398` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x469398` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x469398` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x469398` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x469398` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x469398` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x469398` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x469398` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x469398` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x469398` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x469398` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x469398` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x469398` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x469398` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x469398` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x469398` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x469398` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x469398` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x469398` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x469398` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x469398` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x469398` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x469398` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x469398` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4693a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43a00000, 4)` | Floating-point less-than |
| 2828 | `0x4693a4` | **CBRANCH** | `` | `(ram, 0x469364, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2829 | `0x4693a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x7cb00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2830 | `0x4693a8` | **CBRANCH** | `` | `(ram, 0x469464, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2831 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x4693a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x4693a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x4693a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x4693a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x4693a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x4693a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x4693bc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x7cb00, 4)` | Two's complement negation (unary minus) |
| 2861 | `0x4693c0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x56900, 4)` | P-code operation |
| 2862 | `0x4693c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 2863 | `0x4693c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 2864 | `0x4693d4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x4693d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x4693dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2867 | `0x4693dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2868 | `0x4693e0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x10000c42, 4), (unique, 0x10000c3e, 4)` | Floating-point subtraction |
| 2869 | `0x4693e4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2870 | `0x4693e4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 2871 | `0x4693e4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 2872 | `0x4693ec` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2873 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4693ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4693ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4693ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4693ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4693ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4693ec` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4693ec` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(register, 0x5000, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4693ec` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4693ec` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4693ec` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4693ec` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4693ec` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4693ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4693ec` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4693ec` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4693ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4693ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4693ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4693f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x4693f4` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 2904 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4693f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4693f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4693f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4693f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4693f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4693f4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4693f4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4693f4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x4693f4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4693f4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4693f4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4693f4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4693f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4693f4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4693f4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4693f4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x4693f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4693f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4693f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x4693fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x469400` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2936 | `0x469400` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x469400` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x469400` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x469400` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x469400` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x469400` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x469400` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x469400` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x469400` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x469400` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x469400` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x469400` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x469400` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x469400` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x469400` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x469400` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x469400` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x469400` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x469400` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x469400` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x469400` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x469400` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x469400` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x469400` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x469400` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x469400` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x469400` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x469400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x469400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x469404` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 2966 | `0x469408` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2967 | `0x46940c` | **CBRANCH** | `` | `(ram, 0x469464, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2968 | `0x469418` | **FLOAT_LESS** | `(unique, 0x10000b2f, 1)` | `(const, 0x43a00000, 4), (unique, 0x10000b63, 4)` | Floating-point less-than |
| 2969 | `0x469418` | **CBRANCH** | `` | `(ram, 0x469464, 1), (unique, 0x10000b2f, 1)` | Conditional branch based on boolean condition |
| 2970 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b30, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b34, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b38, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b3c, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b40, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b41, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b45, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b49, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b4a, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b4e, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b56, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b57, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b5b, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b63, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b67, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b6b, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b6f, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b73, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b77, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b7b, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b7f, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b83, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b84, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b85, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b89, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b8d, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b95, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b99, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x469418` | **MULTIEQUAL** | `(unique, 0x10000b9d, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x469428` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3000 | `0x46942c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3001 | `0x469430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000b7b, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 3002 | `0x46943c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3003 | `0x46943c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000b7f, 4)` | Direct copy/assignment of a value |
| 3004 | `0x46943c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3005 | `0x469440` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3006 | `0x469440` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(unique, 0x10000b30, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x469440` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(unique, 0x10000b34, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x469440` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(unique, 0x10000b38, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x469440` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(unique, 0x10000b3c, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x469440` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(unique, 0x10000b40, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x469440` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(unique, 0x10000b41, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x469440` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(unique, 0x10000b45, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x469440` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(unique, 0x10000b49, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x469440` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(unique, 0x10000b4a, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x469440` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(unique, 0x10000b4e, 8), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x469440` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(unique, 0x10000b56, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x469440` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000b57, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x469440` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x469440` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000b63, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x469440` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000b67, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x469440` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000b6b, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x469440` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(unique, 0x10000b6f, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x469440` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(unique, 0x10000b73, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x469440` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(unique, 0x10000b77, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x469440` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(register, 0x5000, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x469440` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(unique, 0x10000b7f, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x469440` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(unique, 0x10000b83, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x469440` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(unique, 0x10000b84, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x469440` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(unique, 0x10000b85, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x469440` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(unique, 0x10000b89, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x469440` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(unique, 0x10000b8d, 8), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x469440` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000b95, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x469440` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000b99, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x469440` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000b9d, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x469444` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3036 | `0x469448` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 3037 | `0x469448` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x469448` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x469448` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x469448` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x469448` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x469448` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x469448` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x469448` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x469448` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x469448` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x469448` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x469448` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x469448` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x469448` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x469448` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x469448` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x469448` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x469448` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x469448` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x469448` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x469448` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x469448` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x469448` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x469448` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x469448` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x469448` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x469448` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x469448` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x469448` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x46944c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x469450` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x469454` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3069 | `0x469454` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x469454` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x469454` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x469454` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x469454` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x469454` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x469454` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x469454` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x469454` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x469454` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x469454` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x469454` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x469454` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x469454` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x469454` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x469454` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x469454` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x469454` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x469454` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x469454` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x469454` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x469454` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x469454` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x469454` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x469454` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x469454` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x469454` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x469454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x469454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x469464` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 3099 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x469464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x469464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x469464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x469464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x469464` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x469464` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x469464` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x469464` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x469464` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x46946c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 3129 | `0x46946c` | **CBRANCH** | `` | `(ram, 0x469524, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3130 | `0x469484` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3131 | `0x46948c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbc000000, 4)` | Floating-point multiplication |
| 3132 | `0x469490` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 3133 | `0x469494` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3134 | `0x469494` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be800, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3135 | `0x469498` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3136 | `0x46949c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3137 | `0x4694a0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x10000c46, 4), (unique, 0x10000c3e, 4)` | Floating-point addition |
| 3138 | `0x4694a4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3139 | `0x4694a4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 3140 | `0x4694a4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 3141 | `0x4694ac` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3142 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4694ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4694ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4694ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4694ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4694ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4694ac` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4694ac` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4694ac` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(register, 0x5000, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4694ac` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4694ac` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4694ac` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4694ac` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4694ac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x4694ac` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x4694ac` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x4694ac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x4694ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4694ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4694b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x4694b4` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 3173 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4694b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x4694b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x4694b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x4694b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x4694b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x4694b4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x4694b4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x4694b4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x4694b4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x4694b4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x4694b4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x4694b4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x4694b4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x4694b4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x4694b4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x4694b4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x4694b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x4694b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x4694b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x4694bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3204 | `0x4694c0` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3205 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x4694c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x4694c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x4694c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x4694c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x4694c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x4694c0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x4694c0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x4694c0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x4694c0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x4694c0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x4694c0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x4694c0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x4694c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x4694c0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x4694c0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x4694c0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x4694c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4694c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x4694c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 3235 | `0x4694cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3236 | `0x4694cc` | **CBRANCH** | `` | `(ram, 0x4695d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3237 | `0x4694d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43600000, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point less-than-or-equal |
| 3238 | `0x4694d8` | **CBRANCH** | `` | `(ram, 0x4695d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3239 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x4694e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x4694e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x4694e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x4694e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x4694e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x4694e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3268 | `0x4694ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x4694f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be808, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 3270 | `0x4694fc` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3271 | `0x4694fc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3272 | `0x4694fc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 3273 | `0x469500` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3274 | `0x469500` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x469500` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x469500` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x469500` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x469500` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x469500` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x469500` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x469500` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x469500` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x469500` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x469500` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x469500` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x469500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x469500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x469500` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x469500` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x469500` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x469500` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x469500` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x469500` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x469500` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(register, 0x5000, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x469500` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x469500` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x469500` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x469500` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x469500` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x469500` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x469500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x469500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x469504` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x469508` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 3305 | `0x469508` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x469508` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x469508` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x469508` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x469508` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x469508` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x469508` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x469508` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x469508` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x469508` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x469508` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x469508` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x469508` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x469508` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x469508` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x469508` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x469508` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x469508` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x469508` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x469508` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x469508` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x469508` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x469508` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x469508` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x469508` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x469508` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x469508` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x469508` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x469508` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x46950c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x469510` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x469514` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3337 | `0x469514` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x469514` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x469514` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x469514` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x469514` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x469514` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x469514` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x469514` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x469514` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x469514` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x469514` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x469514` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x469514` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x469514` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x469514` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x469514` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x469514` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x469514` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x469514` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x469514` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x469514` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x469514` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x469514` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x469514` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x469514` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x469514` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x469514` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x469514` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x469514` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x46951c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43600000, 4)` | Floating-point less-than |
| 3367 | `0x469520` | **CBRANCH** | `` | `(ram, 0x4694e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3368 | `0x469524` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x7cb00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3369 | `0x469524` | **CBRANCH** | `` | `(ram, 0x4695d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3370 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x469524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x469524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3383 | `0x469524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x469524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x469524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x469524` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x469524` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x469524` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x469524` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x469530` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x7cb00, 4)` | Two's complement negation (unary minus) |
| 3400 | `0x469538` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x56900, 4)` | P-code operation |
| 3401 | `0x469540` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3402 | `0x46954c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 3403 | `0x469550` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3404 | `0x469554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3405 | `0x469554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be800, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3406 | `0x469558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3407 | `0x46955c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x10000c46, 4), (unique, 0x10000c3e, 4)` | Floating-point subtraction |
| 3408 | `0x469560` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3409 | `0x469560` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 3410 | `0x469560` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 3411 | `0x469568` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3412 | `0x469568` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x469568` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x469568` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x469568` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x469568` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x469568` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x469568` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x469568` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x469568` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x469568` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x469568` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x469568` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x469568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x469568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x469568` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x469568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x469568` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x469568` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x469568` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(register, 0x5000, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x469568` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x469568` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x469568` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x469568` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x469568` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x469568` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x469568` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x469568` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x469568` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x469568` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x46956c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3442 | `0x469570` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 3443 | `0x469570` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x469570` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x469570` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x469570` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x469570` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x469570` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x469570` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x469570` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x469570` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x469570` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x469570` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x469570` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x469570` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x469570` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x469570` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x469570` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x469570` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x469570` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x469570` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x469570` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x469570` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x469570` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x469570` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x469570` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x469570` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x469570` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x469570` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x469570` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x469570` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x469574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3473 | `0x469578` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x46957c` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3475 | `0x46957c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x46957c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x46957c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x46957c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x46957c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x46957c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x46957c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x46957c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x46957c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x46957c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x46957c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x46957c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x46957c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x46957c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x46957c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x46957c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x46957c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x46957c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x46957c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x46957c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x469580` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 3505 | `0x469584` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3506 | `0x469588` | **CBRANCH** | `` | `(ram, 0x4695c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3507 | `0x469598` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3508 | `0x46959c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3509 | `0x4695a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be808, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3510 | `0x4695ac` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3511 | `0x4695ac` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3512 | `0x4695ac` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 3513 | `0x4695b0` | **CALL** | `` | `(ram, 0x31ff10, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3514 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4695b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4695b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4695b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4695b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4695b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4695b0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4695b0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4695b0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4695b0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4695b0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(register, 0x5000, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4695b0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4695b0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4695b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4695b0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4695b0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4695b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4695b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4695b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4695b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3544 | `0x4695b8` | **CALL** | `` | `(ram, 0x330b50, 8), (register, 0x4000, 8)` | Direct function call |
| 3545 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x4695b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4695b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4695b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x4695b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x4695b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x4695b8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x4695b8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x4695b8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x4695b8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4695b8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4695b8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4695b8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4695b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4695b8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4695b8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4695b8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4695b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4695b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4695bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3575 | `0x4695c0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3576 | `0x4695c4` | **CALL** | `` | `(ram, 0x32bf00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3577 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4695c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4695c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4695c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4695c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4695c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4695c4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4695c4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4695c4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4695c4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x4695c4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4695c4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x4695c4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4695c4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4695c4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4695c4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4695c4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4695c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4695c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x4695c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x4695c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x4695c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x4695c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x4695c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x4695c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x4695d0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x43600000, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point less-than |
| 3636 | `0x4695d0` | **CBRANCH** | `` | `(ram, 0x469590, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3637 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x4695d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x4695d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x4695d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x4695d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x4695d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x4695d4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x4695e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000604, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3667 | `0x4695e0` | **CBRANCH** | `` | `(ram, 0x46960c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3668 | `0x4695e0` | **INT_AND** | `(unique, 0x10000604, 1)` | `(ram, 0x9beb30, 1), (const, 0x1, 1)` | Bitwise AND |
| 3669 | `0x4695ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100007cb, 8)` | Direct function call |
| 3670 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4695ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4695ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4695ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4695ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4695ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4695ec` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4695ec` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4695ec` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4695ec` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4695ec` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4695ec` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4695ec` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4695ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4695ec` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4695ec` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4695ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x4695ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x4695ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x4695ec` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(const, 0x0, 8), (const, 0x9beb30, 8)` | Pointer subtraction or struct field offset access |
| 3700 | `0x4695f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3701 | `0x4695f0` | **CBRANCH** | `` | `(ram, 0x46960c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3702 | `0x469604` | **PIECE** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb2c, 4), (ram, 0x9beb28, 4)` | Concatenate two values into a larger one |
| 3703 | `0x469604` | **COPY** | `(ram, 0x9beb28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3704 | `0x469604` | **COPY** | `(ram, 0x9beb2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3705 | `0x469608` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100007d3, 8)` | Direct function call |
| 3706 | `0x469608` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x469608` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x469608` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x469608` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x469608` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x469608` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x469608` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x469608` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x469608` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x469608` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x469608` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x469608` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x469608` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x469608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x469608` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x469608` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x469608` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x469608` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x469608` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x469608` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x469608` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x469608` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x469608` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x469608` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x469608` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x469608` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x469608` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x469608` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x469608` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x469608` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(const, 0x0, 8), (const, 0x9beb30, 8)` | Pointer subtraction or struct field offset access |
| 3736 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x46960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x46960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x46960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x46960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x46960c` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x46960c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x46960c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x46960c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x469610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3765 | `0x469618` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3766 | `0x469618` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3767 | `0x469618` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3768 | `0x46961c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x96, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 3769 | `0x46961c` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x46961c` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x46961c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x46961c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x46961c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x46961c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x46961c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x46961c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x46961c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x46961c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x46961c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x46961c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x46961c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x46961c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x46961c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x46961c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x46961c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x46961c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x46961c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x46961c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x469620` | **CBRANCH** | `` | `(ram, 0x469660, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3799 | `0x469624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330f70, 8)` | Direct function call |
| 3800 | `0x469624` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x469624` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x469624` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x469624` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x469624` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x469624` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x469624` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x469624` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x469624` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x469624` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x469624` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x469624` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x469624` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x469624` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x469624` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x469624` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x469624` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x469624` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x469624` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x469624` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x469624` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x469624` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x469624` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x469624` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x469624` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x469624` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x469624` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x469624` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x469624` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x46962c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 3830 | `0x46962c` | **CBRANCH** | `` | `(ram, 0x469660, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3831 | `0x46963c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3832 | `0x46963c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3833 | `0x469640` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3834 | `0x469648` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43e00000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3835 | `0x469650` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3836 | `0x469654` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3837 | `0x469658` | **PIECE** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb2c, 4), (ram, 0x9beb28, 4)` | Concatenate two values into a larger one |
| 3838 | `0x469658` | **COPY** | `(ram, 0x9beb2c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3839 | `0x469658` | **COPY** | `(ram, 0x9beb28, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3840 | `0x46965c` | **BRANCH** | `` | `(ram, 0x4696c4, 1)` | Unconditional jump to target address |
| 3841 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x469660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x469660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x469660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x469660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x469660` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x469660` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x469660` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x469660` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x469660` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x46966c` | **SUBPIECE** | `(ram, 0x9beb28, 4)` | `(ram, 0x9beb28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3871 | `0x46966c` | **SUBPIECE** | `(ram, 0x9beb2c, 4)` | `(ram, 0x9beb28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3872 | `0x469670` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 3873 | `0x469674` | **CALLOTHER** | `(unique, 0x10000cda, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3874 | `0x469674` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000cda, 4)` | Type cast without changing bit representation |
| 3875 | `0x469678` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3876 | `0x46967c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0x9beb28, 4)` | Floating-point multiplication |
| 3877 | `0x469680` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9beb2c, 4)` | Floating-point multiplication |
| 3878 | `0x469684` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 3879 | `0x469688` | **PIECE** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb2c, 4), (ram, 0x9beb28, 4)` | Concatenate two values into a larger one |
| 3880 | `0x469688` | **COPY** | `(ram, 0x9beb2c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3881 | `0x469688` | **COPY** | `(ram, 0x9beb28, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3882 | `0x46968c` | **CBRANCH** | `` | `(ram, 0x4696c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3883 | `0x469690` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 3884 | `0x469694` | **CBRANCH** | `` | `(ram, 0x4696c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3885 | `0x46969c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3886 | `0x4696a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3887 | `0x4696a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3888 | `0x4696a8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 3889 | `0x4696b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 3890 | `0x4696b4` | **CBRANCH** | `` | `(ram, 0x4696c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3891 | `0x4696b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3892 | `0x4696bc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3893 | `0x4696c0` | **PIECE** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb2c, 4), (ram, 0x9beb28, 4)` | Concatenate two values into a larger one |
| 3894 | `0x4696c0` | **COPY** | `(ram, 0x9beb28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3895 | `0x4696c0` | **COPY** | `(ram, 0x9beb2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3896 | `0x4696c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x4696c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3900 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x4696c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x4696c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x4696c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x4696c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x4696c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3916 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x4696c4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x4696d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0x9be7fc, 4)` | Floating-point addition |
| 3928 | `0x4696d4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3929 | `0x4696dc` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3930 | `0x4696e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be800, 4)` | Floating-point addition |
| 3931 | `0x4696e4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 3932 | `0x4696ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 3933 | `0x4696f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 3934 | `0x4696f8` | **CBRANCH** | `` | `(ram, 0x469704, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3935 | `0x4696f8` | **COPY** | `(unique, 0x10000c6a, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 3936 | `0x4696fc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0x9be7f8, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3937 | `0x469700` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 3938 | `0x469704` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 3939 | `0x469704` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000c6a, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x469708` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 3941 | `0x46970c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 3942 | `0x469710` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3943 | `0x469718` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 3944 | `0x46971c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 3945 | `0x469720` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 3946 | `0x469724` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 3947 | `0x469728` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3948 | `0x469728` | **CBRANCH** | `` | `(ram, 0x4699a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3949 | `0x469728` | **COPY** | `(unique, 0x10000cb6, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 3950 | `0x469734` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 3951 | `0x469738` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3952 | `0x469740` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x469744` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 3954 | `0x469748` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 3955 | `0x46974c` | **CBRANCH** | `` | `(ram, 0x469760, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3956 | `0x469754` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3957 | `0x469758` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0x9be7fc, 4)` | Floating-point addition |
| 3958 | `0x469760` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 3959 | `0x469760` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x469768` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x9be7f8, 4)` | Floating-point addition |
| 3961 | `0x469770` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 3962 | `0x469770` | **CBRANCH** | `` | `(ram, 0x469780, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3963 | `0x469774` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3964 | `0x469778` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3965 | `0x469780` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 3966 | `0x469780` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x469784` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3968 | `0x46978c` | **CBRANCH** | `` | `(ram, 0x4697a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3969 | `0x469794` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3970 | `0x469798` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3971 | `0x4697a0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x4697a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 3973 | `0x4697b0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x453b8000, 4), (ram, 0x9be804, 4)` | Floating-point less-than |
| 3974 | `0x4697b0` | **CBRANCH** | `` | `(ram, 0x4697c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3975 | `0x4697b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 3976 | `0x4697bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x9be804, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 3977 | `0x4697c0` | **CBRANCH** | `` | `(ram, 0x4697c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3978 | `0x4697c0` | **COPY** | `(unique, 0x10000ca2, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 3979 | `0x4697c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x4697c4` | **COPY** | `(unique, 0x10000ca6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3981 | `0x4697c8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(unique, 0x10000ca2, 4), (unique, 0x10000ca6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x4697cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 3983 | `0x4697d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x453b8000, 4), (ram, 0x9be808, 4)` | Floating-point less-than |
| 3984 | `0x4697d4` | **CBRANCH** | `` | `(ram, 0x4697e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3985 | `0x4697dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 3986 | `0x4697e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x9be808, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 3987 | `0x4697e4` | **CBRANCH** | `` | `(ram, 0x4697ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3988 | `0x4697e4` | **COPY** | `(unique, 0x10000caa, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 3989 | `0x4697e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x4697e8` | **COPY** | `(unique, 0x10000cae, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3991 | `0x4697ec` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(unique, 0x10000caa, 4), (unique, 0x10000cae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x4697fc` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 3993 | `0x469800` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0x9beafc, 4)` | Integer subtraction |
| 3994 | `0x469804` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x14, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 3995 | `0x469808` | **CBRANCH** | `` | `(ram, 0x469810, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3996 | `0x469808` | **COPY** | `(unique, 0x10000c8a, 4)` | `(ram, 0x9beafc, 4)` | Direct copy/assignment of a value |
| 3997 | `0x46980c` | **COPY** | `(unique, 0x10000c8e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 3998 | `0x469810` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(unique, 0x10000c8a, 4), (unique, 0x10000c8e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x469814` | **CALL** | `` | `(ram, 0x4688a0, 8), (register, 0x4098, 1)` | Direct function call |
| 4000 | `0x469814` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x469814` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x469814` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x469814` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x469814` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x469814` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x469814` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x469814` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x469814` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x469814` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x469814` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x469814` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x469814` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x469814` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x469814` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x469814` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x469814` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(unique, 0x10000c9e, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x469814` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x469814` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x469814` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x469814` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x469814` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x469814` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x469814` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x469814` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x469814` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x469814` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x469814` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x469814` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x469814` | **COPY** | `(unique, 0x10000c9e, 4)` | `(unique, 0x10000ba1, 4)` | Direct copy/assignment of a value |
| 4030 | `0x469824` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4031 | `0x46982c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 4032 | `0x469830` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 4033 | `0x469834` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(ram, 0x9be7f8, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 4034 | `0x469838` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 4035 | `0x46983c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 4036 | `0x469844` | **COPY** | `(ram, 0x9be80c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4037 | `0x469848` | **COPY** | `(unique, 0x10000c6e, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 4038 | `0x46984c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c6e, 4), (unique, 0x10000c72, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x46984c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x46984c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x46984c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x46984c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x46984c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x46984c` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x46984c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x46984c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x46984c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x469850` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0xff, 4)` | Bitwise AND |
| 4069 | `0x469854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 4070 | `0x469858` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4071 | `0x469858` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4072 | `0x46985c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000cde, 4)` | P-code operation |
| 4073 | `0x46985c` | **CAST** | `(unique, 0x10000cde, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 4074 | `0x469860` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 4075 | `0x469860` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4076 | `0x469864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 4077 | `0x469864` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4078 | `0x469868` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4079 | `0x469874` | **COPY** | `(unique, 0x10000c76, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4080 | `0x469878` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 4081 | `0x469878` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000c76, 4), (unique, 0x10000c7a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x469878` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x469878` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x469878` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4088 | `0x469878` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4090 | `0x469878` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4092 | `0x469878` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4094 | `0x469878` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x469878` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x469878` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x469878` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x469878` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x469878` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x469878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x469878` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x469878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x469878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x469878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x469878` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x469878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x469878` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x469878` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x469878` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4116 | `0x469878` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x469878` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x469878` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x469878` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x469878` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x469878` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x469878` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x469878` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x469878` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x469878` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x469878` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x469878` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x469878` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x469878` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x469878` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x469878` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x469888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 4141 | `0x46988c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 4142 | `0x469890` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4143 | `0x469894` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 4144 | `0x469898` | **INT2FLOAT** | `(unique, 0x10000760, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4145 | `0x46989c` | **FLOAT_MULT** | `(unique, 0x10000754, 4)` | `(unique, 0x10000760, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 4146 | `0x4698a4` | **CBRANCH** | `` | `(ram, 0x4698a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4147 | `0x4698a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 4148 | `0x4698a4` | **COPY** | `(unique, 0x10000c7e, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 4149 | `0x4698a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000c7e, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x4698ac` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 4151 | `0x4698ac` | **CBRANCH** | `` | `(ram, 0x4698b0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 4152 | `0x4698ac` | **COPY** | `(unique, 0x10000c82, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 4153 | `0x4698ac` | **COPY** | `(unique, 0x10000c86, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4154 | `0x4698b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4155 | `0x4698b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c82, 4), (unique, 0x10000c86, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x4698b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4157 | `0x4698bc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 4158 | `0x4698bc` | **CBRANCH** | `` | `(ram, 0x4698c0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 4159 | `0x4698bc` | **COPY** | `(unique, 0x10000750, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4160 | `0x4698c0` | **FLOAT_SUB** | `(unique, 0x10000730, 4)` | `(register, 0x5020, 4), (unique, 0x10000734, 4)` | Floating-point subtraction |
| 4161 | `0x4698c0` | **MULTIEQUAL** | `(unique, 0x10000734, 4)` | `(unique, 0x10000754, 4), (unique, 0x10000750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x4698c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000730, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4163 | `0x4698c8` | **CBRANCH** | `` | `(ram, 0x46993c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4164 | `0x4698d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Bitwise AND |
| 4165 | `0x4698d4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4166 | `0x4698d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4167 | `0x4698d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 4168 | `0x4698d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4169 | `0x4698dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4170 | `0x4698e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 4171 | `0x4698e4` | **CBRANCH** | `` | `(ram, 0x46993c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4172 | `0x4698ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4173 | `0x4698f4` | **FLOAT_ADD** | `(unique, 0x10000738, 4)` | `(unique, 0x10000734, 4), (register, 0x5040, 4)` | Floating-point addition |
| 4174 | `0x469900` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (unique, 0x10000738, 4)` | Floating-point less-than |
| 4175 | `0x469900` | **CBRANCH** | `` | `(ram, 0x46993c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4176 | `0x469908` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 4177 | `0x46990c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000ce2, 4)` | P-code operation |
| 4178 | `0x46990c` | **CAST** | `(unique, 0x10000ce2, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 4179 | `0x469910` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 4180 | `0x469910` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4181 | `0x469914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 4182 | `0x469918` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4183 | `0x46991c` | **CBRANCH** | `` | `(ram, 0x46993c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4184 | `0x469928` | **CALL** | `` | `(ram, 0x3193d0, 8), (register, 0x4098, 4), (register, 0x40a0, 4)` | Direct function call |
| 4185 | `0x469928` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x469928` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x469928` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x469928` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x469928` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x469928` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x469928` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x469928` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x469928` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x469928` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x469928` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x469928` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x469928` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x469928` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x469928` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x469928` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x469928` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x469928` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x469928` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x469928` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x469928` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x469928` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x469928` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x469928` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x469928` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x469928` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x469928` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x469928` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x469928` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x469930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 4215 | `0x469934` | **CBRANCH** | `` | `(ram, 0x469878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4216 | `0x469934` | **COPY** | `(unique, 0x10000c7a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4217 | `0x469944` | **CALL** | `` | `(ram, 0x31e850, 8), (register, 0x4098, 4), (register, 0x40a0, 4)` | Direct function call |
| 4218 | `0x469944` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x469944` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x469944` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x469944` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x469944` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x469944` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x469944` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x469944` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x469944` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x469944` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x469944` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x469944` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x469944` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x469944` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x469944` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x469944` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x469944` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x469944` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x469944` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x469944` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x469944` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x469944` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x469944` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x469944` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x469944` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x469944` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x469944` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x469944` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x469944` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x469948` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 4248 | `0x46994c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 4249 | `0x469950` | **CBRANCH** | `` | `(ram, 0x469878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4250 | `0x469954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 4251 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (ram, 0x9beafc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (ram, 0x9beb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (ram, 0x9beb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (ram, 0x9beb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (ram, 0x9beb10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (ram, 0x9beb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (ram, 0x9beb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (ram, 0x9beb20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (ram, 0x9beb24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (ram, 0x9beb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (ram, 0x9beb30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x469954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x469954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x469954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x469954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x469954` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x469954` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x469954` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x469954` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x469954` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x46995c` | **CBRANCH** | `` | `(ram, 0x46984c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4281 | `0x46995c` | **COPY** | `(unique, 0x10000c72, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4282 | `0x469968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be80d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4283 | `0x46996c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4284 | `0x469974` | **CALL** | `` | `(ram, 0x32c710, 8), (register, 0x5000, 4), (register, 0x108, 1)` | Direct function call |
| 4285 | `0x469974` | **INDIRECT** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x469974` | **INDIRECT** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x469974` | **INDIRECT** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x469974` | **INDIRECT** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x469974` | **INDIRECT** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x469974` | **INDIRECT** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x469974` | **INDIRECT** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x469974` | **INDIRECT** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x469974` | **INDIRECT** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x469974` | **INDIRECT** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x469974` | **INDIRECT** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x469974` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x469974` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x469974` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x469974` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x469974` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x469974` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x469974` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x469974` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x469974` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x469974` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x469974` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x469974` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x469974` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x469974` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x469974` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x469974` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x469974` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x469974` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x4699a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4315 | `0x4699a4` | **COPY** | `(ram, 0x9beafc, 4)` | `(ram, 0x9beafc, 4)` | Direct copy/assignment of a value |
| 4316 | `0x4699a4` | **COPY** | `(ram, 0x9beb00, 4)` | `(ram, 0x9beb00, 4)` | Direct copy/assignment of a value |
| 4317 | `0x4699a4` | **COPY** | `(ram, 0x9beb04, 4)` | `(ram, 0x9beb04, 4)` | Direct copy/assignment of a value |
| 4318 | `0x4699a4` | **COPY** | `(ram, 0x9beb08, 4)` | `(ram, 0x9beb08, 4)` | Direct copy/assignment of a value |
| 4319 | `0x4699a4` | **COPY** | `(ram, 0x9beb10, 1)` | `(ram, 0x9beb10, 1)` | Direct copy/assignment of a value |
| 4320 | `0x4699a4` | **COPY** | `(ram, 0x9beb18, 4)` | `(ram, 0x9beb18, 4)` | Direct copy/assignment of a value |
| 4321 | `0x4699a4` | **COPY** | `(ram, 0x9beb1c, 4)` | `(ram, 0x9beb1c, 4)` | Direct copy/assignment of a value |
| 4322 | `0x4699a4` | **COPY** | `(ram, 0x9beb20, 1)` | `(ram, 0x9beb20, 1)` | Direct copy/assignment of a value |
| 4323 | `0x4699a4` | **COPY** | `(ram, 0x9beb24, 4)` | `(ram, 0x9beb24, 4)` | Direct copy/assignment of a value |
| 4324 | `0x4699a4` | **COPY** | `(ram, 0x9beb28, 8)` | `(ram, 0x9beb28, 8)` | Direct copy/assignment of a value |
| 4325 | `0x4699a4` | **COPY** | `(ram, 0x9beb30, 1)` | `(ram, 0x9beb30, 1)` | Direct copy/assignment of a value |
| 4326 | `0x4699a4` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 4327 | `0x4699a4` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 4328 | `0x4699a4` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 4329 | `0x4699a4` | **COPY** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 4330 | `0x4699a4` | **COPY** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 4331 | `0x4699a4` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 4332 | `0x4699a4` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 4333 | `0x4699a4` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 4334 | `0x4699a4` | **COPY** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4)` | Direct copy/assignment of a value |
| 4335 | `0x4699a4` | **COPY** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8)` | Direct copy/assignment of a value |
| 4336 | `0x4699a4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 4337 | `0x4699a4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 4338 | `0x4699a4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 4339 | `0x4699a8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 4340 | `0x4699ac` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(ram, 0x9be7f8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 4341 | `0x4699b8` | **FLOAT_LESS** | `(unique, 0x10000ba5, 1)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 4342 | `0x4699b8` | **CBRANCH** | `` | `(ram, 0x469734, 1), (unique, 0x10000ba5, 1)` | Conditional branch based on boolean condition |
| 4343 | `0x4699b8` | **MULTIEQUAL** | `(unique, 0x10000ba1, 4)` | `(unique, 0x10000cb2, 4), (unique, 0x10000cb6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x4699b8` | **COPY** | `(unique, 0x10000cb2, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT2FLOAT | P-code operation |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b4 | (unique, 0x10000b57, 4) | ? | — | 22943 | 28206 | 5263 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1686 | 22930 | 21244 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22930 | 22991 | 61 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1718 | 22991 | 21273 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22932 | 22991 | 59 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22932 | 22990 | 58 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1755 | 22990 | 21235 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22934 | 22990 | 56 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22934 | 22935 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22935 | 22936 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22936 | 22982 | 46 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22937 | 22982 | 45 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22937 | 22938 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22938 | 22939 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22939 | 22982 | 43 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22940 | 22981 | 41 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22940 | 22941 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22941 | 22942 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22942 | 28206 | 5264 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22943 | 22944 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22944 | 22945 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22945 | 28206 | 5261 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22946 | 22976 | 30 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22946 | 22947 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22947 | 22948 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22948 | 22980 | 32 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22949 | 22975 | 26 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22949 | 22950 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22950 | 22951 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22951 | 22975 | 24 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22952 | 22980 | 28 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22952 | 22953 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22953 | 22954 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22954 | 22980 | 26 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22955 | 22956 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22956 | 22957 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22957 | 22973 | 16 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22955 | 22980 | 25 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22958 | 22985 | 27 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22958 | 22985 | 27 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22959 | 22985 | 26 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22960 | 22985 | 25 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22960 | 22983 | 23 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22961 | 22984 | 23 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22983 | 22984 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22962 | 22984 | 22 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22962 | 22969 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22967 | 22969 | 2 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22963 | 22965 | 2 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22963 | 22967 | 4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22965 | 22968 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22964 | 22968 | 4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22966 | 22969 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 22966 | 22966 | 0 |
| local_b0 | (unique, 0x10000790, 8) | ? | — | 26338 | 28177 | 1839 |
| local_b0 | (unique, 0x10000a7b, 8) | ? | — | 26338 | 28148 | 1810 |
| local_b0 | (unique, 0x10000ae9, 8) | ? | — | 28177 | 28243 | 66 |
| local_b0 | (unique, 0x10000b5b, 8) | ? | — | 23160 | 28207 | 5047 |
| local_b0 | (unique, 0x10000bef, 8) | ? | — | 23156 | 28243 | 5087 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23066 | 23066 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23066 | 23067 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23067 | 23195 | 128 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23068 | 23195 | 127 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23069 | 23070 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23070 | 23195 | 125 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23071 | 23195 | 124 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23071 | 23072 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23072 | 23073 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23073 | 23194 | 121 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23075 | 23193 | 118 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23193 | 23194 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23074 | 23191 | 117 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23190 | 23191 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23190 | 23194 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23076 | 23194 | 118 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23076 | 23189 | 113 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23081 | 23184 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23081 | 23185 | 104 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23082 | 23185 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23077 | 23189 | 112 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23078 | 23189 | 111 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23078 | 23186 | 108 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23079 | 23186 | 107 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23080 | 23186 | 106 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23080 | 23185 | 105 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23083 | 23185 | 102 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23083 | 23084 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23084 | 23085 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23085 | 23086 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23086 | 28148 | 5062 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23041 | 23087 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23087 | 23088 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23088 | 23089 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23089 | 28148 | 5059 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23043 | 23090 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23090 | 23091 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23091 | 23092 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23092 | 26338 | 3246 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23045 | 23093 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23093 | 23094 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23094 | 23095 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23095 | 28177 | 5082 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23047 | 23096 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23096 | 23097 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23097 | 23098 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23098 | 28243 | 5145 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23099 | 23183 | 84 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23099 | 23183 | 84 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23100 | 23183 | 83 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23101 | 23183 | 82 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23101 | 23101 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23049 | 23102 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23102 | 23103 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23103 | 23104 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23104 | 23105 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23105 | 23187 | 82 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23106 | 23188 | 82 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23187 | 23188 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23107 | 23188 | 81 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23107 | 23180 | 73 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23108 | 23181 | 73 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23180 | 23181 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23109 | 23179 | 70 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23109 | 23181 | 72 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23110 | 23179 | 69 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23112 | 23179 | 67 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23112 | 23177 | 65 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23111 | 23177 | 66 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23113 | 23178 | 65 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23113 | 23176 | 63 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23177 | 23178 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23114 | 23178 | 64 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23114 | 23175 | 61 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23115 | 23175 | 60 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23116 | 23175 | 59 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23116 | 23174 | 58 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23117 | 23174 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23165 | 23174 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23051 | 23118 | 67 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23118 | 23119 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23119 | 23120 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23120 | 23160 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23053 | 23121 | 68 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23121 | 23122 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23122 | 23123 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23123 | 23165 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23160 | 23165 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23055 | 23124 | 69 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23124 | 23125 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23125 | 23126 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23126 | 28207 | 5081 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23057 | 23127 | 70 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23127 | 23128 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23128 | 23129 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23129 | 28207 | 5078 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23158 | 23160 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23059 | 23130 | 71 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23130 | 23131 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23131 | 23132 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23132 | 23164 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23061 | 23133 | 72 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23133 | 23134 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23134 | 23135 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23135 | 23158 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23158 | 23164 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23063 | 23136 | 73 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23136 | 23137 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23137 | 23138 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23138 | 23164 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23065 | 23139 | 74 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23139 | 23140 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23140 | 23141 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23141 | 23157 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23157 | 23164 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23142 | 23164 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23142 | 23143 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23143 | 23143 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23144 | 28298 | 5154 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23144 | 23167 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23012 | 23168 | 156 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23167 | 23168 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23146 | 23168 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23146 | 23153 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23151 | 23153 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23147 | 23149 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23147 | 23151 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23149 | 23152 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23148 | 23152 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23150 | 23153 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 23150 | 23150 | 0 |
| sVar10 | (register, 0x40a0, 2) | ? | — | 2162 | 26197 | 24035 |
| sVar10 | (register, 0x40a0, 2) | ? | — | 26197 | 26312 | 115 |
| sVar10 | (register, 0x40a0, 2) | ? | — | 26196 | 26197 | 1 |
| sVar10 | (register, 0x40a0, 2) | ? | — | 26312 | 26316 | 4 |
| sVar10 | (register, 0x40a0, 2) | ? | — | 26311 | 26312 | 1 |
| sVar10 | (register, 0x40a0, 2) | ? | — | 26316 | 26320 | 4 |
| sVar10 | (register, 0x40a0, 2) | ? | — | 26316 | 26319 | 3 |
| bClicked | (unique, 0x5600, 1) | ? | — | 4160 | 26090 | 21930 |
| bClicked | (register, 0x4098, 1) | ? | — | 3035 | 26092 | 23057 |
| bClicked | (register, 0x4098, 1) | ? | — | 26092 | 26093 | 1 |
| bClicked | (register, 0x4098, 1) | ? | — | 26092 | 26094 | 2 |
| bClicked | (register, 0x4098, 1) | ? | — | 26090 | 26092 | 2 |
| bClicked | (register, 0x4098, 1) | ? | — | 26090 | 26096 | 6 |
| bClicked | (register, 0x4098, 1) | ? | — | 26090 | 26095 | 5 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 2747 | 3559 | 812 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 311 | 18531 | 18220 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 154 | 4950 | 4796 |
| iVar9 | (register, 0x4040, 4) | ? | — | 119 | 4950 | 4831 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 1077 | 18531 | 17454 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 327 | 18531 | 18204 |
| local_a8 | (unique, 0x47c00, 4) | ? | — | 905 | 23214 | 22309 |
| local_a8 | (unique, 0x10000798, 4) | ? | — | 18946 | 28178 | 9232 |
| local_a8 | (unique, 0x10000a83, 4) | ? | — | 1002 | 28149 | 27147 |
| local_a8 | (unique, 0x10000af1, 4) | ? | — | 23223 | 28244 | 5021 |
| local_a8 | (unique, 0x10000b63, 4) | ? | — | 2089 | 28208 | 26119 |
| local_a8 | (unique, 0x10000bf7, 4) | ? | — | 23226 | 28244 | 5018 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23196 | 23196 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23196 | 23197 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23197 | 23325 | 128 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23198 | 23325 | 127 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23199 | 23200 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23200 | 23325 | 125 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23201 | 23325 | 124 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23201 | 23202 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23202 | 23203 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23203 | 23324 | 121 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23205 | 23323 | 118 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23323 | 23324 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3941 | 23204 | 19263 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23204 | 28343 | 5139 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23320 | 23321 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23320 | 23324 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23206 | 23324 | 118 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23206 | 23319 | 113 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23211 | 23314 | 103 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23211 | 23315 | 104 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23212 | 23315 | 103 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23207 | 23319 | 112 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23208 | 23319 | 111 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23208 | 23316 | 108 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23209 | 23316 | 107 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23210 | 23316 | 106 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23210 | 23315 | 105 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23213 | 23315 | 102 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23213 | 23213 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23214 | 23215 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23215 | 23216 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23216 | 28149 | 4933 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23217 | 23218 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23218 | 23219 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23219 | 28149 | 4930 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23220 | 23221 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23221 | 23222 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23222 | 26339 | 3117 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23223 | 23224 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23224 | 23225 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23225 | 28178 | 4953 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23226 | 23227 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23227 | 23228 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23228 | 28244 | 5016 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23229 | 23313 | 84 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23229 | 23313 | 84 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23230 | 23313 | 83 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23231 | 23313 | 82 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23231 | 23312 | 81 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23232 | 23312 | 80 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23232 | 23233 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23233 | 23234 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23234 | 23235 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23235 | 23317 | 82 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23236 | 23318 | 82 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23317 | 23318 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23237 | 23318 | 81 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23237 | 23310 | 73 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23238 | 23311 | 73 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23310 | 23311 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23239 | 23309 | 70 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23239 | 23311 | 72 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23240 | 23309 | 69 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23242 | 23309 | 67 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23242 | 23307 | 65 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23241 | 23307 | 66 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23243 | 23308 | 65 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23243 | 23306 | 63 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23307 | 23308 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23244 | 23308 | 64 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23244 | 23305 | 61 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23245 | 23305 | 60 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23246 | 23305 | 59 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23246 | 23304 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23247 | 23304 | 57 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23248 | 23304 | 56 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23248 | 23249 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23249 | 23250 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19178 | 23296 | 4118 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23251 | 23296 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23251 | 23252 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23252 | 23253 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19193 | 23296 | 4103 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23254 | 23295 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23254 | 23255 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23255 | 23256 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23256 | 28208 | 4952 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23257 | 23258 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23258 | 23259 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23259 | 28208 | 4949 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23260 | 23290 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23260 | 23261 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23261 | 23262 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23262 | 23294 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23263 | 23289 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23263 | 23264 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23264 | 23265 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23265 | 23289 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23266 | 23294 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23266 | 23267 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23267 | 23268 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23268 | 23294 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23269 | 23270 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23270 | 23271 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23271 | 23287 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23269 | 23294 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23272 | 23299 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23272 | 23299 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23273 | 23299 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23274 | 23299 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23274 | 23297 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23275 | 23298 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23297 | 23298 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23276 | 23298 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23276 | 23283 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23281 | 23283 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23277 | 23279 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23277 | 23281 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23279 | 23282 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23278 | 23282 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23280 | 23283 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 23280 | 23280 | 0 |
| OVar8 | (register, 0x4000, 4) | ? | — | 515 | 3890 | 3375 |
| iVar7 | (unique, 0x39c00, 4) | ? | — | 4129 | 4946 | 817 |
| iVar7 | (unique, 0x39c00, 4) | ? | — | 4160 | 4944 | 784 |
| iVar7 | (unique, 0x7cb00, 4) | ? | — | 1759 | 1982 | 223 |
| iVar7 | (unique, 0x7cb00, 4) | ? | — | 2162 | 2377 | 215 |
| iVar7 | (unique, 0x10000c56, 4) | ? | — | 4944 | 28313 | 23369 |
| iVar7 | (unique, 0x10000c5a, 4) | ? | — | 4944 | 28314 | 23370 |
| iVar7 | (unique, 0x10000c5e, 4) | ? | — | 4946 | 28315 | 23369 |
| iVar7 | (unique, 0x10000c62, 4) | ? | — | 4946 | 28316 | 23370 |
| iVar7 | (register, 0x4000, 4) | ? | — | 437 | 438 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 2497 | 2498 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 2541 | 2554 | 13 |
| HVar6 | (register, 0x4000, 4) | ? | — | 157 | 169 | 12 |
| HVar6 | (register, 0x4000, 4) | ? | — | 3145 | 3165 | 20 |
| local_58 | (unique, 0x100007a0, 4) | ? | — | 24650 | 28180 | 3530 |
| local_58 | (unique, 0x10000a8b, 4) | ? | — | 24647 | 28151 | 3504 |
| local_58 | (unique, 0x10000af9, 4) | ? | — | 24653 | 28246 | 3593 |
| local_58 | (unique, 0x10000b6b, 4) | ? | — | 24687 | 28210 | 3523 |
| local_58 | (unique, 0x10000bff, 4) | ? | — | 24656 | 28246 | 3590 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24626 | 24626 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24626 | 24627 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24627 | 24755 | 128 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24628 | 24755 | 127 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24629 | 24630 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24630 | 24755 | 125 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24631 | 24755 | 124 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24631 | 24632 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24632 | 24633 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24633 | 24754 | 121 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24635 | 24753 | 118 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24753 | 24754 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3938 | 24634 | 20696 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24634 | 28342 | 3708 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24750 | 24751 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24750 | 24754 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24636 | 24754 | 118 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24636 | 24749 | 113 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24641 | 24744 | 103 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24641 | 24745 | 104 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24642 | 24745 | 103 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24637 | 24749 | 112 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24638 | 24749 | 111 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24638 | 24746 | 108 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24639 | 24746 | 107 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24640 | 24746 | 106 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24640 | 24745 | 105 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24643 | 24745 | 102 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24643 | 24644 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24644 | 24645 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24645 | 24646 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24646 | 28151 | 3505 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24647 | 24648 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24648 | 24649 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24649 | 28151 | 3502 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24650 | 24651 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24651 | 24652 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24652 | 26341 | 1689 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24653 | 24654 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24654 | 24655 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24655 | 28180 | 3525 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24656 | 24657 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24657 | 24658 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24658 | 28246 | 3588 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24659 | 24743 | 84 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24659 | 24743 | 84 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24660 | 24743 | 83 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24661 | 24743 | 82 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24661 | 24742 | 81 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24662 | 24742 | 80 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24662 | 24663 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24663 | 24664 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24664 | 24665 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24665 | 24747 | 82 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24666 | 24748 | 82 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24747 | 24748 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24667 | 24748 | 81 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24667 | 24740 | 73 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24668 | 24741 | 73 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24740 | 24741 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24669 | 24739 | 70 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24669 | 24741 | 72 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24670 | 24739 | 69 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24672 | 24739 | 67 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24672 | 24737 | 65 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24671 | 24737 | 66 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24673 | 24738 | 65 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24673 | 24736 | 63 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24737 | 24738 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24674 | 24738 | 64 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24674 | 24735 | 61 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24675 | 24735 | 60 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24676 | 24735 | 59 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24676 | 24734 | 58 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24677 | 24734 | 57 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24678 | 24734 | 56 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24678 | 24679 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24679 | 24680 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24680 | 24726 | 46 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24681 | 24726 | 45 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24681 | 24682 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24682 | 24683 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24683 | 24726 | 43 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24684 | 24725 | 41 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24684 | 24685 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24685 | 24686 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24686 | 28210 | 3524 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24687 | 24688 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24688 | 24689 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24689 | 28210 | 3521 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24690 | 24720 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24690 | 24691 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24691 | 24692 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24692 | 24724 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24693 | 24719 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24693 | 24694 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24694 | 24695 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24695 | 24719 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24696 | 24724 | 28 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24696 | 24697 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24697 | 24698 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24698 | 24724 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24699 | 24700 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24700 | 24701 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24701 | 24717 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24699 | 24724 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24702 | 24729 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24702 | 24729 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24703 | 24729 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24704 | 24729 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24704 | 24727 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24705 | 24728 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24727 | 24728 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24706 | 24728 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24706 | 24713 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24711 | 24713 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24707 | 24709 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24707 | 24711 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24709 | 24712 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24708 | 24712 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24710 | 24713 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 24710 | 24710 | 0 |
| bVar5 | (register, 0x4000, 1) | ? | — | 621 | 628 | 7 |
| bVar5 | (register, 0x4000, 1) | ? | — | 3845 | 3850 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1398 | 1403 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1598 | 1603 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1605 | 1610 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1634 | 1639 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1641 | 1646 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1649 | 1654 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1656 | 1661 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1666 | 28044 | 26378 |
| bVar5 | (register, 0x4000, 1) | ? | — | 3785 | 3790 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1674 | 1679 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1688 | 1693 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1705 | 1710 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1725 | 1730 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1742 | 1747 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2534 | 2539 | 5 |
| pCVar4 | (unique, 0x10000c4e, 8) | ? | — | 670 | 28312 | 27642 |
| iVar3 | (unique, 0x7b600, 4) | ? | — | 4105 | 28316 | 24211 |
| iVar3 | (unique, 0x7b600, 4) | ? | — | 4138 | 28314 | 24176 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3367 | 28346 | 24979 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b4 | (unique, 0x10000b57, 4) | 0x469418 | INDIRECT@0x469440, MULTIEQUAL@0x469464 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4692c4 | INDIRECT@0x4692c8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4692e8 | INDIRECT@0x469334, MULTIEQUAL@0x4693a8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x469364 | INDIRECT@0x469384 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4693a8 | INDIRECT@0x4693ec, MULTIEQUAL@0x469464 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x469464 | INDIRECT@0x4694ac, MULTIEQUAL@0x469524 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4694e0 | INDIRECT@0x469500 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x469524 | INDIRECT@0x469568, MULTIEQUAL@0x4695d4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4695c8 | INDIRECT@0x4695b0, MULTIEQUAL@0x4695d4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4695d4 | INDIRECT@0x4695ec, MULTIEQUAL@0x46960c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x46960c | INDIRECT@0x46961c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x469660 | MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4696c4 | INDIRECT@0x469814 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x46984c | MULTIEQUAL@0x469878 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x469878 | INDIRECT@0x469878 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x469954 | MULTIEQUAL@0x46984c, INDIRECT@0x469974 |
| local_b0 | (unique, 0x10000790, 8) | 0x469044 | MULTIEQUAL@0x46909c |
| local_b0 | (unique, 0x10000a7b, 8) | 0x468fec | MULTIEQUAL@0x469044 |
| local_b0 | (unique, 0x10000ae9, 8) | 0x46909c | MULTIEQUAL@0x4690f4 |
| local_b0 | (unique, 0x10000b5b, 8) | 0x469418 | MULTIEQUAL@0x469464 |
| local_b0 | (unique, 0x10000bef, 8) | 0x4690f4 | MULTIEQUAL@0x46914c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468c44 | INDIRECT@0x468c50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468cc8 | MULTIEQUAL@0x468de8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468dc8 | MULTIEQUAL@0x468dcc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468dcc | MULTIEQUAL@0x468de8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468de8 | INDIRECT@0x468e08 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468e50 | INDIRECT@0x468e54 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468e98 | INDIRECT@0x468ea4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468ef8 | INDIRECT@0x468f04 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x468f1c | INDIRECT@0x468f54 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x46914c | INDIRECT@0x46915c, MULTIEQUAL@0x469178 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469178 | INDIRECT@0x4691ac |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x46923c | MULTIEQUAL@0x469248 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469248 | INDIRECT@0x469250 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469260 | MULTIEQUAL@0x469264 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469264 | INDIRECT@0x469264 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469274 | INDIRECT@0x469278 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469290 | INDIRECT@0x469290 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469298 | MULTIEQUAL@0x46929c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x46929c | INDIRECT@0x4692a4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x4692c4 | INDIRECT@0x4692c8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x4692e8 | MULTIEQUAL@0x4693a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x4693a8 | MULTIEQUAL@0x469464 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469464 | MULTIEQUAL@0x469524 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469524 | MULTIEQUAL@0x4695d4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x4695c8 | MULTIEQUAL@0x4695d4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x4695d4 | INDIRECT@0x4695ec |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469660 | MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x4696c4 | INDIRECT@0x469814 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x46984c | MULTIEQUAL@0x469878 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469878 | INDIRECT@0x469878 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x469954 | MULTIEQUAL@0x46984c, INDIRECT@0x469974 |
| sVar10 | (register, 0x40a0, 2) | 0x4692e8 | INT_SEXT@0x469464 |
| sVar10 | (register, 0x40a0, 2) | 0x469264 | MULTIEQUAL@0x4692e8, MULTIEQUAL@0x4692e8 |
| sVar10 | (register, 0x40a0, 2) | 0x469248 | MULTIEQUAL@0x469264 |
| bClicked | (register, 0x4098, 1) | 0x468de8 | CALL@0x469814 |
| bClicked | (register, 0x4098, 1) | 0x468dcc | MULTIEQUAL@0x468de8 |
| iVar9 | (unique, 0x3b200, 4) | 0x468af4 | INT2FLOAT@0x468b98, MULTIEQUAL@0x468bc8 |
| iVar9 | (register, 0x40b8, 4) | 0x468bc8 | INT2FLOAT@0x468d30, INT_ADD@0x469038, INT2FLOAT@0x469404, INT2FLOAT@0x469708 |
| local_a8 | (unique, 0x10000798, 4) | 0x469044 | FLOAT_LESS@0x469040, INDIRECT@0x469068, MULTIEQUAL@0x46909c |
| local_a8 | (unique, 0x10000a83, 4) | 0x468fec | FLOAT_LESS@0x468fec, INDIRECT@0x469014, MULTIEQUAL@0x469044 |
| local_a8 | (unique, 0x10000af1, 4) | 0x46909c | INDIRECT@0x4690c4, MULTIEQUAL@0x4690f4 |
| local_a8 | (unique, 0x10000b63, 4) | 0x469418 | FLOAT_LESS@0x469418, INDIRECT@0x469440, MULTIEQUAL@0x469464 |
| local_a8 | (unique, 0x10000bf7, 4) | 0x4690f4 | INDIRECT@0x46911c, MULTIEQUAL@0x46914c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468c44 | INDIRECT@0x468c50 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468cc8 | MULTIEQUAL@0x468de8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468dc8 | MULTIEQUAL@0x468dcc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468dcc | MULTIEQUAL@0x468de8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468de8 | INDIRECT@0x468e08 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468e50 | INDIRECT@0x468e54 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468e98 | INDIRECT@0x468ea4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468ef8 | INDIRECT@0x468f04 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x468f1c | INDIRECT@0x468f54 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x46914c | INDIRECT@0x46915c, MULTIEQUAL@0x469178 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469178 | INDIRECT@0x4691ac |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469204 | INDIRECT@0x469214 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x46923c | MULTIEQUAL@0x469248 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469248 | INDIRECT@0x469250 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469260 | MULTIEQUAL@0x469264 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469264 | INDIRECT@0x469264 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469274 | INDIRECT@0x469278 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469290 | INDIRECT@0x469290 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469298 | MULTIEQUAL@0x46929c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x46929c | INDIRECT@0x4692a4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4692c4 | INDIRECT@0x4692c8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4692e8 | INDIRECT@0x469334, MULTIEQUAL@0x4693a8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469364 | INDIRECT@0x469384 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4693a8 | INDIRECT@0x4693ec, MULTIEQUAL@0x469464 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469464 | INDIRECT@0x4694ac, MULTIEQUAL@0x469524 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4694e0 | INDIRECT@0x469500 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469524 | INDIRECT@0x469568, MULTIEQUAL@0x4695d4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4695c8 | INDIRECT@0x4695b0, MULTIEQUAL@0x4695d4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4695d4 | INDIRECT@0x4695ec, MULTIEQUAL@0x46960c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x46960c | INDIRECT@0x46961c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469660 | MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4696c4 | INDIRECT@0x469814 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x46984c | MULTIEQUAL@0x469878 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469878 | INDIRECT@0x469878 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x469954 | MULTIEQUAL@0x46984c, INDIRECT@0x469974 |
| iVar7 | (unique, 0x39c00, 4) | 0x468da0 | INT_SLESS@0x468da8 |
| iVar7 | (unique, 0x39c00, 4) | 0x468db8 | INT_SLESS@0x468dc0 |
| local_58 | (unique, 0x100007a0, 4) | 0x469044 | INDIRECT@0x469068, MULTIEQUAL@0x46909c |
| local_58 | (unique, 0x10000a8b, 4) | 0x468fec | INDIRECT@0x469014, MULTIEQUAL@0x469044 |
| local_58 | (unique, 0x10000af9, 4) | 0x46909c | INDIRECT@0x4690c4, MULTIEQUAL@0x4690f4 |
| local_58 | (unique, 0x10000b6b, 4) | 0x469418 | INDIRECT@0x469440, MULTIEQUAL@0x469464 |
| local_58 | (unique, 0x10000bff, 4) | 0x4690f4 | INDIRECT@0x46911c, MULTIEQUAL@0x46914c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468c44 | INDIRECT@0x468c50 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468cc8 | MULTIEQUAL@0x468de8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468dc8 | MULTIEQUAL@0x468dcc |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468dcc | MULTIEQUAL@0x468de8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468de8 | INDIRECT@0x468e08 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468e50 | INDIRECT@0x468e54 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468e98 | INDIRECT@0x468ea4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468ef8 | INDIRECT@0x468f04 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x468f1c | INDIRECT@0x468f54 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x46914c | INDIRECT@0x46915c, MULTIEQUAL@0x469178 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469178 | INDIRECT@0x4691ac |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469204 | INDIRECT@0x469214 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x46923c | MULTIEQUAL@0x469248 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469248 | INDIRECT@0x469250 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469260 | MULTIEQUAL@0x469264 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469264 | INDIRECT@0x469264 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469274 | INDIRECT@0x469278 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469290 | INDIRECT@0x469290 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469298 | MULTIEQUAL@0x46929c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x46929c | INDIRECT@0x4692a4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4692c4 | INDIRECT@0x4692c8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4692e8 | INDIRECT@0x469334, MULTIEQUAL@0x4693a8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469364 | INDIRECT@0x469384 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4693a8 | INDIRECT@0x4693ec, MULTIEQUAL@0x469464 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469464 | INDIRECT@0x4694ac, MULTIEQUAL@0x469524 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4694e0 | INDIRECT@0x469500 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469524 | INDIRECT@0x469568, MULTIEQUAL@0x4695d4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4695c8 | INDIRECT@0x4695b0, MULTIEQUAL@0x4695d4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4695d4 | INDIRECT@0x4695ec, MULTIEQUAL@0x46960c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x46960c | INDIRECT@0x46961c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469660 | MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4, MULTIEQUAL@0x4696c4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4696c4 | INDIRECT@0x469814 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x46984c | MULTIEQUAL@0x469878 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469878 | INDIRECT@0x469878 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x469954 | MULTIEQUAL@0x46984c, INDIRECT@0x469974 |
| fVar19 | (register, 0x5000, 4) | 0x4698b0 | FLOAT_MULT@0x4698b0 |
| fVar18 | (register, 0x5000, 4) | 0x4696c4 | FLOAT_ADD@0x4696e0 |
| fVar18 | (register, 0x5000, 4) | 0x4697c4 | COPY@0x4697c4 |
| fVar18 | (register, 0x5000, 4) | 0x4697e8 | COPY@0x4697e8 |
| fVar18 | (register, 0x50c0, 4) | 0x469704 | FLOAT_ADD@0x469704 |
| fVar17 | (unique, 0x10000734, 4) | 0x4698c0 | FLOAT_SUB@0x4698c0, FLOAT_ADD@0x4698f4 |
| fVar15 | (register, 0x5180, 4) | 0x468bf0 | FLOAT_ADD@0x46930c |
| sVar14 | (register, 0x40d8, 2) | 0x4692c4 | INT_SEXT@0x4692e8 |
| sVar14 | (register, 0x40d8, 2) | 0x46929c | MULTIEQUAL@0x4692c4, MULTIEQUAL@0x4692c4 |
| sVar14 | (register, 0x40d8, 2) | 0x469290 | MULTIEQUAL@0x46929c |
| iVar13 | (register, 0x40d0, 4) | 0x468bc8 | INT2FLOAT@0x468d50, INT_ADD@0x468fe0, INT2FLOAT@0x46934c, INT2FLOAT@0x46970c |
| uVar12 | (register, 0x4098, 4) | 0x46984c | INT_AND@0x469850, INT_ADD@0x469854, CALL@0x469928, CALL@0x469944 |
| uVar12 | (register, 0x40c8, 4) | 0x468bc8 | INT2FLOAT@0x468d68, INT_OR@0x469090, INT2FLOAT@0x469580, INT2FLOAT@0x469760 |
| iVar11 | (register, 0x40c0, 4) | 0x468bc8 | INT2FLOAT@0x468d80, INT_ADD@0x4690e8, INT2FLOAT@0x4694c4, INT2FLOAT@0x469780 |
| y | (register, 0x40a0, 4) | 0x469878 | INT_AND@0x4698d0, INT_ADD@0x469908, CALL@0x469928, CALL@0x469944, INT_ADD@0x469948 |
| fVar25 | (unique, 0x10000ba1, 4) | 0x4699b8 | COPY@0x469814 |
| fVar24 | (register, 0x5100, 4) | 0x46914c | FLOAT_LESS@0x469150, FLOAT_EQUAL@0x469178, FLOAT_MULT@0x4691a0 |
| fVar24 | (register, 0x5100, 4) | 0x468f1c | FLOAT_EQUAL@0x468f20, FLOAT_MULT@0x468f48, MULTIEQUAL@0x46914c |
| fVar24 | (register, 0x5100, 4) | 0x468e50 | MULTIEQUAL@0x468f1c, MULTIEQUAL@0x468f1c, MULTIEQUAL@0x46914c |
| fVar24 | (register, 0x5100, 4) | 0x468ef8 | FLOAT_LESSEQUAL@0x468f18, MULTIEQUAL@0x468e50, MULTIEQUAL@0x468f1c |
| fVar23 | (register, 0x5040, 4) | 0x4696c4 | FLOAT_ADD@0x4696d0 |
| fVar22 | (register, 0x5020, 4) | 0x4698a8 | COPY@0x4698ac |

### SSA Def-Use Graph

Nodes: 599 | Edges: 1521

## Decompiler AST

Nodes: 8844 | Edges: 8843

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468a58 | — |
| block_1 | BlockNode | B1 | 0x468af4 | — |
| block_2 | BlockNode | B2 | 0x468af4 | — |
| block_3 | BlockNode | B3 | 0x468bb8 | — |
| block_4 | BlockNode | B4 | 0x468b08 | — |
| block_5 | BlockNode | B5 | 0x468bc8 | — |
| block_6 | BlockNode | B6 | 0x468be8 | — |
| block_7 | BlockNode | B7 | 0x468bf0 | — |
| block_8 | BlockNode | B8 | 0x468c18 | — |
| block_9 | BlockNode | B9 | 0x468c28 | — |
| block_10 | BlockNode | B10 | 0x468c44 | — |
| block_11 | BlockNode | B11 | 0x468ce0 | — |
| block_12 | BlockNode | B12 | 0x468cec | — |
| block_13 | BlockNode | B13 | 0x468d04 | — |
| block_14 | BlockNode | B14 | 0x468d50 | — |
| block_15 | BlockNode | B15 | 0x468d64 | — |
| block_16 | BlockNode | B16 | 0x468d80 | — |
| block_17 | BlockNode | B17 | 0x468d94 | — |
| block_18 | BlockNode | B18 | 0x468da0 | — |
| block_19 | BlockNode | B19 | 0x468da0 | — |
| block_20 | BlockNode | B20 | 0x468dac | — |
| block_21 | BlockNode | B21 | 0x468db8 | — |
| block_22 | BlockNode | B22 | 0x468db8 | — |
| block_23 | BlockNode | B23 | 0x468dc8 | — |
| block_24 | BlockNode | B24 | 0x468dcc | — |
| block_25 | BlockNode | B25 | 0x468ce4 | — |
| block_26 | BlockNode | B26 | 0x468ca4 | — |
| block_27 | BlockNode | B27 | 0x468cac | — |
| block_28 | BlockNode | B28 | 0x468cc8 | — |
| block_29 | BlockNode | B29 | 0x468de8 | — |
| block_30 | BlockNode | B30 | 0x468e44 | — |
| block_31 | BlockNode | B31 | 0x468e14 | — |
| block_32 | BlockNode | B32 | 0x468e4c | — |
| block_33 | BlockNode | B33 | 0x468e24 | — |
| block_34 | BlockNode | B34 | 0x468e74 | — |
| block_35 | BlockNode | B35 | 0x468e98 | — |
| block_36 | BlockNode | B36 | 0x468eb8 | — |
| block_37 | BlockNode | B37 | 0x468ef0 | — |
| block_38 | BlockNode | B38 | 0x468ee4 | — |
| block_39 | BlockNode | B39 | 0x468ef8 | — |
| block_40 | BlockNode | B40 | 0x468e50 | — |
| block_41 | BlockNode | B41 | 0x468e60 | — |
| block_42 | BlockNode | B42 | 0x468f1c | — |
| block_43 | BlockNode | B43 | 0x468f44 | — |
| block_44 | BlockNode | B44 | 0x468f28 | — |
| block_45 | BlockNode | B45 | 0x468f4c | — |
| block_46 | BlockNode | B46 | 0x468f64 | — |
| block_47 | BlockNode | B47 | 0x468f70 | — |
| block_48 | BlockNode | B48 | 0x468f80 | — |
| block_49 | BlockNode | B49 | 0x468f90 | — |
| block_50 | BlockNode | B50 | 0x468fec | — |
| block_51 | BlockNode | B51 | 0x468ff4 | — |
| block_52 | BlockNode | B52 | 0x469038 | — |
| block_53 | BlockNode | B53 | 0x469044 | — |
| block_54 | BlockNode | B54 | 0x469048 | — |
| block_55 | BlockNode | B55 | 0x46908c | — |
| block_56 | BlockNode | B56 | 0x46909c | — |
| block_57 | BlockNode | B57 | 0x4690a4 | — |
| block_58 | BlockNode | B58 | 0x4690e8 | — |
| block_59 | BlockNode | B59 | 0x4690f4 | — |
| block_60 | BlockNode | B60 | 0x4690fc | — |
| block_61 | BlockNode | B61 | 0x46914c | — |
| block_62 | BlockNode | B62 | 0x469158 | — |
| block_63 | BlockNode | B63 | 0x469168 | — |
| block_64 | BlockNode | B64 | 0x469178 | — |
| block_65 | BlockNode | B65 | 0x46919c | — |
| block_66 | BlockNode | B66 | 0x469180 | — |
| block_67 | BlockNode | B67 | 0x4691a4 | — |
| block_68 | BlockNode | B68 | 0x4691bc | — |
| block_69 | BlockNode | B69 | 0x4691c8 | — |
| block_70 | BlockNode | B70 | 0x4691d8 | — |
| block_71 | BlockNode | B71 | 0x4691e4 | — |
| block_72 | BlockNode | B72 | 0x469204 | — |
| block_73 | BlockNode | B73 | 0x469234 | — |
| block_74 | BlockNode | B74 | 0x46923c | — |
| block_75 | BlockNode | B75 | 0x469244 | — |
| block_76 | BlockNode | B76 | 0x469248 | — |
| block_77 | BlockNode | B77 | 0x469258 | — |
| block_78 | BlockNode | B78 | 0x469260 | — |
| block_79 | BlockNode | B79 | 0x469264 | — |
| block_80 | BlockNode | B80 | 0x46926c | — |
| block_81 | BlockNode | B81 | 0x469274 | — |
| block_82 | BlockNode | B82 | 0x469284 | — |
| block_83 | BlockNode | B83 | 0x469290 | — |
| block_84 | BlockNode | B84 | 0x469298 | — |
| block_85 | BlockNode | B85 | 0x46929c | — |
| block_86 | BlockNode | B86 | 0x4692ac | — |
| block_87 | BlockNode | B87 | 0x4692bc | — |
| block_88 | BlockNode | B88 | 0x4692c4 | — |
| block_89 | BlockNode | B89 | 0x4692d0 | — |
| block_90 | BlockNode | B90 | 0x4692e0 | — |
| block_91 | BlockNode | B91 | 0x4692e8 | — |
| block_92 | BlockNode | B92 | 0x4692f4 | — |
| block_93 | BlockNode | B93 | 0x469358 | — |
| block_94 | BlockNode | B94 | 0x469364 | — |
| block_95 | BlockNode | B95 | 0x4693a8 | — |
| block_96 | BlockNode | B96 | 0x4693ac | — |
| block_97 | BlockNode | B97 | 0x469418 | — |
| block_98 | BlockNode | B98 | 0x469420 | — |
| block_99 | BlockNode | B99 | 0x469464 | — |
| block_100 | BlockNode | B100 | 0x469470 | — |
| block_101 | BlockNode | B101 | 0x4694d0 | — |
| block_102 | BlockNode | B102 | 0x4694e0 | — |
| block_103 | BlockNode | B103 | 0x469524 | — |
| block_104 | BlockNode | B104 | 0x469528 | — |
| block_105 | BlockNode | B105 | 0x4695c8 | — |
| block_106 | BlockNode | B106 | 0x469590 | — |
| block_107 | BlockNode | B107 | 0x4695d4 | — |
| block_108 | BlockNode | B108 | 0x4695e4 | — |
| block_109 | BlockNode | B109 | 0x4695f4 | — |
| block_110 | BlockNode | B110 | 0x46960c | — |
| block_111 | BlockNode | B111 | 0x469624 | — |
| block_112 | BlockNode | B112 | 0x469660 | — |
| block_113 | BlockNode | B113 | 0x469690 | — |
| block_114 | BlockNode | B114 | 0x469698 | — |
| block_115 | BlockNode | B115 | 0x4696b8 | — |
| block_116 | BlockNode | B116 | 0x469630 | — |
| block_117 | BlockNode | B117 | 0x4696c4 | — |
| block_118 | BlockNode | B118 | 0x4696fc | — |
| block_119 | BlockNode | B119 | 0x469704 | — |
| block_120 | BlockNode | B120 | 0x4699a8 | — |
| block_121 | BlockNode | B121 | 0x4699b8 | — |
| block_122 | BlockNode | B122 | 0x469734 | — |
| block_123 | BlockNode | B123 | 0x469740 | — |
| block_124 | BlockNode | B124 | 0x469750 | — |
| block_125 | BlockNode | B125 | 0x469760 | — |
| block_126 | BlockNode | B126 | 0x469774 | — |
| block_127 | BlockNode | B127 | 0x469780 | — |
| block_128 | BlockNode | B128 | 0x469790 | — |
| block_129 | BlockNode | B129 | 0x4697a0 | — |
| block_130 | BlockNode | B130 | 0x4697b4 | — |
| block_131 | BlockNode | B131 | 0x4697c4 | — |
| block_132 | BlockNode | B132 | 0x4697c8 | — |
| block_133 | BlockNode | B133 | 0x4697d8 | — |
| block_134 | BlockNode | B134 | 0x4697e8 | — |
| block_135 | BlockNode | B135 | 0x4697ec | — |
| block_136 | BlockNode | B136 | 0x46980c | — |
| block_137 | BlockNode | B137 | 0x469810 | — |
| block_138 | BlockNode | B138 | 0x46984c | — |
| block_139 | BlockNode | B139 | 0x469878 | — |
| block_140 | BlockNode | B140 | 0x4698a4 | — |
| block_141 | BlockNode | B141 | 0x4698a8 | — |
| block_142 | BlockNode | B142 | 0x4698ac | — |
| block_143 | BlockNode | B143 | 0x4698b0 | — |
| block_144 | BlockNode | B144 | 0x4698bc | — |
| block_145 | BlockNode | B145 | 0x4698c0 | — |
| block_146 | BlockNode | B146 | 0x4698cc | — |
| block_147 | BlockNode | B147 | 0x4698e8 | — |
| block_148 | BlockNode | B148 | 0x469904 | — |
| block_149 | BlockNode | B149 | 0x469920 | — |
| block_150 | BlockNode | B150 | 0x46993c | — |
| block_151 | BlockNode | B151 | 0x469954 | — |
| block_152 | BlockNode | B152 | 0x469960 | — |
| stmt_0 | StmtNode | assignment | 0x468ab0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x9beaf8, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x468ab4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x468abc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x468ac0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x468ac4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 8) (ram, 0xd9b32c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x468acc | 5 |
| expr_11 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3fa999999999999a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x468ad4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x468af0 | 7 |
| expr_15 | ExprNode | (ram, 0x9be80c, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x468af4 | 8 |
| expr_17 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3fe66666, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x468af4 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x468af4 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x468af4 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | call | 0x468af8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x468af8 | 13 |
| expr_27 | ExprNode | (ram, 0x9beafc, 4) (ram, 0x9beafc, 4), (const, 0x9d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x468af8 | 14 |
| expr_29 | ExprNode | (ram, 0x9beb00, 4) (ram, 0x9beb00, 4), (const, 0x9d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x468af8 | 15 |
| expr_31 | ExprNode | (ram, 0x9beb04, 4) (ram, 0x9beb04, 4), (const, 0x9d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x468af8 | 16 |
| expr_33 | ExprNode | (ram, 0x9beb08, 4) (ram, 0x9beb08, 4), (const, 0x9d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x468af8 | 17 |
| expr_35 | ExprNode | (ram, 0x9beb10, 1) (ram, 0x9beb10, 1), (const, 0x9d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x468af8 | 18 |
| expr_37 | ExprNode | (ram, 0x9beb18, 4) (ram, 0x9beb18, 4), (const, 0x9d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x468af8 | 19 |
| expr_39 | ExprNode | (ram, 0x9beb1c, 4) (ram, 0x9beb1c, 4), (const, 0x9d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x468af8 | 20 |
| expr_41 | ExprNode | (ram, 0x9beb20, 1) (ram, 0x9beb20, 1), (const, 0x9d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x468af8 | 21 |
| expr_43 | ExprNode | (ram, 0x9beb24, 4) (ram, 0x9beb24, 4), (const, 0x9d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x468af8 | 22 |
| expr_45 | ExprNode | (ram, 0x9beb28, 8) (ram, 0x9beb28, 8), (const, 0x9d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x468af8 | 23 |
| expr_47 | ExprNode | (ram, 0x9beb30, 1) (ram, 0x9beb30, 1), (const, 0x9d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x468af8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x9d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x468af8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x468af8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x468af8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x468af8 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x9d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x468af8 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x9d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x468af8 | 30 |
| expr_61 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x9d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x468af8 | 31 |
| expr_63 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x9d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x468af8 | 32 |
| expr_65 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x9d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x468af8 | 33 |
| expr_67 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x9d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x468af8 | 34 |
| expr_69 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x9d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x468af8 | 35 |
| expr_71 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x9d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x468af8 | 36 |
| expr_73 | ExprNode | (ram, 0x9beaf8, 4) (register, 0x5000, 4), (const, 0x9d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x468af8 | 37 |
| expr_75 | ExprNode | (ram, 0x9d24c0, 8) (ram, 0x9d24c0, 8), (const, 0x9d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x468af8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x9d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x468af8 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x468af8 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x468af8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000c3e, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x468af8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000c42, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x468af8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000c46, 4) (ram, 0x9be800, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x468b00 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x468b04 | 45 |
| expr_91 | ExprNode | None (ram, 0x468bb8, 1), (register, 0x108, 1) | — | — |

---

[Next part →](Menu_MapUpdate_0x468a58_2.md)