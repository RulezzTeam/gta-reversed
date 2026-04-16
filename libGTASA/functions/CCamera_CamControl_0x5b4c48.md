_Part 1 of 6_ | [Next part](CCamera_CamControl_0x5b4c48_2.md)

---

# Function: `CamControl`

> **Qualified Name:** `CCamera::CamControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4c48` |
| **Signature** | `void CamControl(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3262 |
| **Body Range** | `0x5b4c48` .. `0x5b7f3f` |

## Function Metadata

**Comment:**

Camera.cpp:8961
DWARF DIE: 960888
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CamControl(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b4c48
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CamControl(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CamCloseInForPlayer @ 0x3208e0 | CCullZones
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ProcessObbeCinemaCameraPlane @ 0x5b8274 | CCamera
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: Restore @ 0x5b7f40 | CCamera
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: ProcessObbeCinemaCameraHeli @ 0x5b84c0 | CCamera
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: CanWeRunAndFireWithWeapon @ 0x32dc00 | CPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: StartTransition @ 0x5b8d0c | CCamera
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: RestoreWithJumpCut @ 0x5b94b4 | CCamera
 * CALLEE: ProcessObbeCinemaCameraBoat @ 0x5b8720 | CCamera
 * CALLEE: ProcessObbeCinemaCameraTrain @ 0x5b891c | CCamera
 * CALLEE: ProcessObbeCinemaCameraCar @ 0x5b8b0c | CCamera
 * CALLEE: CamStairsForPlayer @ 0x320560 | CCullZones
 * CALLEE: FindZoneWithStairsAttributeForPlayer @ 0x320670 | CCullZones
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: CycleCameraModeDownJustDown @ 0x31f0e0 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsPointInAGarageCameraZone @ 0x329ff0 | CGarages
 * CALLEE: CameraShouldBeOutside @ 0x3310a0 | CGarages
 * CALLEE: CycleWeaponLeftJustDown @ 0x31bd40 | CPad
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CObject * | CObject
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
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
 * TYPE: CCamera * | CCamera
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ushort | ushort
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwV3d * | RwV3d
 * TYPE: Int16 * | Int16
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CWidget * | CWidget
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Removing unreachable block (ram,0x005b60c0) */
/* WARNING: Removing unreachable block (ram,0x005b6070) */
/* WARNING: Removing unreachable block (ram,0x005b60a0) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8961
   DWARF DIE: 960888
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CamControl(CCamera * this) */

void __thiscall CCamera::CamControl(CCamera *this)

{
  CEntity **ppAddress;
  CQueuedMode *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  ePedState eVar4;
  Bool8 BVar5;
  char cVar6;
  UInt8 UVar7;
  byte bVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  bool bVar13;
  CWidget *pCVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  HIDInputType HVar19;
  eVehicleAppearance eVar20;
  int iVar21;
  CPlayerPed *pCVar22;
  CPad *pCVar23;
  CTaskSimpleJetPack *pCVar24;
  CTask *pCVar25;
  CEntity *pCVar26;
  CTaskSimpleHoldEntity *pCVar27;
  CAttributeZone *pCVar28;
  CGarage *pCVar29;
  Int16 IVar30;
  ushort uVar31;
  uint uVar32;
  CMatrix *pCVar33;
  CPlayerPedData *pCVar34;
  CObject *pCVar35;
  RwReal RVar36;
  int iVar37;
  ulong uVar38;
  RwReal RVar39;
  int32 iVar40;
  int iVar41;
  CVehicle *pCVar42;
  float *pfVar43;
  Int16 *pIVar44;
  RwV3d *pRVar45;
  int iVar46;
  CVehicle *pCVar47;
  CPlaceable *pCVar48;
  long lVar49;
  ulong uVar50;
  long lVar51;
  long lVar52;
  CPlayerPed *pCVar53;
  float fVar54;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  undefined4 uVar55;
  RwReal Y;
  undefined4 uVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  RwReal RVar59;
  float fVar60;
  undefined8 uVar61;
  undefined4 uVar62;
  float fVar63;
  undefined4 uVar64;
  float fVar65;
  undefined8 uVar66;
  undefined4 uVar67;
  undefined4 uVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float unaff_s11;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  CVector CVar77;
  CColPoint local_118;
  CVector local_e8;
  bool abStack_dc [4];
  CObject *local_d8;
  CVector local_d0;
  RwV3d local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: int ThePickedArrestMode@[???]
                       Unresolved local var: bool PlaceForFixedWhenSniperFound@[???]
                       Unresolved local var: float gLenFromDoor@[???]
                       Unresolved local var: float gHeightFromDoor@[???]
                       Unresolved local var: float PedZoomedInVal@[???]
                       Unresolved local var: float MinDistBetweenPlayerDeadCrim@[???]
                       Unresolved local var: float MinDistBetweenPlayerAliveCrim@[???]
                       Unresolved local var: float MaxDistBetweenPlayerCrim@[???]
                       Unresolved local var: float SpecialFixedCamDist@[???]
                       Unresolved local var: float MaxPlayerToCameraDist@[???]
                       Unresolved local var: float CamDistanceAwayForGarage@[???]
                       Unresolved local var: float DistanceCarToDoorTwo@[???]
                       Unresolved local var: float DistanceCarToDoorOne@[???]
                       Unresolved local var: int DoorWeAreUnder@[???]
                       Unresolved local var: bool PretendPlayerInAGarage@[???]
                       Unresolved local var: bool NeedToDoAJumpCutForGameCam@[???]
                       Unresolved local var: bool bJustArrested@[???]
                       Unresolved local var: bool bJustNotArrested@[???]
                       Unresolved local var: CPed * PlayerPed@[???]
                       Unresolved local var: bool CanTryObbeCam@[???]
                       Unresolved local var: bool JustGoneOutOfObbeCam@[???]
                       Unresolved local var: CVector CenterOfDoorOne@[???]
                       Unresolved local var: CVector DoorFront@[???]
                       Unresolved local var: CVector CenterOfGarage@[???]
                       Unresolved local var: CVector CenterOfDoorTwo@[???]
                       Unresolved local var: CVector PlayerPosition@[???]
                       Unresolved local var: CVector TheCamPosition@[???] */
  this->m_bObbeCinematicPedCamOn = false;
  this->m_bObbeCinematicCarCamOn = false;
  this->m_bUseSpecialFovTrain = false;
  this->m_bUseTransitionBeta = false;
  this->m_bJustCameOutOfGarage = false;
  this->m_bTargetJustCameOffTrain = false;
  this->m_bInATunnelAndABigVehicle = false;
  if ((this->Cams[this->ActiveCam].CamTargetEntity == (CEntity *)0x0) &&
     (this->pTargetEntity == (CEntity *)0x0)) {
    pCVar22 = CWorld::Players[CWorld::PlayerInFocus].pPed;
    this->pTargetEntity = (CEntity *)pCVar22;
    CEntity::RegisterReference((CEntity *)pCVar22,&this->pTargetEntity);
  }
  iVar37 = this->m_iCheckCullZoneThisNumFrames;
  iVar21 = 1;
  if (this->m_iZoneCullFrameNumWereAt < iVar37) {
    iVar21 = this->m_iZoneCullFrameNumWereAt + 1;
  }
  this->m_iZoneCullFrameNumWereAt = iVar21;
  this->m_bCullZoneChecksOn = iVar21 == iVar37;
  if (iVar21 == iVar37) {
    bVar17 = CCullZones::CamCloseInForPlayer();
    this->m_bFailedCullZoneTestPreviously = bVar17;
  }
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
  if (currentPad == (CPad *)0x0) {
    pCVar23 = CPad::GetPad(0);
    BVar5 = pCVar23->bUsingDebugCamera;
  }
  else {
    BVar5 = currentPad->bUsingDebugCamera;
  }
  if ((BVar5 == '\0') && (this->m_bLookingAtPlayer != false)) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
    pCVar23 = currentPad;
    if (currentPad == (CPad *)0x0) {
      pCVar23 = CPad::GetPad(0);
    }
                    /* Begin: inline void EnableControlsCamera(CPad * this) */
    pCVar23->DisablePlayerControls = pCVar23->DisablePlayerControls & 0xfffe;
    pCVar22 = FindPlayerPed(-1);
    (pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags | 0x80);
  }
  if ((CTimer::m_CodePause != false || CTimer::m_UserPause != false) || (this->m_bIdleOn != false))
  {
    bVar17 = false;
    goto LAB_005b4d98;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float CarTargetCloseHeightOffset@[???]
                       Unresolved local var: float PedTargetCloseHeightOffset@[???] */
                    /* Begin: lexical_block_3_0
                       Unresolved local var: bool NeedToRestoreCamera@[???]
                       Unresolved local var: float TrainSpeed@[???]
                       Unresolved local var: bool ComingToAStopAStation@[???] */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((this->m_bTargetJustBeenOnTrain != false) &&
     ((((byte)this->pTargetEntity->m_info & 7) != 2 ||
      (this->pTargetEntity[0x13].super_CPlaceable.m_transform.m_heading != 8.40779e-45)))) {
    Restore(this);
    this->m_bTargetJustBeenOnTrain = false;
    this->m_bTargetJustCameOffTrain = true;
    this->m_bWantsToSwitchWidescreenOff = this->m_WideScreenOn;
  }
  bVar8 = (byte)this->pTargetEntity->m_info & 7;
  if (bVar8 == 3) {
                    /* Begin: lexical_block_3_4 - Disjoint
                       Unresolved local var: CAttributeZone * pZoneLikeAGarage@[???] */
                    /* Begin: inline bool Using1stPersonWeaponMode(CCamera * this) */
    if ((((this->m_WideScreenOn == false) && (this->m_bFailedCullZoneTestPreviously == false)) &&
        ((this->m_bLookingAtPlayer != false || (this->WhoIsInControlOfTheCamera == 2)))) &&
       (((bVar17 = CGameLogic::IsCoopGameGoingOn(), !bVar17 &&
         (bVar17 = CPed::IsAlive((CPed *)this->pTargetEntity), bVar17)) &&
        ((0x3a < (ushort)TheCamera.PlayerWeaponMode.Mode - 7 ||
         ((1L << ((ulong)((ushort)TheCamera.PlayerWeaponMode.Mode - 7) & 0x3f) & 0x40050c008000003U)
          == 0)))))) {
      if (this->m_nPedZoom < 4) {
        if (this->m_nPedZoom < 1) {
          iVar40 = 3;
          goto LAB_005b7c20;
        }
      }
      else {
        iVar40 = 1;
LAB_005b7c20:
        this->m_nPedZoom = iVar40;
      }
      if (((CamControl()::nInitialZoom & 1) == 0) &&
         (iVar21 = __cxa_guard_acquire(&CamControl()::nInitialZoom), iVar21 != 0)) {
        CamControl::nInitialZoom_1 = this->m_nPedZoom;
        __cxa_guard_release(&CamControl()::nInitialZoom);
      }
      HVar19 = CHID::GetInputType();
      if (HVar19 == HID_INPUT_TYPE_KEYBOARD) {
        bVar17 = CHID::IsReleased(HID_MAPPING_CAMERA_CLOSER);
        if (bVar17) {
          fVar54 = CHID::GetMappingWeight(HID_MAPPING_CAMERA_CLOSER);
          CamControl::fClicks = fVar54 + CamControl::fClicks;
          if (1.0 <= CamControl::fClicks) {
            this->m_nPedZoom = (int)(float)(this->m_nPedZoom + -1);
            CamControl::fClicks = 0.0;
          }
        }
        bVar17 = CHID::IsReleased(HID_MAPPING_CAMERA_FARTHER);
        if (bVar17) {
          fVar54 = CHID::GetMappingWeight(HID_MAPPING_CAMERA_FARTHER);
          CamControl::fClicks = CamControl::fClicks - fVar54;
          if (CamControl::fClicks <= -1.0) {
                    /* Begin: inline float Min(float v1, float v2) */
            fVar54 = (float)NEON_fminnm((float)(this->m_nPedZoom + 1),0x40400000);
            this->m_nPedZoom = (int)fVar54;
            CamControl::fClicks = 0.0;
          }
        }
      }
      bVar17 = CTouchInterface::IsPinchZooming(WIDGET_LOOK,(CVector2D *)0x0,1);
      if (bVar17) {
        bVar17 = CHID::Implements(HID_MAPPING_CAMERA_CLOSER);
        if ((bVar17) && (HVar19 = CHID::GetInputType(), HVar19 == HID_INPUT_TYPE_JOYPAD)) {
          this->m_nPedZoom = (this->m_nPedZoom + 1) % 3 + 1;
        }
        else {
                    /* Begin: lexical_block_3_4_3 - Disjoint
                       Unresolved local var: CWidgetRegionLook * pWidgetRegionLook@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
          pCVar14 = CTouchInterface::m_pWidgets[0xaf];
          if (CTouchInterface::m_pWidgets[0xaf] != (CWidget *)0x0) {
            if (CamControl::fInitialDistance_1 == 0.0) {
              (*CTouchInterface::m_pWidgets[0xaf]->_vptr_CWidget[6])
                        (CTouchInterface::m_pWidgets[0xaf]);
              CamControl::nInitialZoom_1 = this->m_nPedZoom;
              CamControl::fInitialDistance_1 = extraout_s0_02;
            }
            (*pCVar14->_vptr_CWidget[6])(pCVar14);
            if (extraout_s0_03 - CamControl::fInitialDistance_1 <= 250.0) {
              (*pCVar14->_vptr_CWidget[6])(pCVar14);
              if (125.0 < extraout_s0_06 - CamControl::fInitialDistance_1) {
                iVar21 = -1;
                goto LAB_005b7f08;
              }
              (*pCVar14->_vptr_CWidget[6])(pCVar14);
              if (extraout_s0_07 - CamControl::fInitialDistance_1 < -250.0) {
                iVar21 = 2;
                goto LAB_005b7f08;
              }
              (*pCVar14->_vptr_CWidget[6])(pCVar14);
              if (extraout_s0_08 - CamControl::fInitialDistance_1 < -125.0) {
                iVar21 = 1;
                goto LAB_005b7f08;
              }
              iVar21 = this->m_nPedZoom;
            }
            else {
              iVar21 = -2;
LAB_005b7f08:
              iVar21 = CamControl::nInitialZoom_1 + iVar21;
              this->m_nPedZoom = iVar21;
            }
            fVar54 = (float)iVar21;
                    /* Begin: inline float Max(float v1, float v2) */
            if (fVar54 <= 1.0) {
              fVar54 = 1.0;
            }
                    /* Begin: inline float Min(float v1, float v2) */
            fVar54 = (float)NEON_fminnm(fVar54,0x40400000);
            this->m_nPedZoom = (int)fVar54;
          }
        }
      }
      else {
        CamControl::fInitialDistance_1 = 0.0;
      }
    }
    CamControl::ReqMode = 4;
    iVar21 = this->m_nPedZoom;
    if (iVar21 == 3) {
      uVar38 = (ulong)this->ActiveCam;
      pfVar43 = &this->Cams[uVar38].m_fTargetZoomGroundThree;
    }
    else if (iVar21 == 1) {
      uVar38 = (ulong)this->ActiveCam;
      pfVar43 = &this->Cams[uVar38].m_fTargetZoomGroundOne;
    }
    else {
      uVar38 = (ulong)this->ActiveCam;
      pfVar43 = &this->Cams[uVar38].m_fTargetZoomGroundTwo;
    }
    fVar69 = *pfVar43;
    this->m_fPedZoomBase = fVar69;
    fVar54 = CTimer::ms_fTimeStep;
    if (this->m_bUseScriptZoomValuePed == false) {
      fVar73 = this->m_fPedZoomSmoothed;
      if (this->m_bFailedCullZoneTestPreviously == false) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar72 = fVar69;
        if (fVar69 <= fVar73) {
          fVar73 = fVar73 + CTimer::ms_fTimeStep * -0.12;
          if (fVar69 <= fVar73) goto LAB_005b6444;
        }
        else {
          fVar73 = fVar73 + CTimer::ms_fTimeStep * 0.12;
          if (fVar73 <= fVar69) {
LAB_005b6444:
            fVar72 = fVar73;
          }
        }
        if (fVar69 != 0.0 || iVar21 != 3) {
          fVar69 = fVar72;
        }
        goto LAB_005b6454;
      }
                    /* Begin: inline float GetTimeStep(void) */
      fVar69 = 0.5;
      if (0.5 <= fVar73) {
        fVar73 = fVar73 + CTimer::ms_fTimeStep * -0.12;
        if (0.5 <= fVar73) goto LAB_005b6388;
      }
      else {
        fVar73 = fVar73 + CTimer::ms_fTimeStep * 0.12;
        fVar69 = 0.5;
        if (fVar73 <= 0.5) {
LAB_005b6388:
          fVar69 = fVar73;
        }
      }
      fVar73 = 0.7;
    }
    else {
                    /* Begin: inline float GetTimeStep(void) */
      fVar73 = this->m_fPedZoomSmoothed;
      fVar69 = this->m_fPedZoomValueScript;
      if (fVar69 <= fVar73) {
        fVar73 = fVar73 + CTimer::ms_fTimeStep * -0.12;
        if (fVar69 <= fVar73) goto LAB_005b617c;
      }
      else {
        fVar73 = fVar73 + CTimer::ms_fTimeStep * 0.12;
        if (fVar73 <= fVar69) {
LAB_005b617c:
          fVar69 = fVar73;
        }
      }
LAB_005b6454:
      fVar73 = 0.0;
    }
    this->m_fPedZoomSmoothed = fVar69;
                    /* Begin: inline void WellBufferMe(float TheTarget, float * TheValueToChange,
                       float * ValueSpeedSoFar, float TopSpeed, float SpeedStep, bool IsAnAngle)
                       Unresolved local var: float DeltaChange@[???]
                       Unresolved local var: float ReqSpeed@[???] */
    fVar72 = this->Cams[uVar38].m_fCloseInPedHeightOffset;
    fVar65 = this->Cams[uVar38].m_fCloseInPedHeightOffsetSpeed;
    fVar73 = (fVar73 - fVar72) * 0.1;
    fVar60 = fVar73 - fVar65;
    fVar63 = ABS(fVar60) * 0.025;
    fVar69 = fVar54 * fVar63;
    if (fVar60 <= 0.0) {
      fVar69 = -(fVar54 * fVar63);
    }
    fVar65 = fVar65 + fVar69;
    this->Cams[uVar38].m_fCloseInPedHeightOffsetSpeed = fVar65;
    if (((fVar73 < 0.0) && (fVar65 < fVar73)) ||
       ((uVar50 = (ulong)(uint)fVar65, 0.0 < fVar73 && (fVar73 < fVar65)))) {
      this->Cams[uVar38].m_fCloseInPedHeightOffsetSpeed = fVar73;
      uVar50 = (ulong)(uint)fVar73;
    }
    fVar54 = (float)NEON_fminnm(fVar54,0x41200000);
    this->Cams[uVar38].m_fCloseInPedHeightOffset = fVar72 + fVar54 * (float)uVar50;
    bVar17 = CCullZones::CamStairsForPlayer();
    if (bVar17) {
      pCVar28 = CCullZones::FindZoneWithStairsAttributeForPlayer();
      bVar17 = pCVar28 != (CAttributeZone *)0x0;
    }
    else {
      pCVar28 = (CAttributeZone *)0x0;
      bVar17 = false;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
    pRVar45 = (RwV3d *)&(this->pTargetEntity->super_CPlaceable).m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pRVar45 = (RwV3d *)&pCVar33->tx;
    }
    bVar18 = CGarages::IsPointInAGarageCameraZone((CVector)*pRVar45);
    if ((bVar17) || (bVar18)) {
                    /* Begin: lexical_block_3_4_9 - Disjoint
                       Unresolved local var: CVector doorDir@[???]
                       Unresolved local var: CVector player@[???]
                       Unresolved local var: CVector door1@[???]
                       Unresolved local var: CVector door2@[???]
                       Unresolved local var: CVector directionOfDoor1@[???]
                       Unresolved local var: CVector directionOfDoor2@[???] */
      if (((this->m_bGarageFixedCamPositionSet == false) && (this->m_bLookingAtPlayer != false)) &&
         ((pCVar29 = this->pToGarageWeAreIn, bVar17 || (pCVar29 != (CGarage *)0x0)))) {
                    /* Begin: lexical_block_3_4_9_0 - Disjoint
                       Unresolved local var: float HeightUp@[???]
                       Unresolved local var: float GroundZ@[???]
                       Unresolved local var: bool GroundFound@[???] */
        if (pCVar29 == (CGarage *)0x0) {
          iVar21 = 1;
          local_b0.z = this->Cams[this->ActiveCam].Source.super_RwV3d.z;
          local_b0.x = this->Cams[this->ActiveCam].Source.super_RwV3d.x;
          local_b0.y = this->Cams[this->ActiveCam].Source.super_RwV3d.y;
          if (pCVar28 == (CAttributeZone *)0x0) goto LAB_005b6f20;
                    /* Begin: lexical_block_3_4_9_0_1
                       Unresolved local var: bool bFoundExitDirn@[???]
                       Unresolved local var: CVector vecTestExitDirn@[???]
                       Unresolved local var: float fMaxZoneDim@[???]
                       Unresolved local var: CVector vecTestExitPos@[???] */
          CVar77 = CZoneDef::FindCenter(&pCVar28->ZoneDef);
          unaff_s11 = CVar77.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
          pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
          if (pCVar33 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar33->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_118.m_vecPosition.super_RwV3d.z = 0.0;
          local_118.m_vecPosition.super_RwV3d.y =
               (pCVar3->m_translate).super_RwV3d.y - CVar77.super_RwV3d.y;
          local_118.m_vecPosition.super_RwV3d.x =
               (pCVar3->m_translate).super_RwV3d.x - CVar77.super_RwV3d.x;
          CVector::Normalise(&local_118.m_vecPosition);
          sVar9 = (pCVar28->ZoneDef).Vec1X;
          sVar10 = (pCVar28->ZoneDef).Vec2X;
          sVar11 = (pCVar28->ZoneDef).Vec1Y;
          sVar12 = (pCVar28->ZoneDef).Vec2Y;
          iVar21 = -(int)sVar9;
          if (-1 < sVar9) {
            iVar21 = (int)sVar9;
          }
          iVar37 = -(int)sVar10;
          if (-1 < sVar10) {
            iVar37 = (int)sVar10;
          }
          iVar41 = -(int)sVar11;
          if (-1 < sVar11) {
            iVar41 = (int)sVar11;
          }
          iVar46 = -(int)sVar12;
          if (-1 < sVar12) {
            iVar46 = (int)sVar12;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
          if (iVar37 + iVar21 <= iVar46 + iVar41) {
            iVar21 = iVar41;
            iVar37 = iVar46;
          }
          pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
          if (pCVar33 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar33->tx;
          }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar54 = (float)(iVar21 + iVar37) + (float)(iVar21 + iVar37);
          local_c0.x = (pCVar3->m_translate).super_RwV3d.x +
                       fVar54 * local_118.m_vecPosition.super_RwV3d.x;
          local_c0.y = (pCVar3->m_translate).super_RwV3d.y +
                       fVar54 * local_118.m_vecPosition.super_RwV3d.y;
          local_c0.z = (pCVar3->m_translate).super_RwV3d.z +
                       fVar54 * local_118.m_vecPosition.super_RwV3d.z;
          bVar18 = CWorld::GetIsLineOfSightClear
                             (&pCVar3->m_translate,(CVector *)&local_c0,true,false,false,false,false
                              ,false,true);
          if (bVar18) {
LAB_005b6cd8:
            local_b0.z = local_c0.z;
            local_b0.x = local_c0.x;
            local_b0.y = local_c0.y;
          }
          else {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
            pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_c0.x = (pCVar3->m_translate).super_RwV3d.x -
                         local_118.m_vecPosition.super_RwV3d.x * fVar54;
            local_c0.y = (pCVar3->m_translate).super_RwV3d.y -
                         local_118.m_vecPosition.super_RwV3d.y * fVar54;
            local_c0.z = (pCVar3->m_translate).super_RwV3d.z -
                         local_118.m_vecPosition.super_RwV3d.z * fVar54;
            bVar18 = CWorld::GetIsLineOfSightClear
                               (&pCVar3->m_translate,(CVector *)&local_c0,true,false,false,false,
                                false,false,true);
            if (bVar18) goto LAB_005b6cd8;
          }
          iVar21 = 1;
          uVar50 = CVar77.super_RwV3d._0_8_;
          pCVar29 = this->pToGarageWeAreIn;
          if (pCVar29 == (CGarage *)0x0) goto LAB_005b6cfc;
LAB_005b6f28:
          uVar56 = pCVar29->MaxX;
          uVar58 = pCVar29->MinY;
          uVar50 = CONCAT44((pCVar29->MaxY + (float)uVar58) * 0.5,
                            (pCVar29->MinX + (float)uVar56) * 0.5);
LAB_005b6f44:
          unaff_s11 = 0.0;
        }
        else {
                    /* Begin: lexical_block_3_4_9_0_0 - Disjoint
                       Unresolved local var: CObject * pDoor2@[???]
                       Unresolved local var: CObject * pDoor1@[???] */
          CGarage::FindDoorsWithGarage(pCVar29,(CObject **)&local_118,(CObject **)&local_d0);
          if ((CObject *)local_118.m_vecPosition.super_RwV3d._0_8_ == (CObject *)0x0) {
            if (CONCAT44(local_d0.super_RwV3d.y,local_d0.super_RwV3d.x) != 0) {
              iVar21 = 2;
              goto LAB_005b6f20;
            }
            pCVar35 = (CObject *)this->pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (pCVar35->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar3 = &(pCVar35->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
            local_b0.x = (pCVar3->m_translate).super_RwV3d.x;
            pRVar45 = &local_c0;
          }
          else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (((CPhysical *)local_118.m_vecPosition.super_RwV3d._0_8_)->super_CEntity).
                      super_CPlaceable.m_pMat;
            pCVar3 = &(((CPhysical *)local_118.m_vecPosition.super_RwV3d._0_8_)->super_CEntity).
                      super_CPlaceable.m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
            local_b0.x = (pCVar3->m_translate).super_RwV3d.x;
            pRVar45 = &local_b0;
            pCVar33 = (((CPhysical *)local_118.m_vecPosition.super_RwV3d._0_8_)->super_CEntity).
                      super_CPlaceable.m_pMat;
            pCVar35 = (CObject *)local_118.m_vecPosition.super_RwV3d._0_8_;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar3 = &(pCVar35->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar33 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar33->tx;
          }
          iVar21 = 1;
          local_b0.y = (pCVar3->m_translate).super_RwV3d.y;
          pRVar45->z = 0.0;
LAB_005b6f20:
          pCVar29 = this->pToGarageWeAreIn;
          if (pCVar29 != (CGarage *)0x0) goto LAB_005b6f28;
LAB_005b6cfc:
          local_b0.z = 0.0;
          if (pCVar28 == (CAttributeZone *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
            pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
            uVar50._0_4_ = (pCVar3->m_translate).super_RwV3d.x;
            uVar50._4_4_ = (pCVar3->m_translate).super_RwV3d.y;
            goto LAB_005b6f44;
          }
        }
        pRVar45 = &local_b0;
        if (iVar21 != 1) {
          pRVar45 = &local_c0;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar69 = (float)(uVar50 >> 0x20);
        fVar54 = (float)uVar50;
        local_d0.super_RwV3d.x = pRVar45->x - fVar54;
        local_d0.super_RwV3d.y = pRVar45->y - fVar69;
        local_d0.super_RwV3d.z = pRVar45->z - unaff_s11;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
        pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar33->tx;
        }
        fVar63 = (pCVar3->m_translate).super_RwV3d.x;
        fVar65 = (pCVar3->m_translate).super_RwV3d.y;
        fVar60 = (pCVar3->m_translate).super_RwV3d.z;
        fVar72 = CWorld::FindGroundZFor3DCoord
                           (fVar63,fVar65,fVar60,(bool *)&local_118,(CEntity **)0x0);
        local_d0.super_RwV3d.z = 0.0;
        fVar73 = fVar60 + -0.2;
        if (local_118.m_vecPosition.super_RwV3d.x._0_1_ != false) {
          fVar73 = fVar72;
        }
        if (iVar21 == 1) {
          pCVar29 = this->pToGarageWeAreIn;
          CVector::Normalise(&local_d0);
          uVar66 = local_b0._0_8_;
          if ((!bVar17) || (pCVar29 != (CGarage *)0x0)) goto LAB_005b707c;
          if (pCVar28 == (CAttributeZone *)0x0) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            uVar66 = NEON_fmov(0x40700000,4);
            uVar38 = CONCAT44(local_b0.y + (float)((ulong)uVar66 >> 0x20) * local_d0.super_RwV3d.y,
                              local_b0.x + (float)uVar66 * local_d0.super_RwV3d.x);
            goto joined_r0x005b7084;
          }
          sVar9 = (pCVar28->ZoneDef).Vec1X;
          sVar10 = (pCVar28->ZoneDef).Vec2X;
          sVar11 = (pCVar28->ZoneDef).Vec1Y;
          sVar12 = (pCVar28->ZoneDef).Vec2Y;
          iVar21 = -(int)sVar9;
          if (-1 < sVar9) {
            iVar21 = (int)sVar9;
          }
          iVar37 = -(int)sVar10;
          if (-1 < sVar10) {
            iVar37 = (int)sVar10;
          }
          iVar41 = -(int)sVar11;
          if (-1 < sVar11) {
            iVar41 = (int)sVar11;
          }
          iVar46 = -(int)sVar12;
          if (-1 < sVar12) {
            iVar46 = (int)sVar12;
          }
          if (iVar37 + iVar21 <= iVar46 + iVar41) {
            iVar21 = iVar41;
            iVar37 = iVar46;
          }
          fVar72 = (float)(iVar21 + iVar37) * 0.7 + 3.75;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          uVar38 = CONCAT44(fVar69 + local_d0.super_RwV3d.y * fVar72,
                            fVar54 + local_d0.super_RwV3d.x * fVar72);
          if (!bVar17) goto LAB_005b7088;
LAB_005b71a8:
          pCVar29 = this->pToGarageWeAreIn;
          uVar50 = uVar38;
          RVar59 = (RwReal)(uVar38 >> 0x20);
          fVar73 = fVar73 + 3.1;
        }
        else {
          CVector::Normalise(&local_d0);
          uVar66._4_4_ = local_c0.y;
          uVar66._0_4_ = local_c0.x;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
LAB_005b707c:
          uVar61 = NEON_fmov(0x41500000,4);
          uVar38 = CONCAT44(SUB84(uVar66,4) +
                            (float)((ulong)uVar61 >> 0x20) * local_d0.super_RwV3d.y,
                            (float)uVar66 + (float)uVar61 * local_d0.super_RwV3d.x);
joined_r0x005b7084:
          if (bVar17) goto LAB_005b71a8;
LAB_005b7088:
          if (this->m_nPedZoom != 4) goto LAB_005b71a8;
          pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar33 = (pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
          pCVar3 = &(pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
          ;
          if (pCVar33 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar33->tx;
          }
          pCVar29 = this->pToGarageWeAreIn;
          fVar73 = unaff_s11 + (pCVar3->m_translate).super_RwV3d.z + 2.1;
          RVar59 = fVar69;
          if ((pCVar29 != (CGarage *)0x0) && (pCVar29->MaxX < fVar73)) {
            fVar73 = pCVar29->MaxX;
          }
        }
                    /* Begin: inline void SetCamPositionForFixedMode(CCamera * this, CVector *
                       CamPosToGoTo, CVector * UpOffsets) */
        (this->m_vecFixedModeSource).super_RwV3d.x = (RwReal)uVar50;
        (this->m_vecFixedModeSource).super_RwV3d.y = RVar59;
        (this->m_vecFixedModeSource).super_RwV3d.z = fVar73;
        (this->m_vecFixedModeUpOffSet).super_RwV3d.x = 0.0;
        (this->m_vecFixedModeUpOffSet).super_RwV3d.y = 0.0;
        (this->m_vecFixedModeUpOffSet).super_RwV3d.z = 0.0;
        this->m_bGarageFixedCamPositionSet = true;
        if (pCVar29 == (CGarage *)0x0) goto LAB_005b655c;
                    /* Begin: lexical_block_3_4_9_1
                       Unresolved local var: CObject * pDoor2@[???]
                       Unresolved local var: CObject * pDoor1@[???]
                       Unresolved local var: CVector posForCamera@[???] */
        CGarage::FindDoorsWithGarage(pCVar29,(CObject **)&local_e8,&local_d8);
        fVar71 = 0.0;
        fVar75 = 0.0;
        fVar72 = 0.0;
        fVar70 = 0.0;
        fVar73 = 0.0;
        if ((CObject *)local_e8.super_RwV3d._0_8_ != (CObject *)0x0) {
          pCVar48 = *(CPlaceable **)
                     &((CEntity *)(local_e8.super_RwV3d._0_8_ + 0x1e8))->super_CPlaceable;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar33 = pCVar48->m_pMat;
          pCVar3 = &pCVar48->m_transform;
          if (pCVar33 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar33->tx;
          }
          fVar72 = (pCVar3->m_translate).super_RwV3d.x;
          fVar70 = (pCVar3->m_translate).super_RwV3d.y;
          fVar73 = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          if (pCVar33 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(pCVar48);
            CSimpleTransform::UpdateMatrix(&pCVar48->m_transform,pCVar48->m_pMat);
            pCVar33 = pCVar48->m_pMat;
          }
          local_118.m_vecPosition.super_RwV3d.z = pCVar33->zx;
          local_118.m_vecPosition.super_RwV3d._0_8_ = *(undefined8 *)pCVar33;
        }
        if (local_d8 == (CObject *)0x0) {
          fVar76 = 0.0;
          fVar74 = 0.0;
          if ((CObject *)local_e8.super_RwV3d._0_8_ == (CObject *)0x0) goto LAB_005b72e8;
LAB_005b72b4:
          if (local_d8 != (CObject *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar73 = fVar73 + (fVar74 - fVar73) * 0.5;
            fVar72 = fVar72 + (fVar75 - fVar72) * 0.5;
            fVar70 = fVar70 + (fVar76 - fVar70) * 0.5;
          }
        }
        else {
          pCVar48 = (CPlaceable *)local_d8->m_pRelatedDummy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar33 = pCVar48->m_pMat;
          pCVar3 = &pCVar48->m_transform;
          if (pCVar33 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar33->tx;
          }
          fVar75 = (pCVar3->m_translate).super_RwV3d.x;
          fVar76 = (pCVar3->m_translate).super_RwV3d.y;
          fVar74 = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          if (pCVar33 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(pCVar48);
            CSimpleTransform::UpdateMatrix(&pCVar48->m_transform,pCVar48->m_pMat);
            pCVar33 = pCVar48->m_pMat;
          }
          local_118.m_vecPosition.super_RwV3d.z = pCVar33->zx;
          local_118.m_vecPosition.super_RwV3d._0_8_ = *(undefined8 *)pCVar33;
          fVar71 = fVar75;
          if ((CObject *)local_e8.super_RwV3d._0_8_ != (CObject *)0x0) goto LAB_005b72b4;
LAB_005b72e8:
          fVar73 = fVar74;
          fVar72 = fVar71;
          fVar70 = fVar76;
          if (local_d8 == (CObject *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_118.m_vecPosition.super_RwV3d.z = 0.0;
            local_118.m_vecPosition.super_RwV3d.y = fVar65 - fVar69;
            local_118.m_vecPosition.super_RwV3d.x = fVar63 - fVar54;
            CVector::Normalise(&local_118.m_vecPosition);
            fVar73 = fVar60;
            fVar72 = fVar63;
            fVar70 = fVar65;
          }
        }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetCamPositionForFixedMode(CCamera * this, CVector *
                       CamPosToGoTo, CVector * UpOffsets) */
        (this->m_vecFixedModeUpOffSet).super_RwV3d.x = 0.0;
        (this->m_vecFixedModeUpOffSet).super_RwV3d.y = 0.0;
        (this->m_vecFixedModeUpOffSet).super_RwV3d.z = 0.0;
        (this->m_vecFixedModeSource).super_RwV3d.x =
             fVar72 - local_118.m_vecPosition.super_RwV3d.x * 10.0;
        (this->m_vecFixedModeSource).super_RwV3d.y =
             fVar70 - local_118.m_vecPosition.super_RwV3d.y * 10.0;
        (this->m_vecFixedModeSource).super_RwV3d.z =
             (fVar73 - local_118.m_vecPosition.super_RwV3d.z * 10.0) + 2.0;
        this->m_bGarageFixedCamPositionSet = true;
        bVar18 = CGarages::CameraShouldBeOutside();
        if (!bVar17) goto LAB_005b6564;
LAB_005b6568:
        if ((this->m_bLookingAtPlayer != false) && (this->m_bGarageFixedCamPositionSet != false)) {
          if ((bVar17) || (this->pToGarageWeAreIn != (CGarage *)0x0)) {
            CamControl::ReqMode = 0xf;
            this->m_bPlayerIsInGarage = true;
          }
          goto LAB_005b65b4;
        }
      }
      else {
LAB_005b655c:
        bVar18 = CGarages::CameraShouldBeOutside();
        if (bVar17) goto LAB_005b6568;
LAB_005b6564:
        if (bVar18 != false) goto LAB_005b6568;
      }
      if (this->m_bPlayerIsInGarage != false) {
        this->m_bJustCameOutOfGarage = true;
        this->m_bPlayerIsInGarage = false;
      }
      CamControl::ReqMode = 4;
    }
    else {
      if (this->m_bPlayerIsInGarage != false) {
        this->m_bJustCameOutOfGarage = true;
        this->m_bPlayerIsInGarage = false;
      }
      this->m_bGarageFixedCamPositionSet = false;
    }
LAB_005b65b4:
                    /* Begin: lexical_block_3_4_10 - Disjoint
                       Unresolved local var: Int32 ndx@[???] */
    if (CWorld::Players[0].pPed == (CPlayerPed *)0x0) goto switchD_005b65f0_caseD_2d;
                    /* Begin: inline void SetInstanceIndex(int index) */
    CHID::currentInstanceIndex = 0;
    sVar9 = (this->PlayerWeaponMode).Mode;
    switch(sVar9) {
    case 0x2d:
    case 0x37:
    case 0x41:
      break;
    case 0x2e:
      pCVar22 = FindPlayerPed(-1);
      if ((pCVar22->super_CPed).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0)
      goto switchD_005b65f0_caseD_2f;
      break;
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
switchD_005b65f0_caseD_2f:
                    /* Begin: inline bool IsTargetingActive(CCamera * this) */
      pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
                    /* Begin: inline bool Using1stPersonWeaponMode(CCamera * this) */
      if (((pCVar22 == (CPlayerPed *)0x0) ||
          ((pCVar22 = FindPlayerPed(-1),
           ((byte)((pCVar22->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) == 0 &&
           (pCVar22 = FindPlayerPed(-1), (pCVar22->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0)
           ))) && ((uVar32 = (ushort)(this->PlayerWeaponMode).Mode - 7, 0x3a < uVar32 ||
                   ((1L << ((ulong)uVar32 & 0x3f) & 0x40010c008000003U) == 0)))) break;
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar23 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar23 = CPad::GetPad(0);
      }
      bVar18 = CPad::GetExitTargeting(pCVar23);
      if (!bVar18) break;
                    /* Begin: inline void ClearPlayerWeaponMode(CCamera * this) */
      (this->PlayerWeaponMode).Mode = 0;
      (this->PlayerWeaponMode).MaxZoom = 1;
      (this->PlayerWeaponMode).MinZoom = -1;
      (this->PlayerWeaponMode).Duration = 0.0;
      pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline int32 GetPedState(CPed * this) */
      if ((pCVar22 == (CPlayerPed *)0x0) ||
         (pCVar22 = FindPlayerPed(-1), (pCVar22->super_CPed).m_nPedState != PED_SNIPER_MODE)) break;
      pCVar22 = FindPlayerPed(-1);
      CPed::SetPedState(&pCVar22->super_CPed,PED_IDLE);
      goto joined_r0x005b68c8;
    default:
      if (sVar9 != 0) goto switchD_005b65f0_caseD_2f;
    }
switchD_005b65f0_caseD_2d:
joined_r0x005b68c8:
    if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
      CHID::currentInstanceIndex = 1;
      sVar9 = (this->PlayerWeaponMode).Mode;
      switch(sVar9) {
      case 0x2d:
      case 0x37:
      case 0x41:
        break;
      case 0x2e:
        pCVar22 = FindPlayerPed(-1);
        if ((pCVar22->super_CPed).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0)
        goto switchD_005b662c_caseD_2f;
        break;
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3c:
      case 0x3d:
      case 0x3e:
      case 0x3f:
      case 0x40:
switchD_005b662c_caseD_2f:
        pCVar22 = FindPlayerPed(-1);
        if (((pCVar22 != (CPlayerPed *)0x0) &&
            ((pCVar22 = FindPlayerPed(-1),
             ((byte)((pCVar22->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) != 0 ||
             (pCVar22 = FindPlayerPed(-1),
             (pCVar22->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0)))) ||
           ((uVar32 = (ushort)(this->PlayerWeaponMode).Mode - 7, uVar32 < 0x3b &&
            ((1L << ((ulong)uVar32 & 0x3f) & 0x40010c008000003U) != 0)))) {
          pCVar23 = currentPad;
          if (currentPad == (CPad *)0x0) {
            pCVar23 = CPad::GetPad(0);
          }
          bVar18 = CPad::GetExitTargeting(pCVar23);
          if (bVar18) {
            (this->PlayerWeaponMode).Mode = 0;
            (this->PlayerWeaponMode).MaxZoom = 1;
            (this->PlayerWeaponMode).MinZoom = -1;
            (this->PlayerWeaponMode).Duration = 0.0;
            pCVar22 = FindPlayerPed(-1);
            if ((pCVar22 != (CPlayerPed *)0x0) &&
               (pCVar22 = FindPlayerPed(-1), (pCVar22->super_CPed).m_nPedState == PED_SNIPER_MODE))
            {
              pCVar22 = FindPlayerPed(-1);
              CPed::SetPedState(&pCVar22->super_CPed,PED_IDLE);
            }
          }
        }
        break;
      default:
        if (sVar9 != 0) goto switchD_005b662c_caseD_2f;
      }
    }
                    /* Begin: inline void SetInstanceIndex(int index) */
    CHID::currentInstanceIndex = 0;
    pCVar22 = FindPlayerPed(-1);
    if ((pCVar22 != (CPlayerPed *)0x0) &&
       (pCVar22 = FindPlayerPed(-1),
       (pCVar22->super_CPed).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0)) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar23 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar23 = CPad::GetPad(0);
      }
      bVar18 = CPad::CycleWeaponLeftJustDown(pCVar23);
      if ((!bVar18) || (bVar18 = CHID::Implements(HID_MAPPING_PREV_WEAPON), bVar18)) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        pCVar23 = currentPad;
        if (currentPad == (CPad *)0x0) {
          pCVar23 = CPad::GetPad(0);
        }
        bVar18 = CPad::CycleWeaponRightJustDown(pCVar23);
        if ((!bVar18) || (bVar18 = CHID::Implements(HID_MAPPING_NEXT_WEAPON), bVar18))
        goto LAB_005b66c0;
      }
      pCVar22 = FindPlayerPed(-1);
      CPlayerPed::ClearWeaponTarget(pCVar22);
      pCVar22 = FindPlayerPed(-1);
      pCVar34 = (pCVar22->super_CPed).m_pPlayerData;
      *(ushort *)&pCVar34->field_0x48 = *(ushort *)&pCVar34->field_0x48 & 0xfff7;
    }
LAB_005b66c0:
    sVar9 = (this->m_PlayerMode).Mode;
    if (sVar9 != 0) {
      CamControl::ReqMode = sVar9;
    }
    uVar31 = (this->PlayerWeaponMode).Mode;
    if ((uVar31 == 0) || (bVar17)) goto LAB_005b4d98;
    if ((uVar31 < 0x34) && ((1L << ((ulong)uVar31 & 0x3f) & 0x8600400000180U) != 0)) {
LAB_005b66fc:
      bVar17 = false;
      CamControl::ReqMode = uVar31;
                    /* Begin: inline int32 GetPedState(CPed * this) */
      if ((uVar31 != 0x25) &&
         (((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedState == PED_SEEK_CAR))
      {
                    /* Begin: inline bool GetWeaponFirstPersonOn(CCam * this) */
        pCVar26 = this->Cams[this->ActiveCam].CamTargetEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline bool GetFirstPersonWeaponMode(CWeapon * this) */
        if ((pCVar26 != (CEntity *)0x0) &&
           ((((byte)pCVar26->m_info & 7) == 3 &&
            (*(char *)((long)&pCVar26[0x13].m_pRwObject +
                      (long)*(char *)((long)&pCVar26[0x17].pReferences + 4) * 0x20 + 4) != '\0'))))
        goto LAB_005b7ae0;
        bVar17 = false;
        CamControl::ReqMode = 4;
      }
    }
    else {
      bVar8 = this->ActiveCam;
                    /* Begin: inline bool GetWeaponFirstPersonOn(CCam * this) */
      pCVar26 = this->Cams[bVar8].CamTargetEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline bool GetFirstPersonWeaponMode(CWeapon * this) */
      if (((pCVar26 != (CEntity *)0x0) && (((byte)pCVar26->m_info & 7) == 3)) &&
         (*(char *)((long)&pCVar26[0x13].m_pRwObject +
                   (long)*(char *)((long)&pCVar26[0x17].pReferences + 4) * 0x20 + 4) != '\0'))
      goto LAB_005b66fc;
      if (CamControl::ReqMode != 0x25) {
                    /* Begin: lexical_block_3_4_18 - Disjoint
                       Unresolved local var: float Crim_Player_Cam_Angle@[???]
                       Unresolved local var: float CurrentDistOnGround@[???]
                       Unresolved local var: float DistanceOnGround@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float CrimToPlayerDist@[???]
                       Unresolved local var: float PlayerToCamDistance@[???]
                       Unresolved local var: float PlayerToCrimAngle@[???]
                       Unresolved local var: float PlayerToCamAngle@[???]
                       Unresolved local var: bool TargetDyingOrDead@[???]
                       Unresolved local var: CVector PlayerToCrimVector@[???]
                       Unresolved local var: CVector PlayerToCamVector@[???]
                       Unresolved local var: CVector PlayerPos@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar54 = (this->m_cvecAimingTargetCoors).super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
        fVar69 = (this->m_cvecAimingTargetCoors).super_RwV3d.y;
        fVar73 = this->Cams[bVar8].Source.super_RwV3d.x;
        pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar33->tx;
        }
        fVar60 = (pCVar3->m_translate).super_RwV3d.x;
        fVar72 = (pCVar3->m_translate).super_RwV3d.y;
        fVar63 = this->Cams[bVar8].Source.super_RwV3d.y;
                    /* Begin: lexical_block_3_4_18_3 - Disjoint
                       Unresolved local var: float DistToUseRePedStatus@[???]
                       Unresolved local var: CPed * pTarget@[???] */
        pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((pCVar22->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0) ||
           (pCVar22 = FindPlayerPed(-1),
           ((byte)((pCVar22->super_CPed).m_pEntLockOnTarget)->m_info & 7) != 3)) {
          pCVar26 = (CEntity *)0x0;
        }
        else {
          pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
          pCVar26 = (pCVar22->super_CPed).m_pEntLockOnTarget;
        }
        pCVar22 = FindPlayerPed(-1);
        if ((((pCVar22->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) ||
            (pCVar22 = FindPlayerPed(-1),
            ((byte)((pCVar22->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) != 0)) ||
           (bVar17 = CHID::IsReleased(HID_MAPPING_ATTACK), bVar17)) {
          fVar54 = fVar54 - fVar60;
          fVar69 = fVar69 - fVar72;
                    /* Begin: lexical_block_3_4_18_3_6 - Disjoint
                       Unresolved local var: float SpecialFixedSyphonDist@[???] */
          if (pCVar26 == (CEntity *)0x0) {
            bVar17 = false;
            fVar65 = 0.0;
          }
          else {
            bVar17 = ((uint)pCVar26[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y &
                     0xfffffffe) == 0x36;
            fVar65 = 3.0;
            if (!bVar17) {
              fVar65 = 0.0;
            }
          }
          fVar73 = CGeneral::GetATanOfXY(fVar73 - fVar60,fVar63 - fVar72);
          CGeneral::GetATanOfXY(fVar54,fVar69);
          CamControl::ReqMode = (this->PlayerWeaponMode).Mode;
          if (((CamControl::ReqMode == 0x35) && (bVar17)) &&
             (pCVar22 = FindPlayerPed(-1),
             (pCVar22->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0)) {
            bVar17 = this->Cams[this->ActiveCam].Mode != 0x23;
            if (this->m_uiTransitionState == '\0') {
              fVar72 = fVar65;
              if (!bVar17) goto LAB_005b7a7c;
            }
            else {
              if (bVar17) goto LAB_005b7ac8;
LAB_005b7a7c:
              pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
              fVar72 = 4.0;
              if (((byte)((pCVar22->super_CPed).m_pEntLockOnTarget)->m_info & 7) != 3) {
                fVar72 = fVar65;
              }
            }
            if (fVar72 <= SQRT(fVar69 * fVar69 + fVar54 * fVar54)) goto LAB_005b7ac8;
            fVar54 = 5.6;
            CamControl::ReqMode = 0x23;
          }
          else {
LAB_005b7ac8:
            fVar54 = 0.0;
            if (CamControl::ReqMode != 0x23) {
              bVar17 = false;
              CamControl()::PlaceForFixedWhenSniperFound = 0;
              goto LAB_005b4d98;
            }
          }
          if ((CamControl()::PlaceForFixedWhenSniperFound & 1) == 0) {
                    /* Begin: lexical_block_3_4_18_3_6_5
                       Unresolved local var: CEntity * TempHit@[???]
                       Unresolved local var: CColPoint TempCol@[???]
                       Unresolved local var: CVector TheFixedCamPositionToGoTo@[???] */
            local_d8 = (CObject *)0x0;
                    /* Begin: inline float Cos(float f) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
            pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
            local_e8.super_RwV3d._0_8_ = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d;
            local_e8.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
            fVar69 = cosf(fVar73);
            local_e8.super_RwV3d.x = local_e8.super_RwV3d.x + fVar69 * fVar54;
                    /* Begin: inline float Sin(float f) */
            fVar69 = sinf(fVar73);
            local_e8.super_RwV3d.y = local_e8.super_RwV3d.y + fVar69 * fVar54;
            local_e8.super_RwV3d.z = local_e8.super_RwV3d.z + 1.15;
            bVar17 = CWorld::ProcessLineOfSight
                               (&pCVar3->m_translate,&local_e8,&local_118,(CEntity **)&local_d8,true
                                ,false,false,true,false,true,true,false);
                    /* Begin: inline void SetCamPositionForFixedMode(CCamera * this, CVector *
                       CamPosToGoTo, CVector * UpOffsets) */
            if (bVar17) {
              (this->m_vecFixedModeSource).super_RwV3d.z = local_118.m_vecPosition.super_RwV3d.z;
              pCVar35 = (CObject *)local_118.m_vecPosition.super_RwV3d._0_8_;
            }
            else {
                    /* Begin: inline void SetCamPositionForFixedMode(CCamera * this, CVector *
                       CamPosToGoTo, CVector * UpOffsets) */
              (this->m_vecFixedModeSource).super_RwV3d.z = local_e8.super_RwV3d.z;
              pCVar35 = (CObject *)local_e8.super_RwV3d._0_8_;
            }
            *(CObject **)&(this->m_vecFixedModeSource).super_RwV3d = pCVar35;
            bVar17 = false;
            (this->m_vecFixedModeUpOffSet).super_RwV3d.x = 0.0;
            (this->m_vecFixedModeUpOffSet).super_RwV3d.y = 0.0;
            (this->m_vecFixedModeUpOffSet).super_RwV3d.z = 0.0;
            this->m_bGarageFixedCamPositionSet = false;
            CamControl()::PlaceForFixedWhenSniperFound = 1;
            goto LAB_005b4d98;
          }
        }
      }
LAB_005b7ae0:
      bVar17 = false;
    }
    goto LAB_005b4d98;
  }
  if (bVar8 != 2) goto LAB_005b7ae0;
  if (this->pTargetEntity[0x13].super_CPlaceable.m_transform.m_heading == 8.40779e-45) {
    bVar17 = false;
    CamControl::ReqMode = 3;
    goto LAB_005b4d98;
  }
                    /* Begin: lexical_block_3_3 - Disjoint
                       Unresolved local var: int32 iVehicleType@[???]
                       Unresolved local var: int PositionInArray@[???]
                       Unresolved local var: eVehicleAppearance VehicleApperance@[???] */
  if (this->m_WideScreenOn == false) {
    if (this->m_bFailedCullZoneTestPreviously == false) {
      if (((this->m_bLookingAtPlayer == false) && (this->WhoIsInControlOfTheCamera != 2)) ||
         (bVar17 = CGameLogic::IsCoopGameGoingOn(), bVar17)) goto LAB_005b6038;
                    /* Begin: lexical_block_3_3_0 - Disjoint
                       Unresolved local var: int nMaxZoom@[???] */
      HVar19 = CHID::GetInputType();
      if ((HVar19 == HID_INPUT_TYPE_JOYPAD) ||
         (HVar19 = CHID::GetInputType(), HVar19 == HID_INPUT_TYPE_TOUCH)) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        pCVar23 = currentPad;
        if (currentPad == (CPad *)0x0) {
          pCVar23 = CPad::GetPad(0);
        }
        bVar17 = CPad::CycleCameraModeDownJustDown(pCVar23);
        iVar21 = CamControl::nZoomDir;
        if (bVar17) {
          iVar37 = this->m_nCarZoom + CamControl::nZoomDir;
          this->m_nCarZoom = iVar37;
          if (iVar37 < 4) {
            if (-1 < iVar37) goto LAB_005b73a8;
            iVar40 = 1;
          }
          else {
            iVar40 = 2;
          }
          CamControl::nZoomDir = -iVar21;
          this->m_nCarZoom = iVar40;
        }
      }
LAB_005b73a8:
      HVar19 = CHID::GetInputType();
      if (HVar19 == HID_INPUT_TYPE_KEYBOARD) {
        bVar17 = CHID::IsReleased(HID_MAPPING_CAMERA_CLOSER);
        if (bVar17) {
          fVar54 = CHID::GetMappingWeight(HID_MAPPING_CAMERA_CLOSER);
          CamControl::fCarClicks = fVar54 + CamControl::fCarClicks;
          if (1.0 <= CamControl::fCarClicks) {
                    /* Begin: inline float Max(float v1, float v2) */
            this->m_nCarZoom = (int)(float)(this->m_nCarZoom + -1);
            CamControl::fCarClicks = 0.0;
          }
        }
        bVar17 = CHID::IsReleased(HID_MAPPING_CAMERA_FARTHER);
        if (bVar17) {
          fVar54 = CHID::GetMappingWeight(HID_MAPPING_CAMERA_FARTHER);
          CamControl::fCarClicks = CamControl::fCarClicks - fVar54;
          if (CamControl::fCarClicks <= -1.0) {
                    /* Begin: inline float Min(float v1, float v2) */
            fVar54 = (float)NEON_fminnm((float)(this->m_nCarZoom + 1),0x40400000);
            this->m_nCarZoom = (int)fVar54;
            CamControl::fCarClicks = 0.0;
          }
        }
      }
      if ((this->m_nCarZoom == 0) && (this->m_bDisableFirstPersonInCar != false)) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        pCVar23 = currentPad;
        if (currentPad == (CPad *)0x0) {
          pCVar23 = CPad::GetPad(0);
        }
        bVar17 = CPad::CycleCameraModeDownJustDown(pCVar23);
        if (bVar17) {
          this->m_nCarZoom = 1;
        }
      }
      if (((CamControl()::nInitialZoom & 1) == 0) &&
         (iVar21 = __cxa_guard_acquire(&CamControl()::nInitialZoom), iVar21 != 0)) {
        CamControl::nInitialZoom = this->m_nCarZoom;
        __cxa_guard_release(&CamControl()::nInitialZoom);
      }
      bVar17 = CTouchInterface::IsPinchZooming(WIDGET_LOOK,(CVector2D *)0x0,1);
      if (!bVar17) {
        CamControl::fInitialDistance = 0.0;
        cVar6 = this->m_bFailedCullZoneTestPreviously;
        goto joined_r0x005b7e6c;
      }
      bVar17 = CHID::Implements(HID_MAPPING_CAMERA_CLOSER);
      pCVar14 = CTouchInterface::m_pWidgets[0xaf];
                    /* Begin: lexical_block_3_3_0_4 - Disjoint
                       Unresolved local var: CWidgetRegionLook * pWidgetRegionLook@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
      if ((bVar17) || (CTouchInterface::m_pWidgets[0xaf] == (CWidget *)0x0)) goto LAB_005b6038;
      if (CamControl::fInitialDistance == 0.0) {
        (*CTouchInterface::m_pWidgets[0xaf]->_vptr_CWidget[6])(CTouchInterface::m_pWidgets[0xaf]);
        CamControl::nInitialZoom = this->m_nCarZoom;
        CamControl::fInitialDistance = extraout_s0;
      }
      (*pCVar14->_vptr_CWidget[6])(pCVar14);
      if (extraout_s0_00 - CamControl::fInitialDistance <= 250.0) {
        (*pCVar14->_vptr_CWidget[6])(pCVar14);
        if (125.0 < extraout_s0_01 - CamControl::fInitialDistance) {
          iVar21 = -1;
          goto LAB_005b7e3c;
        }
        (*pCVar14->_vptr_CWidget[6])(pCVar14);
        if (extraout_s0_04 - CamControl::fInitialDistance < -250.0) {
          iVar21 = 2;
          goto LAB_005b7e3c;
        }
        (*pCVar14->_vptr_CWidget[6])(pCVar14);
        if (extraout_s0_05 - CamControl::fInitialDistance < -125.0) {
          iVar21 = 1;
          goto LAB_005b7e3c;
        }
        iVar21 = this->m_nCarZoom;
      }
      else {
        iVar21 = -2;
LAB_005b7e3c:
        iVar21 = CamControl::nInitialZoom + iVar21;
        this->m_nCarZoom = iVar21;
      }
      fVar54 = (float)iVar21;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar54 <= 1.0) {
        fVar54 = 1.0;
      }
                    /* Begin: inline float Min(float v1, float v2) */
      fVar54 = (float)NEON_fminnm(fVar54,0x40400000);
      this->m_nCarZoom = (int)fVar54;
      cVar6 = this->m_bFailedCullZoneTestPreviously;
      goto joined_r0x005b7e6c;
    }
LAB_005b61d8:
    if ((this->m_nCarZoom | 4U) != 4) {
      CamControl::ReqMode = 0x12;
    }
  }
  else {
LAB_005b6038:
    cVar6 = this->m_bFailedCullZoneTestPreviously;
joined_r0x005b7e6c:
    if (cVar6 != '\0') goto LAB_005b61d8;
  }
  fVar54 = this->pTargetEntity[0x13].super_CPlaceable.m_transform.m_heading;
  if ((fVar54 == 7.00649e-45) && (fVar54 = 0.0, this->pTargetEntity->m_nModelIndex != 0x1cc)) {
    fVar54 = 7.00649e-45;
  }
  bVar17 = false;
  if (fVar54 == 0.0) {
    pCVar28 = (CAttributeZone *)0x0;
LAB_005b6a58:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
    pRVar45 = (RwV3d *)&(this->pTargetEntity->super_CPlaceable).m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pRVar45 = (RwV3d *)&pCVar33->tx;
    }
    bVar18 = CGarages::IsPointInAGarageCameraZone((CVector)*pRVar45);
    if ((bVar17) || (bVar18)) {
                    /* Begin: lexical_block_3_3_3_1 - Disjoint
                       Unresolved local var: CObject * pDoor1@[???]
                       Unresolved local var: CObject * pDoor2@[???] */
      local_e8.super_RwV3d._0_8_ = (CObject *)0x0;
      local_d8 = (CObject *)0x0;
      if ((((this->m_bGarageFixedCamPositionSet == false) && (this->m_bLookingAtPlayer != false)) ||
          (this->WhoIsInControlOfTheCamera == 2)) &&
         ((pCVar29 = this->pToGarageWeAreIn, pCVar28 != (CAttributeZone *)0x0 ||
          (pCVar29 != (CGarage *)0x0)))) {
                    /* Begin: lexical_block_3_3_3_1_0 - Disjoint
                       Unresolved local var: float HeightUp@[???]
                       Unresolved local var: float GroundZ@[???]
                       Unresolved local var: bool GroundFound@[???]
                       Unresolved local var: CVector doorDir@[???]
                       Unresolved local var: CVector door1@[???]
                       Unresolved local var: CVector door2@[???]
                       Unresolved local var: CVector directionOfDoor1@[???]
                       Unresolved local var: CVector directionOfDoor2@[???]
                       Unresolved local var: CVector posForCamera@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
        pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar33->tx;
        }
        fVar69 = (pCVar3->m_translate).super_RwV3d.x;
        fVar73 = (pCVar3->m_translate).super_RwV3d.y;
        fVar54 = (pCVar3->m_translate).super_RwV3d.z;
        if (pCVar29 == (CGarage *)0x0) {
          RVar36 = this->Cams[this->ActiveCam].Source.super_RwV3d.x;
          RVar39 = this->Cams[this->ActiveCam].Source.super_RwV3d.y;
          local_b0.x = RVar36;
          local_b0.y = RVar39;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
          local_b0.z = this->Cams[this->ActiveCam].Source.super_RwV3d.z;
          if (15.0 < SQRT((fVar73 - RVar39) * (fVar73 - RVar39) +
                          (fVar69 - RVar36) * (fVar69 - RVar36))) {
                    /* Begin: lexical_block_3_3_3_1_0_6
                       Unresolved local var: bool bFoundExitDirn@[???]
                       Unresolved local var: CVector vecTestExitDirn@[???]
                       Unresolved local var: float fMaxZoneDim@[???]
                       Unresolved local var: CVector vecTestExitPos@[???] */
            local_118.m_vecPosition.super_RwV3d._0_8_ = (CObject *)0x0;
            local_118.m_vecPosition.super_RwV3d.z = 0.0;
            CVector::Normalise(&local_118.m_vecPosition);
            sVar9 = (pCVar28->ZoneDef).Vec1X;
            sVar10 = (pCVar28->ZoneDef).Vec2X;
            sVar11 = (pCVar28->ZoneDef).Vec1Y;
            sVar12 = (pCVar28->ZoneDef).Vec2Y;
            iVar21 = -(int)sVar9;
            if (-1 < sVar9) {
              iVar21 = (int)sVar9;
            }
            iVar37 = -(int)sVar10;
            if (-1 < sVar10) {
              iVar37 = (int)sVar10;
            }
            iVar41 = -(int)sVar11;
            if (-1 < sVar11) {
              iVar41 = (int)sVar11;
            }
            iVar46 = -(int)sVar12;
            if (-1 < sVar12) {
              iVar46 = (int)sVar12;
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
            if (iVar37 + iVar21 <= iVar46 + iVar41) {
              iVar21 = iVar41;
              iVar37 = iVar46;
            }
            pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar72 = (float)(iVar21 + iVar37) + (float)(iVar21 + iVar37);
            local_c0.x = (pCVar3->m_translate).super_RwV3d.x +
                         fVar72 * local_118.m_vecPosition.super_RwV3d.x;
            local_c0.y = (pCVar3->m_translate).super_RwV3d.y +
                         fVar72 * local_118.m_vecPosition.super_RwV3d.y;
            local_c0.z = (pCVar3->m_translate).super_RwV3d.z +
                         fVar72 * local_118.m_vecPosition.super_RwV3d.z;
            bVar18 = CWorld::GetIsLineOfSightClear
                               (&pCVar3->m_translate,(CVector *)&local_c0,true,false,false,false,
                                false,false,true);
            if (!bVar18) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
              pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
              if (pCVar33 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar33->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              local_c0.x = (pCVar3->m_translate).super_RwV3d.x -
                           local_118.m_vecPosition.super_RwV3d.x * fVar72;
              local_c0.y = (pCVar3->m_translate).super_RwV3d.y -
                           local_118.m_vecPosition.super_RwV3d.y * fVar72;
              local_c0.z = (pCVar3->m_translate).super_RwV3d.z -
                           local_118.m_vecPosition.super_RwV3d.z * fVar72;
              bVar18 = CWorld::GetIsLineOfSightClear
                                 (&pCVar3->m_translate,(CVector *)&local_c0,true,false,false,false,
                                  false,false,true);
              if (!bVar18) goto LAB_005b7588;
            }
            local_b0.z = local_c0.z;
            local_b0.x = local_c0.x;
            local_b0.y = local_c0.y;
          }
LAB_005b7588:
          iVar21 = 1;
          pCVar29 = this->pToGarageWeAreIn;
          if (pCVar29 != (CGarage *)0x0) goto LAB_005b7590;
LAB_005b716c:
          local_b0.z = 0.0;
          if (pCVar28 == (CAttributeZone *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
            pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
            fVar69 = (pCVar3->m_translate).super_RwV3d.x;
            fVar73 = (pCVar3->m_translate).super_RwV3d.y;
            goto LAB_005b75ac;
          }
        }
        else {
          CGarage::FindDoorsWithGarage(pCVar29,(CObject **)&local_e8,&local_d8);
          if ((CObject *)local_e8.super_RwV3d._0_8_ != (CObject *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (((CPhysical *)local_e8.super_RwV3d._0_8_)->super_CEntity).super_CPlaceable.
                      m_pMat;
            pCVar2 = &(((CPhysical *)local_e8.super_RwV3d._0_8_)->super_CEntity).super_CPlaceable.
                      m_transform;
            pCVar3 = pCVar2;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (((CPhysical *)local_e8.super_RwV3d._0_8_)->super_CEntity).super_CPlaceable.
                      m_pMat;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar33->tx;
            }
            local_b0.y = (pCVar2->m_translate).super_RwV3d.y;
            local_b0.x = (pCVar3->m_translate).super_RwV3d.x;
            local_b0.z = 0.0;
            goto LAB_005b7588;
          }
          if (local_d8 == (CObject *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
            pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
            local_c0.z = 0.0;
            local_b0.x = (pCVar3->m_translate).super_RwV3d.x;
            local_b0.y = (pCVar3->m_translate).super_RwV3d.y;
            goto LAB_005b7588;
          }
          iVar21 = 2;
          pCVar29 = this->pToGarageWeAreIn;
          if (pCVar29 == (CGarage *)0x0) goto LAB_005b716c;
LAB_005b7590:
          fVar69 = (pCVar29->MinX + pCVar29->MaxX) * 0.5;
          fVar73 = (pCVar29->MinY + pCVar29->MaxY) * 0.5;
LAB_005b75ac:
          fVar54 = 0.0;
        }
        pRVar45 = &local_b0;
        if (iVar21 != 1) {
          pRVar45 = &local_c0;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_d0.super_RwV3d.x = pRVar45->x - fVar69;
        local_d0.super_RwV3d.y = pRVar45->y - fVar73;
        local_d0.super_RwV3d.z = pRVar45->z - fVar54;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (this->pTargetEntity->super_CPlaceable).m_pMat;
        pCVar3 = &(this->pTargetEntity->super_CPlaceable).m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar33->tx;
        }
        fVar70 = (pCVar3->m_translate).super_RwV3d.x;
        fVar71 = (pCVar3->m_translate).super_RwV3d.y;
        fVar65 = (pCVar3->m_translate).super_RwV3d.z;
        CWorld::FindGroundZFor3DCoord(fVar70,fVar71,fVar65,abStack_dc,(CEntity **)0x0);
        local_d0.super_RwV3d.z = 0.0;
        CVector::Normalise(&local_d0);
        fVar63 = 0.0;
        fVar75 = 0.0;
        fVar54 = 0.0;
        fVar72 = 0.0;
        fVar60 = 0.0;
        if ((CObject *)local_e8.super_RwV3d._0_8_ != (CObject *)0x0) {
          pCVar48 = *(CPlaceable **)
                     &((CEntity *)(local_e8.super_RwV3d._0_8_ + 0x1e8))->super_CPlaceable;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar33 = pCVar48->m_pMat;
          pCVar3 = &pCVar48->m_transform;
          if (pCVar33 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar33->tx;
          }
          fVar54 = (pCVar3->m_translate).super_RwV3d.x;
          fVar72 = (pCVar3->m_translate).super_RwV3d.y;
          fVar60 = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          if (pCVar33 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(pCVar48);
            CSimpleTransform::UpdateMatrix(&pCVar48->m_transform,pCVar48->m_pMat);
            pCVar33 = pCVar48->m_pMat;
          }
          local_118.m_vecPosition.super_RwV3d.z = pCVar33->zx;
          local_118.m_vecPosition.super_RwV3d._0_8_ = *(undefined8 *)pCVar33;
        }
        if (local_d8 == (CObject *)0x0) {
          fVar76 = 0.0;
          fVar74 = 0.0;
          if ((CObject *)local_e8.super_RwV3d._0_8_ == (CObject *)0x0) goto LAB_005b7720;
LAB_005b76ec:
          if (local_d8 != (CObject *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar54 = fVar54 + (fVar75 - fVar54) * 0.5;
            fVar72 = fVar72 + (fVar76 - fVar72) * 0.5;
            fVar60 = fVar60 + (fVar74 - fVar60) * 0.5;
          }
        }
        else {
          pCVar48 = (CPlaceable *)local_d8->m_pRelatedDummy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar33 = pCVar48->m_pMat;
          pCVar3 = &pCVar48->m_transform;
          if (pCVar33 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar33->tx;
          }
          fVar75 = (pCVar3->m_translate).super_RwV3d.x;
          fVar76 = (pCVar3->m_translate).super_RwV3d.y;
          fVar74 = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          if (pCVar33 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(pCVar48);
            CSimpleTransform::UpdateMatrix(&pCVar48->m_transform,pCVar48->m_pMat);
            pCVar33 = pCVar48->m_pMat;
          }
          local_118.m_vecPosition.super_RwV3d.z = pCVar33->zx;
          local_118.m_vecPosition.super_RwV3d._0_8_ = *(undefined8 *)pCVar33;
          fVar63 = fVar75;
          if ((CObject *)local_e8.super_RwV3d._0_8_ != (CObject *)0x0) goto LAB_005b76ec;
LAB_005b7720:
          fVar54 = fVar63;
          fVar72 = fVar76;
          fVar60 = fVar74;
          if (local_d8 == (CObject *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_118.m_vecPosition.super_RwV3d.z = 0.0;
            local_118.m_vecPosition.super_RwV3d.y = fVar71 - fVar73;
            local_118.m_vecPosition.super_RwV3d.x = fVar70 - fVar69;
            CVector::Normalise(&local_118.m_vecPosition);
            fVar54 = fVar70;
            fVar72 = fVar71;
            fVar60 = fVar65;
          }
        }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetCamPositionForFixedMode(CCamera * this, CVector *
                       CamPosToGoTo, CVector * UpOffsets) */
        (this->m_vecFixedModeUpOffSet).super_RwV3d.x = 0.0;
        (this->m_vecFixedModeUpOffSet).super_RwV3d.y = 0.0;
        (this->m_vecFixedModeUpOffSet).super_RwV3d.z = 0.0;
        (this->m_vecFixedModeSource).super_RwV3d.x =
             fVar54 - local_118.m_vecPosition.super_RwV3d.x * 10.0;
        (this->m_vecFixedModeSource).super_RwV3d.y =
             fVar72 - local_118.m_vecPosition.super_RwV3d.y * 10.0;
        (this->m_vecFixedModeSource).super_RwV3d.z =
             (fVar60 - local_118.m_vecPosition.super_RwV3d.z * 10.0) + 2.0;
        this->m_bGarageFixedCamPositionSet = true;
      }
      bVar18 = CGarages::CameraShouldBeOutside();
      if ((((bVar17) || (bVar18)) && (this->m_bGarageFixedCamPositionSet != false)) &&
         ((this->m_bLookingAtPlayer != false || (this->WhoIsInControlOfTheCamera == 2)))) {
        if ((pCVar28 != (CAttributeZone *)0x0) || (this->pToGarageWeAreIn != (CGarage *)0x0)) {
          CamControl::ReqMode = 0xf;
          this->m_bPlayerIsInGarage = true;
        }
        goto LAB_005b7808;
      }
      if (this->m_bPlayerIsInGarage != false) {
        this->m_bJustCameOutOfGarage = true;
        this->m_bPlayerIsInGarage = false;
      }
    }
    else {
      if (this->m_bPlayerIsInGarage != false) {
        this->m_bJustCameOutOfGarage = true;
        this->m_bPlayerIsInGarage = false;
      }
      bVar17 = false;
      this->m_bGarageFixedCamPositionSet = false;
    }
    CamControl::ReqMode = 0x12;
  }
  else if (fVar54 == 7.00649e-45) {
    bVar17 = false;
    CamControl::ReqMode = 0x16;
  }
  else if (fVar54 == 1.26117e-44) {
                    /* Begin: lexical_block_3_3_3 - Disjoint
                       Unresolved local var: CAttributeZone * pZoneLikeAGarage@[???] */
    bVar17 = CCullZones::CamStairsForPlayer();
    if (bVar17) {
      pCVar28 = CCullZones::FindZoneWithStairsAttributeForPlayer();
      bVar17 = pCVar28 != (CAttributeZone *)0x0;
    }
    else {
      pCVar28 = (CAttributeZone *)0x0;
      bVar17 = false;
    }
    goto LAB_005b6a58;
  }
LAB_005b7808:
  eVar20 = CVehicle::GetVehicleAppearance((CVehicle *)this->pTargetEntity);
                    /* Begin: inline bool GetArrPosForVehicleType(CCamera * this, int
                       eTypeOfVehicle, int * ArrPosResult) */
  if (eVar20 - APR_CAR < 5) {
    iVar21 = *(int *)(&DAT_0084f3d0 + (long)(int)(eVar20 - APR_CAR) * 4);
  }
  else {
    iVar21 = 0;
  }
  switch(this->m_nCarZoom) {
  case 0:
    if (this->m_bPlayerIsInGarage == false) {
      this->m_fCarZoomBase = 0.0;
      CamControl::ReqMode = 0x10;
    }
    break;
  case 1:
    fVar54 = ZOOM_ONE_DISTANCE[iVar21];
    goto LAB_005b78a8;
  case 2:
    fVar54 = ZOOM_TWO_DISTANCE[iVar21];
    goto LAB_005b78a8;
  case 3:
    fVar54 = ZOOM_THREE_DISTANCE[iVar21];
LAB_005b78a8:
    this->m_fCarZoomBase = fVar54;
    break;
  case 4:
    if (this->m_bPlayerIsInGarage == false) {
      fVar54 = 1.0;
      goto LAB_005b78a8;
    }
  }
  if (this->m_fCarZoomTotal == 0.0) {
    this->m_fCarZoomTotal = this->m_fCarZoomBase;
  }
  fVar54 = CTimer::ms_fTimeStep;
  if (this->m_bUseScriptZoomValueCar == false) {
    fVar69 = this->m_fCarZoomSmoothed;
    if (this->m_bFailedCullZoneTestPreviously == false) {
                    /* Begin: inline float GetTimeStep(void) */
      fVar73 = this->m_fCarZoomBase;
      fVar72 = fVar73;
      if (fVar73 <= fVar69) {
        fVar69 = fVar69 + CTimer::ms_fTimeStep * -0.12;
        if (fVar73 <= fVar69) goto LAB_005b79cc;
      }
      else {
        fVar69 = fVar69 + CTimer::ms_fTimeStep * 0.12;
        if (fVar69 <= fVar73) {
LAB_005b79cc:
          fVar72 = fVar69;
        }
      }
      if (fVar73 != 0.0 || this->m_nCarZoom != 3) {
        fVar73 = fVar72;
      }
      goto LAB_005b79dc;
    }
                    /* Begin: lexical_block_3_3_6 - Disjoint
                       Unresolved local var: float ZoomedInVal@[???]
                       Begin: inline float GetTimeStep(void) */
    fVar73 = -0.65;
    if (-0.65 <= fVar69) {
      fVar69 = fVar69 + CTimer::ms_fTimeStep * -0.12;
      if (-0.65 <= fVar69) goto LAB_005b79a0;
    }
    else {
      fVar73 = -0.65;
      fVar69 = fVar69 + CTimer::ms_fTimeStep * 0.12;
      if (fVar69 <= -0.65) {
LAB_005b79a0:
        fVar73 = fVar69;
      }
    }
    fVar69 = 0.65;
    this->m_fCarZoomSmoothed = fVar73;
  }
  else {
                    /* Begin: inline float GetTimeStep(void) */
    fVar69 = this->m_fCarZoomSmoothed;
    fVar73 = this->m_fCarZoomValueScript;
    if (fVar73 <= fVar69) {
      fVar69 = fVar69 + CTimer::ms_fTimeStep * -0.12;
      if (fVar73 <= fVar69) goto LAB_005b7950;
    }
    else {
      fVar69 = fVar69 + CTimer::ms_fTimeStep * 0.12;
      if (fVar69 <= fVar73) {
LAB_005b7950:
        fVar73 = fVar69;
      }
    }
LAB_005b79dc:
    fVar69 = 0.0;
    this->m_fCarZoomSmoothed = fVar73;
  }
  bVar8 = this->ActiveCam;
                    /* Begin: inline void WellBufferMe(float TheTarget, float * TheValueToChange,
                       float * ValueSpeedSoFar, float TopSpeed, float SpeedStep, bool IsAnAngle)
                       Unresolved local var: float DeltaChange@[???]
                       Unresolved local var: float ReqSpeed@[???] */
  fVar72 = this->Cams[bVar8].m_fCloseInCarHeightOffset;
  fVar73 = this->Cams[bVar8].m_fCloseInCarHeightOffsetSpeed;
  fVar60 = (fVar69 - fVar72) * 0.1;
  fVar65 = fVar60 - fVar73;
                    /* Begin: inline float Abs(float f) */
  fVar63 = ABS(fVar65) * 0.25;
  fVar69 = fVar54 * fVar63;
  if (fVar65 <= 0.0) {
    fVar69 = -(fVar54 * fVar63);
  }
  fVar73 = fVar73 + fVar69;
  this->Cams[bVar8].m_fCloseInCarHeightOffsetSpeed = fVar73;
  if (((fVar60 < 0.0) && (fVar73 < fVar60)) || ((0.0 < fVar60 && (fVar60 < fVar73)))) {
    this->Cams[bVar8].m_fCloseInCarHeightOffsetSpeed = fVar60;
    fVar73 = fVar60;
  }
  fVar54 = (float)NEON_fminnm(fVar54,0x41200000);
  this->Cams[bVar8].m_fCloseInCarHeightOffset = fVar72 + fVar54 * fVar73;
LAB_005b4d98:
  if (((this->m_bCooperativeCamMode != false) && (CWorld::Players[0].pPed != (CPlayerPed *)0x0)) &&
     (CWorld::Players[1].pPed != (CPlayerPed *)0x0)) {
    if ((((((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
        ((((CWorld::Players[1].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) ||
       ((pCVar47 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle, pCVar47 == (CVehicle *)0x0
        || (pCVar42 = ((CWorld::Players[1].pPed)->super_CPed).m_pMyVehicle,
           pCVar42 == (CVehicle *)0x0)))) {
      CamControl::ReqMode = this->m_ModeForTwoPlayersNotBothInCar;
    }
    else {
      if (pCVar47 == pCVar42) {
        if (this->m_bAllowShootingWith2PlayersInCar == false) {
          pIVar44 = &this->m_ModeForTwoPlayersSameCarShootingNotAllowed;
        }
        else {
          pIVar44 = &this->m_ModeForTwoPlayersSameCarShootingAllowed;
        }
      }
      else {
        pIVar44 = &this->m_ModeForTwoPlayersSeparateCars;
      }
      CamControl::ReqMode = *pIVar44;
      this->pTargetEntity = (CEntity *)((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle;
    }
  }
  uVar38 = (ulong)CWorld::PlayerInFocus;
  eVar4 = ((CWorld::Players[uVar38].pPed)->super_CPed).m_nPedState;
  if (eVar4 == PED_ARRESTED) {
    bVar18 = false;
    CamControl::bPreviouslyArrested = true;
  }
  else if (CamControl::bPreviouslyArrested == false) {
    bVar18 = false;
  }
  else {
    CamControl::bPreviouslyArrested = false;
    bVar18 = true;
  }
  if (CamControl::LastPedState == 0x3f) {
    if (eVar4 == PED_ARRESTED) {
LAB_005b4e60:
      CamControl::ReqMode = 0x20;
      if (CamControl()::ThePickedArrestMode == '\0') {
        CamControl::ReqMode = 0;
      }
      cVar6 = this->m_bRestoreByJumpCut;
      CamControl::LastPedState = eVar4;
    }
    else {
LAB_005b4eb8:
      CamControl::LastPedState = eVar4;
      if (eVar4 == PED_DEAD) goto LAB_005b4ec0;
LAB_005b4f3c:
      cVar6 = this->m_bRestoreByJumpCut;
    }
  }
  else {
    if (eVar4 != PED_ARRESTED) goto LAB_005b4eb8;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((this->m_nCarZoom == 0) && (((byte)this->pTargetEntity->m_info & 7) == 2))
    goto LAB_005b4e60;
    CamControl::LastPedState = 0x3f;
    CamControl::ReqMode = 0x20;
    CamControl()::ThePickedArrestMode = '\x01';
    this->Cams[this->ActiveCam].ResetStatics = true;
    if (((CWorld::Players[uVar38].pPed)->super_CPed).m_nPedState != PED_DEAD) goto LAB_005b4f3c;
LAB_005b4ec0:
    uVar38 = (ulong)this->ActiveCam;
    this->m_bObbeCinematicCarCamOn = false;
    uVar31 = this->Cams[uVar38].Mode;
    if ((uVar31 == 0x20) || (uVar31 == 0x1d)) {
      cVar6 = this->m_bRestoreByJumpCut;
      CamControl::ReqMode = uVar31;
    }
    else {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: bool bUseArrestCam@[???] */
      pCVar26 = this->pTargetEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)pCVar26->m_info & 7) == 3) {
                    /* Begin: lexical_block_7_1 - Disjoint
                       Unresolved local var: CPed * pTempTargetPed@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CEntity * * ppNearbyEntities@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
        lVar49 = *(long *)&pCVar26[0xd].numLodChildren;
        lVar51 = 0x45;
        do {
                    /* Begin: lexical_block_7_1_1 - Disjoint
                       Unresolved local var: CEntity * pNearbyEntity@[???] */
          lVar52 = *(long *)(lVar49 + lVar51 * 8);
                    /* Begin: lexical_block_7_1_1_0 - Disjoint
                       Unresolved local var: CPed * pNearbyPed@[???]
                       Unresolved local var: CTaskSimpleArrestPed * pTaskArrest@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
          if (((lVar52 != 0) &&
              (pCVar25 = CTaskManager::FindActiveTaskByType
                                   ((CTaskManager *)(*(long *)(lVar52 + 0x538) + 8),0x44c),
              pCVar25 != (CTask *)0x0)) &&
             (pCVar53 = (CPlayerPed *)pCVar25[1]._vptr_CTask, pCVar22 = FindPlayerPed(-1),
             pCVar53 == pCVar22)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (pCVar26->super_CPlaceable).m_pMat;
            pfVar43 = (float *)(lVar52 + 8);
            if (*(long *)(lVar52 + 0x18) != 0) {
              pfVar43 = (float *)(*(long *)(lVar52 + 0x18) + 0x30);
            }
            pCVar3 = &(pCVar26->super_CPlaceable).m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar33->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar62 = (pCVar3->m_translate).super_RwV3d.y;
            uVar64 = (pCVar3->m_translate).super_RwV3d.z;
            fVar69 = (float)*(undefined8 *)(pfVar43 + 1) - (float)uVar62;
            fVar73 = (float)((ulong)*(undefined8 *)(pfVar43 + 1) >> 0x20) - (float)uVar64;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar54 = *pfVar43 - (pCVar3->m_translate).super_RwV3d.x;
            if (SQRT(fVar69 * fVar69 + fVar54 * fVar54 + fVar73 * fVar73) < 4.0) {
              CamControl::ReqMode = 0x20;
              uVar38 = (ulong)this->ActiveCam;
              goto LAB_005b55c0;
            }
          }
          lVar52 = lVar51 + -0x45;
          lVar51 = lVar51 + 1;
        } while (lVar52 < 0xf);
        uVar38 = (ulong)this->ActiveCam;
      }
      CamControl::ReqMode = 0x1d;
LAB_005b55c0:
      this->Cams[uVar38].ResetStatics = true;
      cVar6 = this->m_bRestoreByJumpCut;
    }
  }
  if (cVar6 != '\0') {
    if (((0x33 < (ushort)CamControl::ReqMode) ||
        ((1L << ((ulong)(ushort)CamControl::ReqMode & 0x3f) & 0x8400c10040998U) == 0)) &&
       (HVar19 = CHID::GetInputType(), HVar19 != HID_INPUT_TYPE_KEYBOARD)) {
                    /* Begin: inline void SetCameraDirectlyBehindForFollowPed_CamOnAString(CCamera *
                       this)
                       Unresolved local var: CPlayerPed * ThePlayer@[???]
                       Begin: inline void SetCamDirectlyBehind(CCamera * this, bool bCamBehind) */
      TheCamera.m_bCamDirectlyBehind = true;
      pCVar22 = FindPlayerPed(-1);
      if (pCVar22 != (CPlayerPed *)0x0) {
        pCVar33 = (pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        fVar54 = CGeneral::GetATanOfXY(pCVar33->xy,pCVar33->yy);
        this->m_PedOrientForBehindOrInFront = fVar54;
      }
    }
    CamControl::ReqMode = this->m_iModeToGoTo;
    uVar38 = (ulong)this->ActiveCam;
    this->Cams[uVar38].Mode = CamControl::ReqMode;
    this->m_bJust_Switched = '\x01';
    this->Cams[uVar38].ResetStatics = true;
    this->Cams[uVar38].ResetKeyboardStatics = true;
    this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.z =
         (this->m_vecFixedModeVector).super_RwV3d.z;
    RVar59 = (this->m_vecFixedModeVector).super_RwV3d.y;
    this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.x =
         (this->m_vecFixedModeVector).super_RwV3d.x;
    this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.y = RVar59;
    pCVar26 = this->Cams[uVar38].CamTargetEntity;
    if (pCVar26 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(pCVar26,&this->Cams[uVar38].CamTargetEntity);
      uVar38 = (ulong)this->ActiveCam;
    }
    pCVar26 = this->pTargetEntity;
    this->Cams[uVar38].CamTargetEntity = pCVar26;
    CEntity::RegisterReference(pCVar26,&this->Cams[uVar38].CamTargetEntity);
    bVar8 = this->ActiveCam;
    this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.z =
         (this->m_vecFixedModeSource).super_RwV3d.z;
    RVar59 = (this->m_vecFixedModeSource).super_RwV3d.y;
    this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.x =
         (this->m_vecFixedModeSource).super_RwV3d.x;
    this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.y = RVar59;
    RVar59 = (this->m_vecFixedModeUpOffSet).super_RwV3d.y;
    this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.x =
         (this->m_vecFixedModeUpOffSet).super_RwV3d.x;
    this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.y = RVar59;
    RVar59 = (this->m_vecFixedModeUpOffSet).super_RwV3d.z;
    this->Cams[bVar8].m_bCamLookingAtVector = false;
    this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.z = RVar59;
    this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.z =
         this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.z;
    RVar59 = this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.y;
    this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.x =
         this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.x;
    this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.y = RVar59;
    this->m_bRestoreByJumpCut = false;
    this->Cams[bVar8].ResetStatics = true;
    this->m_uiTransitionState = '\0';
    this->m_vecDoingSpecialInterPolation = false;
    this->m_fCarZoomSmoothed = this->m_fCarZoomBase;
    this->m_fPedZoomSmoothed = this->m_fPedZoomBase;
  }
  if (gbModelViewer != '\0') {
    CamControl::ReqMode = 9;
  }
  if (this->pTargetEntity != (CEntity *)0x0) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)this->pTargetEntity->m_info & 7) == 2) {
      if (this->m_nCarZoom == 5) {
        this->m_bObbeCinematicCarCamOn = true;
      }
    }
    else if (this->m_nPedZoom == 5) {
      this->m_bObbeCinematicPedCamOn = true;
    }
  }
  pCVar47 = FindPlayerVehicle(-1,false);
  if ((pCVar47 != (CVehicle *)0x0) &&
     (pCVar47 = FindPlayerVehicle(-1,false), pCVar47->m_baseVehicleType == 6)) {
    this->m_bObbeCinematicCarCamOn = true;
  }
  if (this->pTargetEntity == (CEntity *)0x0) {
    bVar13 = true;
LAB_005b5154:
    cVar6 = this->m_bTargetJustBeenOnTrain;
joined_r0x005b5148:
    if (cVar6 != '\0') goto LAB_005b515c;
LAB_005b5dfc:
    if ((((ushort)CamControl::ReqMode - 7 < 0x2e) &&
        ((0x30df3e610013U >> ((ulong)((ushort)CamControl::ReqMode - 7 & 0xffff) & 0x3f) & 1) != 0))
       || (((this->WhoIsInControlOfTheCamera == 1 ||
            ((this->m_bJustCameOutOfGarage != false || (this->m_bPlayerIsInGarage != false)))) ||
           (this->Cams[this->ActiveCam].Mode == 0x1d)))) goto LAB_005b515c;
  }
  else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: CPlayerPed * PlayerPed@[???] */
    if (((((byte)this->pTargetEntity->m_info & 7) != 2) ||
        (pCVar22 = FindPlayerPed(-1), pCVar22 == (CPlayerPed *)0x0)) ||
       (((pCVar22->super_CPed).m_nPedState | PED_FLEE_POSITION) != PED_ARRESTED)) {
      bVar13 = true;
      cVar6 = this->m_bTargetJustBeenOnTrain;
      goto joined_r0x005b5148;
    }
    this->m_bObbeCinematicPedCamOn = false;
    eVar4 = (pCVar22->super_CPed).m_nPedState;
    if (eVar4 == PED_DEAD) {
      CamControl::ReqMode = 0x1d;
    }
    else {
      bVar13 = false;
      if (eVar4 != PED_ARRESTED) goto LAB_005b5154;
      CamControl::ReqMode = 0x20;
    }
    bVar13 = false;
    if (this->m_bTargetJustBeenOnTrain == false) goto LAB_005b5dfc;
LAB_005b515c:
    bVar13 = false;
  }
  if (this->m_bForceCinemaCam != false) {
    bVar13 = true;
    this->m_bObbeCinematicCarCamOn = true;
  }
  if ((this->m_bObbeCinematicPedCamOn != false) && (!(bool)(bVar13 ^ 1U))) {
LAB_005b5180:
    cVar6 = this->m_bLookingAtPlayer;
joined_r0x005b5250:
    bVar15 = false;
    bVar16 = bVar13;
    if (cVar6 != '\0') goto LAB_005b5254;
LAB_005b518c:
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: bool bJumpToFirstPerson@[???]
                       Unresolved local var: bool bFirstPersonWeaponActive@[???] */
    if ((this->m_bEnable1rstPersonCamCntrlsScript == false) &&
       (this->m_bAllow1rstPersonWeaponsCamera == false)) {
      bVar17 = false;
      bVar18 = false;
    }
    else if (CamControl::ReqMode == 0x10) {
      bVar18 = false;
      bVar17 = this->Cams[this->ActiveCam].Mode != 0x10;
    }
    else {
      uVar31 = (this->PlayerWeaponMode).Mode;
      if ((uVar31 < 0x34) && ((1L << ((ulong)uVar31 & 0x3f) & 0x8000000010180U) != 0)) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        pCVar23 = currentPad;
        if (currentPad == (CPad *)0x0) {
          pCVar23 = CPad::GetPad(0);
        }
        bVar17 = CPad::GetTarget(pCVar23,false);
        if ((bVar17) && (this->m_bAllow1rstPersonWeaponsCamera != false)) {
          bVar17 = true;
          bVar18 = true;
          goto LAB_005b5a70;
        }
      }
      if (this->Cams[this->ActiveCam].Mode == this->m_iModeToGoTo) {
        bVar17 = false;
        bVar18 = false;
      }
      else {
        this->m_bStartInterScript = true;
        this->m_iTypeOfSwitch = 2;
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        pCVar23 = currentPad;
        if (currentPad == (CPad *)0x0) {
          pCVar23 = CPad::GetPad(0);
        }
                    /* Begin: inline void EnableControlsCamera(CPad * this) */
        bVar17 = false;
        bVar18 = false;
        pCVar23->DisablePlayerControls = pCVar23->DisablePlayerControls & 0xfffe;
      }
    }
LAB_005b5a70:
    bVar13 = bVar16;
    if (this->m_uiTransitionState != '\0') {
      if (this->m_bStartInterScript == false) {
LAB_005b5ac4:
        if (!bVar17) goto LAB_005b5e7c;
      }
      else {
        if (this->m_iTypeOfSwitch == 1) {
                    /* Begin: inline void StartTransitionWhenNotFinishedInter(CCamera * this, Int16
                       Mode) */
          CamControl::ReqMode = this->m_iModeToGoTo;
          this->m_vecDoingSpecialInterPolation = true;
          IVar30 = this->m_iModeToGoTo;
          goto LAB_005b5e78;
        }
LAB_005b5acc:
        if (!bVar17 && this->m_iTypeOfSwitch != 2) goto LAB_005b5e7c;
      }
      this->m_uiTransitionState = '\0';
      this->m_vecDoingSpecialInterPolation = false;
      if ((this->m_bEnable1rstPersonCamCntrlsScript == false) ||
         (IVar30 = CamControl::ReqMode, CamControl::ReqMode != 0x10)) {
        pCVar1 = &this->PlayerWeaponMode;
        if (!bVar18) {
          pCVar1 = (CQueuedMode *)&this->m_iModeToGoTo;
        }
        IVar30 = pCVar1->Mode;
      }
      uVar38 = (ulong)this->ActiveCam;
      this->Cams[uVar38].Mode = IVar30;
      this->m_bJust_Switched = '\x01';
      this->Cams[uVar38].ResetStatics = true;
      this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.z =
           (this->m_vecFixedModeVector).super_RwV3d.z;
      RVar59 = (this->m_vecFixedModeVector).super_RwV3d.y;
      this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.x =
           (this->m_vecFixedModeVector).super_RwV3d.x;
      this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.y = RVar59;
      pCVar26 = this->Cams[uVar38].CamTargetEntity;
      if (pCVar26 != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(pCVar26,&this->Cams[uVar38].CamTargetEntity);
        uVar38 = (ulong)this->ActiveCam;
      }
      pCVar26 = this->pTargetEntity;
      this->Cams[uVar38].CamTargetEntity = pCVar26;
      CEntity::RegisterReference(pCVar26,&this->Cams[uVar38].CamTargetEntity);
      bVar8 = this->ActiveCam;
      this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.z =
           (this->m_vecFixedModeSource).super_RwV3d.z;
      RVar59 = (this->m_vecFixedModeSource).super_RwV3d.y;
      this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.x =
           (this->m_vecFixedModeSource).super_RwV3d.x;
      this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.y = RVar59;
      this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.z =
           (this->m_vecFixedModeUpOffSet).super_RwV3d.z;
      RVar59 = (this->m_vecFixedModeUpOffSet).super_RwV3d.y;
      this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.x =
           (this->m_vecFixedModeUpOffSet).super_RwV3d.x;
      this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.y = RVar59;
      this->Cams[bVar8].m_bCamLookingAtVector = this->m_bLookingAtVector;
      this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.z =
           this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.z;
      RVar59 = this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.y;
      this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.x =
           this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.x;
      this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.y = RVar59;
      this->m_bJust_Switched = '\x01';
      this->m_fCarZoomSmoothed = this->m_fCarZoomBase;
      this->m_fPedZoomSmoothed = this->m_fPedZoomBase;
      goto LAB_005b5e7c;
    }
    if (this->m_bStartInterScript == false) goto LAB_005b5ac4;
    if (this->m_iTypeOfSwitch != 1) goto LAB_005b5acc;
    CamControl::ReqMode = this->m_iModeToGoTo;
    IVar30 = CamControl::ReqMode;
    goto LAB_005b5e78;
  }
  bVar15 = this->m_bObbeCinematicCarCamOn != false;
  if (bVar15 && !(bool)(bVar13 ^ 1U)) {
                    /* Begin: inline void SpeedFXDisableForThisFrame(void) */
    CPostEffects::m_bSpeedFXUserFlagCurrentFrame = false;
    pCVar47 = (CVehicle *)this->pTargetEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)(pCVar47->super_CPhysical).super_CEntity.m_info & 7) == 2) {
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: int32 vehicleType@[???] */
      iVar21 = pCVar47->m_vehicleType;
      if (iVar21 != 4) {
        eVar20 = CVehicle::GetVehicleAppearance(pCVar47);
        if (eVar20 == APR_HELI) {
          ProcessObbeCinemaCameraHeli(this);
        }
        else if (iVar21 == 6) {
          ProcessObbeCinemaCameraTrain(this);
        }
        else if (iVar21 == 5) {
          ProcessObbeCinemaCameraBoat(this);
        }
        else {
          ProcessObbeCinemaCameraCar(this);
        }
        goto LAB_005b5180;
      }
      ProcessObbeCinemaCameraPlane(this);
    }
    cVar6 = this->m_bLookingAtPlayer;
    goto joined_r0x005b5250;
  }
                    /* Begin: inline void DontProcessObbeCinemaCamera(CCamera * this) */
  bVar16 = false;
  bVar13 = false;
  bVar15 = this->m_bPlayerIsInGarage != false && bVar15;
  bDidWeProcessAnyCinemaCam = false;
  if (this->m_bLookingAtPlayer == false) goto LAB_005b518c;
LAB_005b5254:
  uVar38 = (ulong)(ushort)CamControl::ReqMode;
  if (0x25 < (ushort)CamControl::ReqMode) goto LAB_005b52cc;
  if ((1L << (uVar38 & 0x3f) & 0x2000010002U) == 0) {
    if ((1L << (uVar38 & 0x3f) & 0x440000U) != 0) {
      uVar31 = this->Cams[this->ActiveCam].Mode;
      if ((uVar31 < 0x26) && ((1L << ((long)(short)uVar31 & 0x3fU) & 0x2000010002U) != 0))
      goto LAB_005b52c8;
      goto LAB_005b52cc;
    }
    if (uVar38 != 0xf) goto LAB_005b52cc;
    bVar15 = (bool)(bVar15 | this->Cams[this->ActiveCam].Mode == 1);
    uVar38 = 0xf;
LAB_005b5478:
    bVar16 = (int)uVar38 == 0x30;
    if ((int)uVar38 != 0x31) goto LAB_005b55e0;
LAB_005b5488:
    uVar50 = (ulong)this->ActiveCam;
    uVar38 = 0x31;
    uVar32 = 0x31;
    if (this->Cams[uVar50].Mode != 0x30) goto LAB_005b5608;
switchD_005b5628_caseD_2:
    if (uVar32 != 0x1d) goto LAB_005b54ac;
    goto LAB_005b5664;
  }
LAB_005b52c8:
  bVar15 = true;
LAB_005b52cc:
  if (((ushort)CamControl::ReqMode - 0x35 < 0xd) &&
     ((1 << (ulong)((ushort)CamControl::ReqMode - 0x35 & 0x1f) & 0x1005U) != 0)) {
    pCVar26 = this->pTargetEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((pCVar26 == (CEntity *)0x0) || (((byte)pCVar26->m_info & 7) != 3)) goto LAB_005b5478;
                    /* Begin: lexical_block_18
                       Unresolved local var: bool bIsUsingJetPack@[???] */
    pCVar24 = CPedIntelligence::GetTaskJetPack(*(CPedIntelligence **)&pCVar26[0xd].numLodChildren);
    uVar38 = (ulong)(ushort)CamControl::ReqMode;
    if (CamControl::ReqMode == 0x35) {
      uVar38 = 0x35;
      if ((pCVar24 != (CTaskSimpleJetPack *)0x0) || (this->Cams[this->ActiveCam].Mode != 4))
      goto LAB_005b5478;
                    /* Begin: lexical_block_18_1
                       Unresolved local var: float fTargetBeta@[???] */
      HVar19 = CHID::GetInputType();
      uVar38 = (ulong)(ushort)CamControl::ReqMode;
      bVar15 = (bool)(bVar15 & HVar19 != HID_INPUT_TYPE_KEYBOARD);
    }
  }
  if ((int)uVar38 == 0x30) {
    uVar50 = (ulong)this->ActiveCam;
    uVar38 = 0x30;
    if (this->Cams[uVar50].Mode == 0x31) {
      bVar16 = true;
      goto LAB_005b55e0;
    }
LAB_005b5608:
    bVar15 = true;
  }
  else {
    bVar16 = false;
    if ((int)uVar38 == 0x31) goto LAB_005b5488;
LAB_005b55e0:
    uVar50 = (ulong)this->ActiveCam;
    sVar9 = this->Cams[uVar50].Mode;
    if ((sVar9 == 0x30) || (!(bool)(sVar9 != 0x31 | bVar16))) goto LAB_005b5608;
  }
  uVar32 = (uint)uVar38;
  switch(uVar32) {
  case 1:
    sVar9 = this->Cams[uVar50].Mode;
    if ((sVar9 == 0x25) || (sVar9 == 0x1d)) {
      bVar15 = false;
    }
    break;
  default:
    goto switchD_005b5628_caseD_2;
  case 4:
switchD_005b5628_caseD_4:
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: bool JumpCutForSyphons@[???] */
                    /* Begin: lexical_block_19_0
                       Unresolved local var: float fPedHeading@[???] */
    if (((this->Cams[uVar50].Mode == 0x35) &&
        (bVar17 = CPed::CanWeRunAndFireWithWeapon((CPed *)this->pTargetEntity), bVar17)) &&
       (((*(byte *)((long)&this->pTargetEntity[0xe].m_pLastRenderedLink + 7) >> 2 & 1) == 0 &&
        (HVar19 = CHID::GetInputType(), HVar19 == HID_INPUT_TYPE_KEYBOARD)))) {
      this->m_bJustCameOutOfGarage = true;
    }
    uVar50 = (ulong)this->ActiveCam;
    uVar31 = this->Cams[uVar50].Mode;
    if ((((uVar31 < 0x35) && ((1L << ((ulong)uVar31 & 0x3f) & 0x186fa760010182U) != 0)) || (bVar18))
       && (this->m_bJustCameOutOfGarage == false)) {
      if ((uVar31 < 0x35) && ((1L << ((ulong)uVar31 & 0x3f) & 0x186f8400010180U) != 0)) {
                    /* Begin: lexical_block_19_1
                       Unresolved local var: float CamDirection@[???] */
        fVar54 = CGeneral::GetATanOfXY
                           (this->Cams[uVar50].Front.super_RwV3d.x,
                            this->Cams[uVar50].Front.super_RwV3d.y);
        *(float *)((long)&this->pTargetEntity[0x12].super_CPlaceable._vptr_CPlaceable + 4) =
             fVar54 + -1.5707964;
        this->pTargetEntity[0x12].super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
             fVar54 + -1.5707964;
        uVar50 = (ulong)this->ActiveCam;
        uVar31 = this->Cams[uVar50].Mode;
      }
      this->m_bUseTransitionBeta = true;
      if (uVar31 == 0x25) {
                    /* Begin: lexical_block_19_2
                       Unresolved local var: CVector CamToPlayer@[???] */
        pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar3 = &(pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar33->tx;
        }
        local_118.m_vecPosition.super_RwV3d.z = 0.0;
        local_118.m_vecPosition.super_RwV3d.y =
             this->Cams[uVar50].Source.super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
        local_118.m_vecPosition.super_RwV3d.x =
             this->Cams[uVar50].Source.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
        CVector::Normalise(&local_118.m_vecPosition);
        RVar59 = local_118.m_vecPosition.super_RwV3d.x;
        Y = local_118.m_vecPosition.super_RwV3d.y;
        if ((local_118.m_vecPosition.super_RwV3d.x == 0.001) &&
           (local_118.m_vecPosition.super_RwV3d.y == 0.001)) {
          Y = 1.0;
          local_118.m_vecPosition.super_RwV3d.y = 1.0;
        }
        fVar54 = CGeneral::GetATanOfXY(RVar59,Y);
        uVar50 = (ulong)this->ActiveCam;
        this->Cams[uVar50].m_fTransitionBeta = fVar54;
      }
      else {
        fVar54 = CGeneral::GetATanOfXY
                           (this->Cams[uVar50].Front.super_RwV3d.x,
                            this->Cams[uVar50].Front.super_RwV3d.y);
        uVar50 = (ulong)this->ActiveCam;
        this->Cams[uVar50].m_fTransitionBeta = fVar54 + 3.1415927;
      }
      goto switchD_005b5628_caseD_1d;
    }
    goto LAB_005b5664;
  case 7:
  case 8:
  case 0x10:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x33:
  case 0x34:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)this->pTargetEntity->m_info & 7) != 3) {
      if (uVar32 < 0x27) {
        if ((1L << (uVar38 & 0x3f) & 0x4320000000U) != 0) goto switchD_005b5628_caseD_1d;
        if (uVar38 == 4) goto switchD_005b5628_caseD_4;
        if (uVar38 == 0xf) goto switchD_005b5628_caseD_f;
      }
      goto switchD_005b5628_caseD_2;
    }
    goto switchD_005b5628_caseD_1d;
  case 0xf:
switchD_005b5628_caseD_f:
    if (this->m_bPlayerIsInGarage != false) {
      uVar31 = this->Cams[uVar50].Mode;
      if (((((uVar31 < 0x34) && ((1L << ((ulong)uVar31 & 0x3f) & 0x8202400000180U) != 0)) ||
           (bVar17)) ||
          ((uVar31 < 0x35 && ((1L << ((ulong)uVar31 & 0x3f) & 0x104f8000010000U) != 0)))) &&
         (this->pTargetEntity != (CEntity *)0x0)) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        bVar15 = (bool)(bVar15 | ((byte)this->pTargetEntity->m_info & 7) == 2);
      }
      goto LAB_005b5664;
    }
    break;
  case 0x1d:
  case 0x26:
    goto switchD_005b5628_caseD_1d;
  case 0x25:
    sVar9 = this->Cams[uVar50].Mode;
    if ((sVar9 == 0x1d) || (sVar9 == 1)) {
      bVar15 = false;
    }
  }
LAB_005b54ac:
  if (this->Cams[uVar50].Mode == 0x1d) {
switchD_005b5628_caseD_1d:
    bVar15 = true;
  }
LAB_005b5664:
  sVar9 = this->Cams[uVar50].Mode;
  if (CamControl::ReqMode != sVar9) {
    bVar15 = (bool)(bVar15 | this->Cams[uVar50].CamTargetEntity == (CEntity *)0x0);
  }
  bVar17 = this->m_bPlayerIsInGarage;
  if (bVar17 != false) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((this->pToGarageWeAreIn != (CGarage *)0x0) && (this->pToGarageWeAreIn->Type - 2 < 3)) &&
        (((byte)this->pTargetEntity->m_info & 7) == 2)) &&
       (this->pTargetEntity->m_nModelIndex == 0x1a7)) {
      bVar15 = (bool)(bVar15 | CamControl::ReqMode != sVar9);
    }
    pCVar26 = this->Cams[uVar50].CamTargetEntity;
    if (pCVar26 != (CEntity *)0x0) {
                    /* Begin: lexical_block_24
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector v2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pCVar26->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar55 = (this->m_vecFixedModeSource).super_RwV3d.y;
      uVar57 = (this->m_vecFixedModeSource).super_RwV3d.z;
      pCVar3 = &(pCVar26->super_CPlaceable).m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar33->tx;
      }
      fVar54 = (pCVar3->m_translate).super_RwV3d.x;
      uVar66 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
      uVar67 = this->Cams[uVar50].Source.super_RwV3d.y;
      uVar68 = this->Cams[uVar50].Source.super_RwV3d.z;
      fVar69 = (float)uVar66;
      fVar73 = (float)((ulong)uVar66 >> 0x20);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      bVar15 = (bool)(bVar15 | (fVar69 - (float)uVar55) * (fVar69 - (float)uVar67) +
                               (fVar54 - this->Cams[uVar50].Source.super_RwV3d.x) *
                               (fVar54 - (this->m_vecFixedModeSource).super_RwV3d.x) +
                               (fVar73 - (float)uVar57) * (fVar73 - (float)uVar68) < 0.0);
    }
  }
  UVar7 = this->m_uiTransitionState;
  bVar16 = bVar13;
  if (((bool)(bVar15 | UVar7 == '\0')) && (CamControl::ReqMode != sVar9)) {
    if (bVar15) {
      if (((bVar17 == false) || (this->m_bJustCameOutOfGarage != false)) &&
         (((0x33 < (ushort)CamControl::ReqMode ||
           ((1L << ((ulong)(ushort)CamControl::ReqMode & 0x3f) & 0x8400c10010990U) == 0)) &&
          (HVar19 = CHID::GetInputType(), HVar19 != HID_INPUT_TYPE_KEYBOARD)))) {
                    /* Begin: inline void SetCameraDirectlyBehindForFollowPed_CamOnAString(CCamera *
                       this)
                       Unresolved local var: CPlayerPed * ThePlayer@[???]
                       Begin: inline void SetCamDirectlyBehind(CCamera * this, bool bCamBehind) */
        TheCamera.m_bCamDirectlyBehind = true;
        pCVar22 = FindPlayerPed(-1);
        if (pCVar22 != (CPlayerPed *)0x0) {
          pCVar33 = (pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          fVar54 = CGeneral::GetATanOfXY(pCVar33->xy,pCVar33->yy);
          this->m_PedOrientForBehindOrInFront = fVar54;
        }
      }
      uVar38 = (ulong)this->ActiveCam;
      this->Cams[uVar38].Mode = CamControl::ReqMode;
      RVar59 = (this->m_vecFixedModeVector).super_RwV3d.z;
      this->m_bJust_Switched = '\x01';
      this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.z = RVar59;
      RVar59 = (this->m_vecFixedModeVector).super_RwV3d.y;
      this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.x =
           (this->m_vecFixedModeVector).super_RwV3d.x;
      this->Cams[uVar38].m_cvecCamFixedModeVector.super_RwV3d.y = RVar59;
      pCVar26 = this->Cams[uVar38].CamTargetEntity;
      if (pCVar26 != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(pCVar26,&this->Cams[uVar38].CamTargetEntity);
        uVar38 = (ulong)this->ActiveCam;
      }
      pCVar26 = this->pTargetEntity;
      this->Cams[uVar38].CamTargetEntity = pCVar26;
      CEntity::RegisterReference(pCVar26,&this->Cams[uVar38].CamTargetEntity);
      bVar8 = this->ActiveCam;
      this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.z =
           (this->m_vecFixedModeSource).super_RwV3d.z;
      RVar59 = (this->m_vecFixedModeSource).super_RwV3d.y;
      this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.x =
           (this->m_vecFixedModeSource).super_RwV3d.x;
      this->Cams[bVar8].m_cvecCamFixedModeSource.super_RwV3d.y = RVar59;
      this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.z =
           (this->m_vecFixedModeUpOffSet).super_RwV3d.z;
      RVar59 = (this->m_vecFixedModeUpOffSet).super_RwV3d.y;
      this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.x =
           (this->m_vecFixedModeUpOffSet).super_RwV3d.x;
      this->Cams[bVar8].m_cvecCamFixedModeUpOffSet.super_RwV3d.y = RVar59;
      this->Cams[bVar8].m_bCamLookingAtVector = this->m_bLookingAtVector;
      this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.z =
           this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.z;
      RVar59 = this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.y;
      this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.x =
           this->Cams[~(uint)bVar8 & 1].m_vecLastAboveWaterCamPosition.super_RwV3d.x;
      this->Cams[bVar8].m_vecLastAboveWaterCamPosition.super_RwV3d.y = RVar59;
      this->m_uiTransitionState = '\0';
      this->m_vecDoingSpecialInterPolation = false;
      this->m_bStartInterScript = false;
      this->m_fCarZoomSmoothed = this->m_fCarZoomBase;
      this->m_fPedZoomSmoothed = this->m_fPedZoomBase;
      this->Cams[bVar8].ResetStatics = true;
      goto LAB_005b5e7c;
    }
    IVar30 = CamControl::ReqMode;
    if (this->m_bWaitForInterpolToFinish != false) goto LAB_005b5e7c;
  }
  else if ((UVar7 == '\0') || (CamControl::ReqMode == sVar9)) {
    if (((CamControl::ReqMode != 0xf) || (this->pTargetEntity == this->Cams[uVar50].CamTargetEntity)
        ) || (bVar17 == false)) goto LAB_005b5e7c;
    if (UVar7 != '\0') {
                    /* Begin: inline void StartTransitionWhenNotFinishedInter(CCamera * this, Int16
                       Mode) */
      this->m_vecDoingSpecialInterPolation = true;
    }
    IVar30 = 0xf;
  }
  else {
                    /* Begin: lexical_block_26 - Disjoint
                       Unresolved local var: bool SafeToInterpolate@[???]
                       Unresolved local var: CVector PlayerFarAway@[???] */
    if (this->m_bWaitForInterpolToFinish != false) goto LAB_005b5e7c;
    if (this->m_bLookingAtPlayer != false) {
      pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      fVar54 = (this->m_cameraMatrix).tx;
      pCVar3 = &(pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar33->tx;
      }
      fVar69 = (pCVar3->m_translate).super_RwV3d.x;
      pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      fVar73 = (this->m_cameraMatrix).ty;
      pCVar3 = &(pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar33->tx;
      }
      fVar72 = (pCVar3->m_translate).super_RwV3d.y;
      pCVar22 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar33->tx;
      }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((((this->pTargetEntity != (CEntity *)0x0) &&
           (((byte)this->pTargetEntity->m_info & 7) == 3)) &&
          (fVar72 = fVar72 - fVar73, fVar69 = fVar69 - fVar54,
          fVar54 = (pCVar3->m_translate).super_RwV3d.z - (this->m_cameraMatrix).tz,
          17.5 < SQRT(fVar72 * fVar72 + fVar69 * fVar69 + fVar54 * fVar54))) &&
         ((CamControl::ReqMode == 0x1c || (CamControl::ReqMode == 0xb)))) {
        this->m_bWaitForInterpolToFinish = true;
        goto LAB_005b5e7c;
      }
      if (this->m_bWaitForInterpolToFinish != false) goto LAB_005b5e7c;
    }
                    /* Begin: inline void StartTransitionWhenNotFinishedInter(CCamera * this, Int16
                       Mode) */
    IVar30 = CamControl::ReqMode;
    this->m_vecDoingSpecialInterPolation = true;
  }
LAB_005b5e78:
  StartTransition(this,IVar30);
  bVar16 = bVar13;
LAB_005b5e7c:
  uVar38 = (ulong)this->ActiveCam;
  this->m_bStartInterScript = false;
  if (this->Cams[uVar38].CamTargetEntity == (CEntity *)0x0) {
    pCVar26 = this->pTargetEntity;
    ppAddress = &this->Cams[uVar38].CamTargetEntity;
    *ppAddress = pCVar26;
    CEntity::RegisterReference(pCVar26,ppAddress);
    uVar38 = (ulong)this->ActiveCam;
  }
  uVar31 = this->Cams[uVar38].Mode;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((uVar31 == 0x11) ||
     (((((byte)this->pTargetEntity->m_info & 7) == 3 && (uVar31 < 0x34)) &&
      ((1L << ((ulong)uVar31 & 0x3f) & 0x8600400010180U) != 0)))) {
    pCVar22 = FindPlayerPed(-1);
    if (*(char *)&(pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags < '\0') {
                    /* Begin: lexical_block_29
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
      pCVar22 = FindPlayerPed(-1);
      (pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)(pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags &
                   0xffffffffffffff7f);
      pCVar22 = FindPlayerPed(-1);
      pCVar27 = CPedIntelligence::GetTaskHold((pCVar22->super_CPed).m_pPedIntelligence,false);
      if ((pCVar27 != (CTaskSimpleHoldEntity *)0x0) &&
         (pCVar26 = pCVar27->m_pHoldEntity, pCVar26 != (CEntity *)0x0)) {
        pCVar26->m_nFlags = (CFlags)((ulong)pCVar26->m_nFlags & 0xffffffffffffff7f);
      }
    }
  }
  else {
    pCVar22 = FindPlayerPed(-1);
    (pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags | 0x80);
  }
  if (this->Cams[this->ActiveCam].Mode == 0xf) {
    uVar38 = (ulong)gPlayerPedVisible;
    pCVar22 = FindPlayerPed(-1);
    (pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar22->super_CPed).super_CPhysical.super_CEntity.m_nFlags &
                  0xffffffffffffff7f | uVar38 << 7);
  }
  if ((!bVar16) && (this->WhoIsInControlOfTheCamera == 2)) {
    RestoreWithJumpCut(this);
                    /* Begin: inline void SetCameraDirectlyBehindForFollowPed_CamOnAString(CCamera *
                       this)
                       Unresolved local var: CPlayerPed * ThePlayer@[???]
                       Begin: inline void SetCamDirectlyBehind(CCamera * this, bool bCamBehind) */
    TheCamera.m_bCamDirectlyBehind = true;
    pCVar22 = FindPlayerPed(-1);
    if (pCVar22 != (CPlayerPed *)0x0) {
      pCVar33 = (pCVar22->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      fVar54 = CGeneral::GetATanOfXY(pCVar33->xy,pCVar33->yy);
      this->m_PedOrientForBehindOrInFront = fVar54;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4c7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b4c7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5b4c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b4c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006662, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x5b4c84` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b4c84` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b4c84` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5b4c84` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5b4c84` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b4c84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b4c84` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5b4c84` | **PTRSUB** | `(unique, 0x10006662, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b4c84` | **PTRSUB** | `(unique, 0x1000666a, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b4c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000666a, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x5b4c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006672, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x5b4c88` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5b4c88` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5b4c88` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5b4c88` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5b4c88` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5b4c88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5b4c88` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b4c88` | **PTRSUB** | `(unique, 0x10006672, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b4c88` | **PTRSUB** | `(unique, 0x1000667a, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b4c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000667a, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x5b4c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x5b4c8c` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5b4c8c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5b4c8c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5b4c8c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5b4c8c` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5b4c8c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5b4c8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5b4c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x5b4c90` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5b4c90` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5b4c90` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5b4c90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5b4c90` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b4c90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b4c90` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5b4c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5b4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 132 | `0x5b4c94` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5b4c94` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5b4c94` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5b4c94` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5b4c94` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5b4c94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5b4c94` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5b4c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5b4ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x5b4ca0` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5b4ca0` | **PTRADD** | `(unique, 0x100012fc, 8)` | `(unique, 0x100012ec, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x5b4ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012fc, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5b4ca4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 167 | `0x5b4ca4` | **CBRANCH** | `` | `(ram, 0x5b4cdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5b4ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x5b4ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5b4cac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 171 | `0x5b4cac` | **CBRANCH** | `` | `(ram, 0x5b4cdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5b4cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b4cc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x5b4cd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100059d3, 8)` | Load value from memory address |
| 175 | `0x5b4cd0` | **PTRSUB** | `(unique, 0x10001294, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5b4cd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001294, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5b4cd0` | **PTRSUB** | `(unique, 0x100059d3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5b4cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000728a, 8)` | Store value to memory address |
| 179 | `0x5b4cd4` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b4cd4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5b4cd4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5b4cd4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5b4cd4` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b4cd4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5b4cd4` | **CAST** | `(unique, 0x1000728a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 209 | `0x5b4cd8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10007292, 8), (unique, 0x23700, 8)` | Direct function call |
| 210 | `0x5b4cd8` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5b4cd8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5b4cd8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b4cd8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5b4cd8` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5b4cd8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5b4cd8` | **CAST** | `(unique, 0x10007292, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 253 | `0x5b4cdc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 254 | `0x5b4cdc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 255 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5b4cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5b4cdc` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5b4cdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5b4cdc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5b4ce8` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 300 | `0x5b4ce8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5b4ce8` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 302 | `0x5b4ce8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5b4ce8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 304 | `0x5b4cec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 305 | `0x5b4cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 306 | `0x5b4cf4` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5b4cf4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5b4cf4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5b4cf4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5b4cf4` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5b4cf4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5b4cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5b4cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 337 | `0x5b4cf8` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5b4cf8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5b4cf8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5b4cf8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5b4cf8` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5b4cf8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5b4cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5b4cfc` | **CBRANCH** | `` | `(ram, 0x5b4d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x5b4d00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3208e0, 8)` | Direct function call |
| 369 | `0x5b4d00` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5b4d00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5b4d00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5b4d00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5b4d00` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5b4d00` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5b4d00` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5b4d00` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5b4d00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5b4d00` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5b4d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 412 | `0x5b4d08` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5b4d08` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5b4d08` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5b4d08` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5b4d08` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5b4d08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5b4d08` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5b4d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5b4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5b4d0c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5b4d18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 485 | `0x5b4d18` | **CBRANCH** | `` | `(ram, 0x5b4d5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 486 | `0x5b4d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 487 | `0x5b4d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcba8c8, 8), (const, 0x11e, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5b4d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 489 | `0x5b4d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5b4d28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 491 | `0x5b4d28` | **CBRANCH** | `` | `(ram, 0x5b4d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 492 | `0x5b4d30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 493 | `0x5b4d30` | **CBRANCH** | `` | `(ram, 0x5b4d38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 494 | `0x5b4d30` | **COPY** | `(unique, 0x100070ac, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 495 | `0x5b4d34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 496 | `0x5b4d34` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(unique, 0x10001046, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(unique, 0x1000104a, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(unique, 0x1000104c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(unique, 0x10001050, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(unique, 0x10001051, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(unique, 0x10001052, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(unique, 0x10001056, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(unique, 0x1000105a, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(unique, 0x1000105e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(unique, 0x1000105f, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(unique, 0x10001063, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(unique, 0x10001067, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(unique, 0x10001068, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(unique, 0x1000106c, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5b4d34` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10001071, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5b4d34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001079, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x1000107d, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10001085, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001089, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10001091, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10001095, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001099, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000109d, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100010a1, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100010a5, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100010a9, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5b4d34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100010b1, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5b4d34` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5b4d34` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5b4d34` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5b4d34` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5b4d34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5b4d34` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5b4d38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 539 | `0x5b4d38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100070ac, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(unique, 0x10001046, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(unique, 0x1000104a, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(unique, 0x1000104c, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(unique, 0x10001050, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(unique, 0x10001051, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(unique, 0x10001052, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(unique, 0x10001056, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(unique, 0x1000105a, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(unique, 0x1000105e, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(unique, 0x1000105f, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(unique, 0x10001063, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(unique, 0x10001067, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(unique, 0x10001068, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(unique, 0x1000106c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10001071, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001079, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x1000107d, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10001085, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001089, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10001091, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10001095, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001099, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000109d, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100010a1, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100010a5, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100010a9, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100010b1, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5b4d38` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5b4d38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5b4d3c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 584 | `0x5b4d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 585 | `0x5b4d40` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5b4d40` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5b4d40` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5b4d40` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5b4d40` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5b4d40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5b4d40` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5b4d40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x5b4d48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 616 | `0x5b4d48` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5b4d48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5b4d48` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5b4d48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5b4d48` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5b4d48` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5b4d48` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5b4d48` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5b4d48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5b4d48` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5b4d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 659 | `0x5b4d4c` | **PTRSUB** | `(unique, 0x1000136c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5b4d4c` | **PTRSUB** | `(unique, 0x1000137c, 8)` | `(unique, 0x1000136c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5b4d4c` | **PTRSUB** | `(unique, 0x1000138c, 8)` | `(unique, 0x1000137c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x5b4d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000138c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5b4d50` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000729a, 8), (const, 0x80, 8)` | Bitwise OR |
| 664 | `0x5b4d50` | **CAST** | `(unique, 0x1000729a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 665 | `0x5b4d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100072a2, 8)` | Store value to memory address |
| 666 | `0x5b4d54` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5b4d54` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5b4d54` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5b4d54` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5b4d54` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5b4d54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5b4d54` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5b4d54` | **PTRSUB** | `(unique, 0x100013a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5b4d54` | **PTRSUB** | `(unique, 0x100013b4, 8)` | `(unique, 0x100013a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5b4d54` | **PTRSUB** | `(unique, 0x100013c4, 8)` | `(unique, 0x100013b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x5b4d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013c4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5b4d54` | **CAST** | `(unique, 0x100072a2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 700 | `0x5b4d58` | **BRANCH** | `` | `(ram, 0x5b4d68, 1)` | Unconditional jump to target address |
| 701 | `0x5b4d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 702 | `0x5b4d5c` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5b4d5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5b4d5c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5b4d5c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5b4d5c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5b4d5c` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5b4d5c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x2a4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5b4d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 745 | `0x5b4d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11e, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5b4d64` | **INT_EQUAL** | `(unique, 0x10001045, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 747 | `0x5b4d64` | **CBRANCH** | `` | `(ram, 0x5b4d24, 1), (unique, 0x10001045, 1)` | Conditional branch based on boolean condition |
| 748 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001046, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x1000104a, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x1000104c, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001050, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001051, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001052, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001056, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x1000105a, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x1000105e, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x1000105f, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001063, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001067, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001068, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x1000106c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001071, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001079, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x1000107d, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001085, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001089, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001091, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001095, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x10001099, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x1000109d, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x100010a1, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x100010a5, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x100010a9, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x100010b1, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x5b4d64` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5b4d64` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(unique, 0x10001046, 4), (unique, 0x10001046, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(unique, 0x1000104a, 2), (unique, 0x1000104a, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(unique, 0x1000104c, 4), (unique, 0x1000104c, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(unique, 0x10001050, 1), (unique, 0x10001050, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(unique, 0x10001051, 1), (unique, 0x10001051, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(unique, 0x10001052, 4), (unique, 0x10001052, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(unique, 0x10001056, 4), (unique, 0x10001056, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(unique, 0x1000105a, 4), (unique, 0x1000105a, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(unique, 0x1000105e, 1), (unique, 0x1000105e, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(unique, 0x1000105f, 4), (unique, 0x1000105f, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(unique, 0x10001063, 4), (unique, 0x10001063, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(unique, 0x10001067, 1), (unique, 0x10001067, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(unique, 0x10001068, 4), (unique, 0x10001068, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(unique, 0x1000106c, 1), (unique, 0x1000106c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10001071, 8), (unique, 0x10001071, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001079, 4), (unique, 0x10001079, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x1000107d, 8), (unique, 0x1000107d, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10001085, 4), (unique, 0x10001085, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001089, 8), (unique, 0x10001089, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10001091, 4), (unique, 0x10001091, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10001095, 4), (unique, 0x10001095, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001099, 4), (unique, 0x10001099, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000109d, 4), (unique, 0x1000109d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100010a1, 4), (unique, 0x100010a1, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100010a5, 4), (unique, 0x100010a5, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100010a9, 8), (unique, 0x100010a9, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5b4d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100010b1, 4), (unique, 0x100010b1, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x5b4d68` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x5b4d88` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000d6a, 1), (unique, 0x10000d6b, 1)` | Boolean OR |
| 834 | `0x5b4d88` | **CBRANCH** | `` | `(ram, 0x5b4d94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 835 | `0x5b4d88` | **INT_NOTEQUAL** | `(unique, 0x10000d6a, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 836 | `0x5b4d88` | **INT_NOTEQUAL** | `(unique, 0x10000d6b, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 837 | `0x5b4d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 838 | `0x5b4d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5b4d90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 840 | `0x5b4d90` | **CBRANCH** | `` | `(ram, 0x5b53d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 841 | `0x5b4d94` | **COPY** | `(unique, 0x10000ed1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 842 | `0x5b4d94` | **COPY** | `(unique, 0x1000722e, 2)` | `(ram, 0xcbb8f4, 2)` | Direct copy/assignment of a value |
| 843 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(unique, 0x1000722e, 2), (unique, 0x10007230, 2), (unique, 0x10007232...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x5b4d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x5b4d98` | **MULTIEQUAL** | `(unique, 0x10000ecf, 1)` | `(unique, 0x10000ed1, 1), (unique, 0x10000f02, 1), (unique, 0x10000ef9...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x5b4d98` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x5b4d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 887 | `0x5b4d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x5b4da4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 889 | `0x5b4da4` | **CBRANCH** | `` | `(ram, 0x5b4df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 890 | `0x5b4dac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 891 | `0x5b4dac` | **CBRANCH** | `` | `(ram, 0x5b4df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 892 | `0x5b4db4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 893 | `0x5b4db4` | **CBRANCH** | `` | `(ram, 0x5b4df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 894 | `0x5b4db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 895 | `0x5b4db8` | **PTRSUB** | `(unique, 0x100013f4, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x5b4db8` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(unique, 0x100013f4, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x5b4db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001404, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x5b4dbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000cff, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 899 | `0x5b4dbc` | **CBRANCH** | `` | `(ram, 0x5b4de8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 900 | `0x5b4dbc` | **INT_AND** | `(unique, 0x10000cff, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 901 | `0x5b4dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 902 | `0x5b4dc0` | **PTRSUB** | `(unique, 0x1000141c, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5b4dc0` | **PTRSUB** | `(unique, 0x1000142c, 8)` | `(unique, 0x1000141c, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5b4dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000142c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5b4dc4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000d00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 906 | `0x5b4dc4` | **CBRANCH** | `` | `(ram, 0x5b4de8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 907 | `0x5b4dc4` | **INT_AND** | `(unique, 0x10000d00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 908 | `0x5b4dc8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 909 | `0x5b4dc8` | **PTRSUB** | `(unique, 0x10001444, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x5b4dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001444, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5b4dcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 912 | `0x5b4dcc` | **CBRANCH** | `` | `(ram, 0x5b4de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 913 | `0x5b4dd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 914 | `0x5b4dd0` | **PTRSUB** | `(unique, 0x1000145c, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x5b4dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000145c, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x5b4dd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 917 | `0x5b4dd4` | **CBRANCH** | `` | `(ram, 0x5b4de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 918 | `0x5b4dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 919 | `0x5b4ddc` | **CBRANCH** | `` | `(ram, 0x5b60a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 920 | `0x5b4de0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x5b4de4` | **BRANCH** | `` | `(ram, 0x5b62a0, 1)` | Unconditional jump to target address |
| 922 | `0x5b4de8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 923 | `0x5b4de8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5b4df4` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x5b4e00` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 954 | `0x5b4e08` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x5b4e08` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000129c, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x5b4e0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100059db, 8)` | Load value from memory address |
| 957 | `0x5b4e0c` | **PTRSUB** | `(unique, 0x100059db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5b4e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 959 | `0x5b4e10` | **PTRSUB** | `(unique, 0x10005f30, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x5b4e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005f30, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x5b4e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 962 | `0x5b4e18` | **CBRANCH** | `` | `(ram, 0x5b4e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 963 | `0x5b4e1c` | **COPY** | `(unique, 0x10000f3f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 964 | `0x5b4e20` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 965 | `0x5b4e24` | **BRANCH** | `` | `(ram, 0x5b4e3c, 1)` | Unconditional jump to target address |
| 966 | `0x5b4e30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbb92c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 967 | `0x5b4e30` | **CBRANCH** | `` | `(ram, 0x5b5378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 968 | `0x5b4e34` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 969 | `0x5b4e38` | **COPY** | `(unique, 0x10000f3e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 970 | `0x5b4e44` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5b4e44` | **MULTIEQUAL** | `(unique, 0x10000f3a, 1)` | `(unique, 0x10000f3c, 1), (unique, 0x10000f3f, 1), (unique, 0x10000f3e...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5b4e4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb8f8, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 973 | `0x5b4e50` | **CBRANCH** | `` | `(ram, 0x5b4e88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 974 | `0x5b4e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 975 | `0x5b4e5c` | **CBRANCH** | `` | `(ram, 0x5b4eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 976 | `0x5b4e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 977 | `0x5b4e70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 978 | `0x5b4e70` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 979 | `0x5b4e70` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 980 | `0x5b4e70` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4048, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x5b4e7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 982 | `0x5b4e7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5b4e80` | **INT_NOTEQUAL** | `(unique, 0x10005ec9, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 984 | `0x5b4e80` | **CBRANCH** | `` | `(ram, 0x5b4f44, 1), (unique, 0x10005ec9, 1)` | Conditional branch based on boolean condition |
| 985 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005e81, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005e89, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005e8d, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005e95, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005e99, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ea1, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ea5, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ea9, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ead, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eb1, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eb5, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eb9, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ec1, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ec5, 4)` | `(unique, 0x10007264, 4), (unique, 0x10007268, 4), (unique, 0x1000726c...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eca, 2)` | `(unique, 0x10007270, 2), (unique, 0x10007272, 2), (unique, 0x10007274...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ecc, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ed0, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ed1, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ed2, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ed6, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eda, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ede, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005edf, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ee3, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ee7, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ee8, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eec, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eed, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eee, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005eef, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005ef3, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005efb, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005efc, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f04, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f05, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f07, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f0b, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f0c, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f0d, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f15, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f1d, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x10005f1e, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5b4e80` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5b4e80` | **COPY** | `(unique, 0x1000726c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1029 | `0x5b4e80` | **COPY** | `(unique, 0x10007274, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 1030 | `0x5b4e88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 1031 | `0x5b4e8c` | **CBRANCH** | `` | `(ram, 0x5b4eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x5b4e90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1033 | `0x5b4e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5b4e94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1035 | `0x5b4e94` | **CBRANCH** | `` | `(ram, 0x5b4efc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x5b4e98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1037 | `0x5b4e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x5b4e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1039 | `0x5b4e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5b4ea0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10007669, 1), (const, 0x7, 1)` | Bitwise AND |
| 1041 | `0x5b4ea0` | **CAST** | `(unique, 0x10007669, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1042 | `0x5b4ea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1043 | `0x5b4ea8` | **CBRANCH** | `` | `(ram, 0x5b4efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1044 | `0x5b4eb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 1045 | `0x5b4ebc` | **CBRANCH** | `` | `(ram, 0x5b4f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x5b4ebc` | **COPY** | `(unique, 0x1000723e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1047 | `0x5b4ebc` | **COPY** | `(unique, 0x10007242, 4)` | `(unique, 0x1000723e, 4)` | Direct copy/assignment of a value |
| 1048 | `0x5b4ec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1049 | `0x5b4ec0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1050 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(unique, 0x1000723e, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5b4ec0` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5b4ec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x5b4ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1081 | `0x5b4ec8` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5b4ec8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5b4ec8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5b4ec8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5b4ec8` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5b4ec8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5b4ec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5b4ed4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1112 | `0x5b4ed4` | **PTRSUB** | `(unique, 0x100014cc, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x5b4ed4` | **PTRADD** | `(unique, 0x100014dc, 8)` | `(unique, 0x100014cc, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1114 | `0x5b4ed4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100014dc, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5b4ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| 1116 | `0x5b4edc` | **CBRANCH** | `` | `(ram, 0x5b4ee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x5b4ee0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| 1118 | `0x5b4ee4` | **CBRANCH** | `` | `(ram, 0x5b54ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x5b4ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1120 | `0x5b4ef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x5b4ef4` | **COPY** | `(unique, 0x10007276, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 1122 | `0x5b4f10` | **COPY** | `(ram, 0xcbb8f8, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 1123 | `0x5b4f14` | **COPY** | `(ram, 0xcbb8f4, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 1124 | `0x5b4f18` | **COPY** | `(ram, 0xcbb8fc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1125 | `0x5b4f1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1126 | `0x5b4f1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1127 | `0x5b4f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x5b4f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1129 | `0x5b4f28` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5b4f28` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5b4f28` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5b4f28` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5b4f28` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5b4f28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5b4f28` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5b4f28` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x5b4f28` | **PTRADD** | `(unique, 0x1000151c, 8)` | `(unique, 0x1000150c, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1160 | `0x5b4f28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000151c, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5b4f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100059e3, 8)` | Load value from memory address |
| 1162 | `0x5b4f2c` | **PTRSUB** | `(unique, 0x100059e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x5b4f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1164 | `0x5b4f30` | **PTRSUB** | `(unique, 0x10005f48, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x5b4f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005f48, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x5b4f34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 1167 | `0x5b4f38` | **CBRANCH** | `` | `(ram, 0x5b4ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x5b4f3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1169 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(unique, 0x10007242, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x5b4f3c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5b4f3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x5b4f40` | **COPY** | `(unique, 0x10007264, 4)` | `(ram, 0xcbb8f8, 4)` | Direct copy/assignment of a value |
| 1200 | `0x5b4f40` | **COPY** | `(unique, 0x10007270, 2)` | `(ram, 0xcbb8f4, 2)` | Direct copy/assignment of a value |
| 1201 | `0x5b4f48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100076cb, 2)` | Zero-extend integer to a larger bit-width |
| 1202 | `0x5b4f48` | **CAST** | `(unique, 0x100076cb, 2)` | `(unique, 0x10005eca, 2)` | Type cast without changing bit representation |
| 1203 | `0x5b4f50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x33, 2), (unique, 0x100076cd, 2)` | Unsigned integer less-than (<) |
| 1204 | `0x5b4f50` | **CBRANCH** | `` | `(ram, 0x5b5be0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x5b4f50` | **CAST** | `(unique, 0x100076cd, 2)` | `(unique, 0x10005eca, 2)` | Type cast without changing bit representation |
| 1206 | `0x5b4f58` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1207 | `0x5b4f58` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1208 | `0x5b4f6c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8400c10040998, 8)` | Bitwise AND |
| 1209 | `0x5b4f70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1210 | `0x5b4f70` | **CBRANCH** | `` | `(ram, 0x5b5be0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x5b4f74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1212 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(unique, 0x10005ecc, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(unique, 0x10005ec5, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(unique, 0x10005ed0, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(unique, 0x10005ed1, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(unique, 0x10005ed2, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(unique, 0x10005ed6, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(unique, 0x10005eda, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(unique, 0x10005ede, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(unique, 0x10005edf, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(unique, 0x10005ee3, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(unique, 0x10005ee7, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(unique, 0x10005ee8, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(unique, 0x10005eec, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10005e81, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10005e89, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10005e8d, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10005e95, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10005e99, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10005ea1, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10005ea5, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10005ea9, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10005ead, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10005eb1, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10005eb5, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10005eb9, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x5b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10005ec1, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(unique, 0x10005eed, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(unique, 0x10005eee, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10005eef, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(unique, 0x10005ef3, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(unique, 0x10005efb, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(unique, 0x10005efc, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(unique, 0x10005f04, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(unique, 0x10005f05, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10005f07, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(unique, 0x10005f0b, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(unique, 0x10005f0c, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10005f0d, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10005f15, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10005f1d, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5b4f74` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x10005f1e, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5b4f74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x5b4f84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1255 | `0x5b4f84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1256 | `0x5b4f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x5b4f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1258 | `0x5b4f90` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(unique, 0x4a500, 2), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5b4f90` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5b4f90` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5b4f90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5b4f90` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5b4f90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5b4f90` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5b4f90` | **PTRSUB** | `(unique, 0x100015ac, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x5b4f90` | **PTRADD** | `(unique, 0x100015bc, 8)` | `(unique, 0x100015ac, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1289 | `0x5b4f90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015bc, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x5b4f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1291 | `0x5b4f94` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5b4f94` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5b4f94` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5b4f94` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5b4f94` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5b4f94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5b4f94` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5b4f94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x5b4f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006682, 8), (const, 0x1, 1)` | Store value to memory address |
| 1322 | `0x5b4f98` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5b4f98` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5b4f98` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5b4f98` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5b4f98` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5b4f98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5b4f98` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5b4f98` | **PTRSUB** | `(unique, 0x100015dc, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x5b4f98` | **PTRADD** | `(unique, 0x100015ec, 8)` | `(unique, 0x100015dc, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x5b4f98` | **PTRSUB** | `(unique, 0x10006682, 8)` | `(unique, 0x100015ec, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x5b4f98` | **PTRSUB** | `(unique, 0x1000668a, 8)` | `(unique, 0x100015ec, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x5b4f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000668a, 8), (const, 0x1, 1)` | Store value to memory address |
| 1356 | `0x5b4f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1357 | `0x5b4f9c` | **PTRSUB** | `(unique, 0x100015fc, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x5b4f9c` | **PTRSUB** | `(unique, 0x1000160c, 8)` | `(unique, 0x100015fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x5b4f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000160c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x5b4fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1361 | `0x5b4fa4` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5b4fa4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5b4fa4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5b4fa4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5b4fa4` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5b4fa4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5b4fa4` | **PTRSUB** | `(unique, 0x10001634, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x5b4fa4` | **PTRADD** | `(unique, 0x10001644, 8)` | `(unique, 0x10001634, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1392 | `0x5b4fa4` | **PTRSUB** | `(unique, 0x1000164c, 8)` | `(unique, 0x10001644, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x5b4fa4` | **PTRSUB** | `(unique, 0x1000165c, 8)` | `(unique, 0x1000164c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x5b4fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000165c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x5b4fa8` | **PTRSUB** | `(unique, 0x10006692, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x5b4fa8` | **PTRSUB** | `(unique, 0x1000669a, 8)` | `(unique, 0x10006692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x5b4fa8` | **PTRSUB** | `(unique, 0x100066a2, 8)` | `(unique, 0x1000669a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x5b4fa8` | **PTRSUB** | `(unique, 0x100066aa, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x5b4fa8` | **PTRSUB** | `(unique, 0x100066b2, 8)` | `(unique, 0x100066aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x5b4fa8` | **PTRSUB** | `(unique, 0x100066ba, 8)` | `(unique, 0x100066b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x5b4fa8` | **LOAD** | `(unique, 0x100066c2, 4)` | `(const, 0x1b1, 4), (unique, 0x100066a2, 8)` | Load value from memory address |
| 1402 | `0x5b4fa8` | **LOAD** | `(unique, 0x100066c6, 4)` | `(const, 0x1b1, 4), (unique, 0x100066ba, 8)` | Load value from memory address |
| 1403 | `0x5b4fac` | **PTRSUB** | `(unique, 0x10001684, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x5b4fac` | **PTRADD** | `(unique, 0x10001694, 8)` | `(unique, 0x10001684, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1405 | `0x5b4fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100066da, 8), (unique, 0x100066c2, 4)` | Store value to memory address |
| 1406 | `0x5b4fb0` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5b4fb0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5b4fb0` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5b4fb0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5b4fb0` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5b4fb0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5b4fb0` | **PTRSUB** | `(unique, 0x100066ca, 8)` | `(unique, 0x10001694, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x5b4fb0` | **PTRSUB** | `(unique, 0x100066d2, 8)` | `(unique, 0x100066ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x5b4fb0` | **PTRSUB** | `(unique, 0x100066da, 8)` | `(unique, 0x100066d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x5b4fb0` | **PTRSUB** | `(unique, 0x100066e2, 8)` | `(unique, 0x10001694, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x5b4fb0` | **PTRSUB** | `(unique, 0x100066ea, 8)` | `(unique, 0x100066e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x5b4fb0` | **PTRSUB** | `(unique, 0x100066f2, 8)` | `(unique, 0x100066ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x5b4fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100066f2, 8), (unique, 0x100066c6, 4)` | Store value to memory address |
| 1442 | `0x5b4fb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1443 | `0x5b4fb4` | **PTRSUB** | `(unique, 0x100016ac, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x5b4fb4` | **PTRADD** | `(unique, 0x100016bc, 8)` | `(unique, 0x100016ac, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1445 | `0x5b4fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016bc, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x5b4fb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1447 | `0x5b4fb8` | **CBRANCH** | `` | `(ram, 0x5b4fc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1448 | `0x5b4fbc` | **PTRSUB** | `(unique, 0x100016d4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x5b4fbc` | **PTRADD** | `(unique, 0x100016e4, 8)` | `(unique, 0x100016d4, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1450 | `0x5b4fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100016e4, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x5b4fc0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1452 | `0x5b4fc0` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5b4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5b4fc0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5b4fc0` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5b4fc0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5b4fc0` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5b4fc0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5b4fc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1495 | `0x5b4fc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1496 | `0x5b4fc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x5b4fc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1498 | `0x5b4fc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5b4fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5b4fc8` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5b4fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x5b4fd4` | **PTRSUB** | `(unique, 0x10001734, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x5b4fd4` | **PTRADD** | `(unique, 0x10001744, 8)` | `(unique, 0x10001734, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1544 | `0x5b4fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001744, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5b4fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1546 | `0x5b4fd8` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5b4fd8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5b4fd8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5b4fd8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5b4fd8` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5b4fd8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5b4fd8` | **PTRSUB** | `(unique, 0x1000175c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x5b4fd8` | **PTRADD** | `(unique, 0x1000176c, 8)` | `(unique, 0x1000175c, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1577 | `0x5b4fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000176c, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x5b4fdc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1579 | `0x5b4fdc` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5b4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5b4fdc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5b4fdc` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5b4fdc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5b4fdc` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5b4fdc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5b4fe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1622 | `0x5b4fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x5b4fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1624 | `0x5b4fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1625 | `0x5b4fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1626 | `0x5b4fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1627 | `0x5b4fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1628 | `0x5b4fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1629 | `0x5b4fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1630 | `0x5b4fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1631 | `0x5b4fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1632 | `0x5b4fe4` | **PTRSUB** | `(unique, 0x10001784, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x5b4fe4` | **PTRSUB** | `(unique, 0x10001794, 8)` | `(unique, 0x10001784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x5b4fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001794, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x5b4ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1636 | `0x5b4ff0` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5b4ff0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5b4ff0` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5b4ff0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5b4ff0` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5b4ff0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5b4ff0` | **PTRSUB** | `(unique, 0x100017fc, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x5b4ff0` | **PTRADD** | `(unique, 0x1000180c, 8)` | `(unique, 0x100017fc, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1667 | `0x5b4ff0` | **PTRSUB** | `(unique, 0x10001814, 8)` | `(unique, 0x1000180c, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x5b4ff0` | **PTRSUB** | `(unique, 0x10001824, 8)` | `(unique, 0x10001814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x5b4ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001824, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x5b4ff4` | **PTRSUB** | `(unique, 0x1000670a, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x5b4ff4` | **PTRSUB** | `(unique, 0x10006712, 8)` | `(unique, 0x1000670a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x5b4ff4` | **PTRSUB** | `(unique, 0x1000671a, 8)` | `(unique, 0x10006712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x5b4ff4` | **PTRSUB** | `(unique, 0x10006722, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x5b4ff4` | **PTRSUB** | `(unique, 0x1000672a, 8)` | `(unique, 0x10006722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x5b4ff4` | **PTRSUB** | `(unique, 0x10006732, 8)` | `(unique, 0x1000672a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x5b4ff4` | **LOAD** | `(unique, 0x1000673a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000671a, 8)` | Load value from memory address |
| 1677 | `0x5b4ff4` | **LOAD** | `(unique, 0x1000673e, 4)` | `(const, 0x1b1, 4), (unique, 0x10006732, 8)` | Load value from memory address |
| 1678 | `0x5b4ff8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 1679 | `0x5b4ff8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1680 | `0x5b4ffc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 1681 | `0x5b5000` | **INT_ZEXT** | `(unique, 0x100066fa, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1682 | `0x5b5000` | **INT_ZEXT** | `(unique, 0x10006702, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1683 | `0x5b5004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006752, 8), (unique, 0x1000673a, 4)` | Store value to memory address |
| 1684 | `0x5b5004` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5b5004` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5b5004` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5b5004` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5b5004` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5b5004` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5b5004` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5b5004` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5b5004` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5b5004` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5b5004` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5b5004` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5b5004` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5b5004` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5b5004` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5b5004` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5b5004` | **PTRSUB** | `(unique, 0x10001864, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x5b5004` | **PTRADD** | `(unique, 0x1000187c, 8)` | `(unique, 0x10001864, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1715 | `0x5b5004` | **PTRSUB** | `(unique, 0x10006742, 8)` | `(unique, 0x1000187c, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x5b5004` | **PTRSUB** | `(unique, 0x1000674a, 8)` | `(unique, 0x10006742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x5b5004` | **PTRSUB** | `(unique, 0x10006752, 8)` | `(unique, 0x1000674a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x5b5004` | **PTRSUB** | `(unique, 0x1000675a, 8)` | `(unique, 0x1000187c, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x5b5004` | **PTRSUB** | `(unique, 0x10006762, 8)` | `(unique, 0x1000675a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x5b5004` | **PTRSUB** | `(unique, 0x1000676a, 8)` | `(unique, 0x10006762, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x5b5004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000676a, 8), (unique, 0x1000673e, 4)` | Store value to memory address |
| 1722 | `0x5b5008` | **PTRSUB** | `(unique, 0x10006772, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x5b5008` | **PTRSUB** | `(unique, 0x1000677a, 8)` | `(unique, 0x10006772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x5b5008` | **PTRSUB** | `(unique, 0x10006782, 8)` | `(unique, 0x1000677a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x5b5008` | **PTRSUB** | `(unique, 0x1000678a, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x5b5008` | **PTRSUB** | `(unique, 0x10006792, 8)` | `(unique, 0x1000678a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x5b5008` | **PTRSUB** | `(unique, 0x1000679a, 8)` | `(unique, 0x10006792, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x5b5008` | **LOAD** | `(unique, 0x100067a2, 4)` | `(const, 0x1b1, 4), (unique, 0x10006782, 8)` | Load value from memory address |
| 1729 | `0x5b5008` | **LOAD** | `(unique, 0x100067a6, 4)` | `(const, 0x1b1, 4), (unique, 0x1000679a, 8)` | Load value from memory address |
| 1730 | `0x5b500c` | **PTRSUB** | `(unique, 0x1000189c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x5b500c` | **PTRADD** | `(unique, 0x100018ac, 8)` | `(unique, 0x1000189c, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1732 | `0x5b5010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100067ba, 8), (unique, 0x100067a2, 4)` | Store value to memory address |
| 1733 | `0x5b5010` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5b5010` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5b5010` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5b5010` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5b5010` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5b5010` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5b5010` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5b5010` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5b5010` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5b5010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5b5010` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5b5010` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5b5010` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5b5010` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5b5010` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5b5010` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5b5010` | **PTRSUB** | `(unique, 0x100067aa, 8)` | `(unique, 0x100018ac, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x5b5010` | **PTRSUB** | `(unique, 0x100067b2, 8)` | `(unique, 0x100067aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x5b5010` | **PTRSUB** | `(unique, 0x100067ba, 8)` | `(unique, 0x100067b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x5b5010` | **PTRSUB** | `(unique, 0x100067c2, 8)` | `(unique, 0x100018ac, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x5b5010` | **PTRSUB** | `(unique, 0x100067ca, 8)` | `(unique, 0x100067c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x5b5010` | **PTRSUB** | `(unique, 0x100067d2, 8)` | `(unique, 0x100067ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x5b5010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100067d2, 8), (unique, 0x100067a6, 4)` | Store value to memory address |
| 1769 | `0x5b5014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1770 | `0x5b5014` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x5b5014` | **PTRSUB** | `(unique, 0x100018d4, 8)` | `(unique, 0x100018c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x5b5014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x5b5018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1774 | `0x5b5018` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5b5018` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5b5018` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5b5018` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5b5018` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5b5018` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5b5018` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5b5018` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5b5018` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5b5018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5b5018` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5b5018` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5b5018` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5b5018` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5b5018` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5b5018` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5b5018` | **PTRSUB** | `(unique, 0x100018f4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x5b5018` | **PTRADD** | `(unique, 0x10001904, 8)` | `(unique, 0x100018f4, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1805 | `0x5b5018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001904, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1806 | `0x5b501c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1807 | `0x5b501c` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5b501c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5b501c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5b501c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5b501c` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5b501c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5b501c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5b501c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5b501c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5b501c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5b501c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5b501c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5b501c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5b501c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5b501c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5b501c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5b501c` | **PTRSUB** | `(unique, 0x1000191c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x5b501c` | **PTRADD** | `(unique, 0x1000192c, 8)` | `(unique, 0x1000191c, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1838 | `0x5b501c` | **PTRSUB** | `(unique, 0x10001934, 8)` | `(unique, 0x1000192c, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5b501c` | **PTRSUB** | `(unique, 0x10001944, 8)` | `(unique, 0x10001934, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5b501c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001944, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x5b5020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1842 | `0x5b5020` | **PTRSUB** | `(unique, 0x10001964, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5b5020` | **PTRADD** | `(unique, 0x10001974, 8)` | `(unique, 0x10001964, 8), (unique, 0x100066fa, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1844 | `0x5b5020` | **PTRSUB** | `(unique, 0x1000197c, 8)` | `(unique, 0x10001974, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x5b5020` | **PTRSUB** | `(unique, 0x1000198c, 8)` | `(unique, 0x1000197c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x5b5020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000198c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x5b5024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1848 | `0x5b5024` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5b5024` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5b5024` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5b5024` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5b5024` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5b5024` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5b5024` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5b5024` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5b5024` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5b5024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5b5024` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5b5024` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5b5024` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5b5024` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5b5024` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5b5024` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5b5024` | **PTRSUB** | `(unique, 0x100019ac, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x5b5024` | **PTRADD** | `(unique, 0x100019bc, 8)` | `(unique, 0x100019ac, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1879 | `0x5b5024` | **PTRSUB** | `(unique, 0x100019c4, 8)` | `(unique, 0x100019bc, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x5b5024` | **PTRSUB** | `(unique, 0x100019d4, 8)` | `(unique, 0x100019c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x5b5024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x5b5028` | **PTRSUB** | `(unique, 0x100019f4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x5b5028` | **PTRADD** | `(unique, 0x10001a0c, 8)` | `(unique, 0x100019f4, 8), (unique, 0x10006702, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1884 | `0x5b5028` | **PTRSUB** | `(unique, 0x100067da, 8)` | `(unique, 0x10001a0c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x5b5028` | **PTRSUB** | `(unique, 0x100067e2, 8)` | `(unique, 0x100067da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x5b5028` | **PTRSUB** | `(unique, 0x100067ea, 8)` | `(unique, 0x100067e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x5b5028` | **PTRSUB** | `(unique, 0x100067f2, 8)` | `(unique, 0x10001a0c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x5b5028` | **PTRSUB** | `(unique, 0x100067fa, 8)` | `(unique, 0x100067f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x5b5028` | **PTRSUB** | `(unique, 0x10006802, 8)` | `(unique, 0x100067fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x5b5028` | **LOAD** | `(unique, 0x1000680a, 4)` | `(const, 0x1b1, 4), (unique, 0x100067ea, 8)` | Load value from memory address |
| 1891 | `0x5b5028` | **LOAD** | `(unique, 0x1000680e, 4)` | `(const, 0x1b1, 4), (unique, 0x10006802, 8)` | Load value from memory address |
| 1892 | `0x5b502c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006822, 8), (unique, 0x1000680a, 4)` | Store value to memory address |
| 1893 | `0x5b502c` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5b502c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5b502c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5b502c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5b502c` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5b502c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5b502c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5b502c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5b502c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5b502c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5b502c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5b502c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5b502c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5b502c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5b502c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5b502c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5b502c` | **PTRSUB** | `(unique, 0x10001a24, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x5b502c` | **PTRADD** | `(unique, 0x10001a3c, 8)` | `(unique, 0x10001a24, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1924 | `0x5b502c` | **PTRSUB** | `(unique, 0x10006812, 8)` | `(unique, 0x10001a3c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x5b502c` | **PTRSUB** | `(unique, 0x1000681a, 8)` | `(unique, 0x10006812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x5b502c` | **PTRSUB** | `(unique, 0x10006822, 8)` | `(unique, 0x1000681a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x5b502c` | **PTRSUB** | `(unique, 0x1000682a, 8)` | `(unique, 0x10001a3c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x5b502c` | **PTRSUB** | `(unique, 0x10006832, 8)` | `(unique, 0x1000682a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x5b502c` | **PTRSUB** | `(unique, 0x1000683a, 8)` | `(unique, 0x10006832, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x5b502c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000683a, 8), (unique, 0x1000680e, 4)` | Store value to memory address |
| 1931 | `0x5b5030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1932 | `0x5b5030` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5b5030` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5b5030` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5b5030` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5b5030` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5b5030` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5b5030` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5b5030` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5b5030` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5b5030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5b5030` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5b5030` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5b5030` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5b5030` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5b5030` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5b5030` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5b5030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x5b5034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1963 | `0x5b5034` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5b5034` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5b5034` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5b5034` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5b5034` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5b5034` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5b5034` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5b5034` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5b5034` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5b5034` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5b5034` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5b5034` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5b5034` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5b5034` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5b5034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5b5034` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5b5034` | **PTRSUB** | `(unique, 0x10001a5c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x5b5034` | **PTRADD** | `(unique, 0x10001a6c, 8)` | `(unique, 0x10001a5c, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1994 | `0x5b5034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a6c, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x5b5038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1996 | `0x5b5038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x5b503c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1998 | `0x5b503c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x5b5040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2000 | `0x5b5040` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5b5040` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5b5040` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5b5040` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5b5040` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5b5040` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5b5040` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5b5040` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5b5040` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5b5040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5b5040` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5b5040` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5b5040` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5b5040` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5b5040` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5b5040` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5b5040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x5b5044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2031 | `0x5b5044` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5b5044` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5b5044` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5b5044` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5b5044` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5b5044` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5b5044` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5b5044` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5b5044` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5b5044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5b5044` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5b5044` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5b5044` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5b5044` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5b5044` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5b5044` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5b5044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x5b5048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2062 | `0x5b5048` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5b5048` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5b5048` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5b5048` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5b5048` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5b5048` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5b5048` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5b5048` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5b5048` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5b5048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5b5048` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5b5048` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5b5048` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5b5048` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5b5048` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5b5048` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5b5048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x5b504c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2093 | `0x5b504c` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5b504c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5b504c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5b504c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5b504c` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5b504c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5b504c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5b504c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5b504c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5b504c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5b504c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5b504c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5b504c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5b504c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5b504c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5b504c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5b504c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (unique, 0x10005ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (unique, 0x10005eca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (unique, 0x10005ec5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (unique, 0x10005ed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (unique, 0x10005ed1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (unique, 0x10005ed2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (unique, 0x10005ed6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (unique, 0x10005eda, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (unique, 0x10005ede, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (unique, 0x10005edf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (unique, 0x10005ee3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (unique, 0x10005ee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (unique, 0x10005ee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (unique, 0x10005eec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (unique, 0x10005e81, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x10005e89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x10005e8d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x10005e95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x10005e99, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10005ea1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x10005ea5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x10005ea9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10005ead, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10005eb1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10005eb5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10005eb9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5b5050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10005ec1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (unique, 0x10005eed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (unique, 0x10005eee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (unique, 0x10005eef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (unique, 0x10005ef3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (unique, 0x10005efb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (unique, 0x10005efc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (unique, 0x10005f04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (unique, 0x10005f05, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10005f07, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (unique, 0x10005f0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (unique, 0x10005f0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (unique, 0x10005f0d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (unique, 0x10005f15, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10005f1d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x5b5050` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (unique, 0x10005f1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x5b505c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2166 | `0x5b505c` | **CBRANCH** | `` | `(ram, 0x5b506c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2167 | `0x5b5068` | **COPY** | `(ram, 0xcbb8f4, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 2168 | `0x5b506c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2169 | `0x5b506c` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x5b506c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x5b5070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2172 | `0x5b5070` | **CBRANCH** | `` | `(ram, 0x5b50b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2173 | `0x5b5074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2174 | `0x5b5074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x5b5078` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100076cf, 1), (const, 0x7, 1)` | Bitwise AND |
| 2176 | `0x5b5078` | **CAST** | `(unique, 0x100076cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2177 | `0x5b507c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2178 | `0x5b5080` | **CBRANCH** | `` | `(ram, 0x5b509c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2179 | `0x5b5084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2180 | `0x5b5084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x5b5088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2182 | `0x5b508c` | **CBRANCH** | `` | `(ram, 0x5b50b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2183 | `0x5b5094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2184 | `0x5b5094` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5b5094` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5b5094` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5b5094` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5b5094` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5b5094` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5b5094` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5b5094` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5b5094` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5b5094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5b5094` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5b5094` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5b5094` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5b5094` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5b5094` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5b5094` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5b5094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x5b5098` | **BRANCH** | `` | `(ram, 0x5b50b0, 1)` | Unconditional jump to target address |
| 2215 | `0x5b509c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2216 | `0x5b509c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x5b50a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2218 | `0x5b50a4` | **CBRANCH** | `` | `(ram, 0x5b50b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2219 | `0x5b50ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2220 | `0x5b50ac` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5b50ac` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5b50ac` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5b50ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5b50ac` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5b50ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5b50ac` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5b50ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x5b50b0` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x5b50b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2280 | `0x5b50b8` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5b50b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5b50b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5b50b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5b50b8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5b50b8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5b50b8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5b50b8` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5b50b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5b50b8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5b50bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2323 | `0x5b50bc` | **CBRANCH** | `` | `(ram, 0x5b50e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2324 | `0x5b50c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2325 | `0x5b50c8` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5b50c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5b50c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5b50c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5b50c8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5b50c8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5b50c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5b50c8` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5b50c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5b50c8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5b50cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2368 | `0x5b50cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x5b50d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2370 | `0x5b50d4` | **CBRANCH** | `` | `(ram, 0x5b50e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2371 | `0x5b50dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2372 | `0x5b50dc` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5b50dc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5b50dc` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5b50dc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5b50dc` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5b50dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5b50dc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5b50dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x5b50e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2403 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x5b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5b50e0` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x5b50e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x5b50e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2447 | `0x5b50e4` | **CBRANCH** | `` | `(ram, 0x5b5150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2448 | `0x5b50e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2449 | `0x5b50e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x5b50ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100076d0, 1), (const, 0x7, 1)` | Bitwise AND |
| 2451 | `0x5b50ec` | **CAST** | `(unique, 0x100076d0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2452 | `0x5b50f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2453 | `0x5b50f4` | **CBRANCH** | `` | `(ram, 0x5b5140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2454 | `0x5b50fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2455 | `0x5b50fc` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5b50fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5b50fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5b50fc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5b50fc` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5b50fc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5b50fc` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5b50fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5b50fc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5b5100` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2498 | `0x5b5100` | **CBRANCH** | `` | `(ram, 0x5b5140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2499 | `0x5b5104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2500 | `0x5b5104` | **PTRSUB** | `(unique, 0x10001afc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x5b5104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001afc, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x5b5108` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 2503 | `0x5b510c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 2504 | `0x5b5110` | **CBRANCH** | `` | `(ram, 0x5b5140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2505 | `0x5b5114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2506 | `0x5b5114` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5b5114` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5b5114` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5b5114` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5b5114` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5b5114` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5b5114` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5b5114` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5b5114` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5b5114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5b5114` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5b5114` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5b5114` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5b5114` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5b5114` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5b5114` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5b5114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x5b5118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2537 | `0x5b5118` | **PTRSUB** | `(unique, 0x10001b1c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x5b5118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b1c, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x5b511c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 2540 | `0x5b5120` | **CBRANCH** | `` | `(ram, 0x5b5de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2541 | `0x5b5124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 2542 | `0x5b5128` | **COPY** | `(unique, 0x10000e19, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2543 | `0x5b512c` | **CBRANCH** | `` | `(ram, 0x5b5154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2544 | `0x5b5138` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 2545 | `0x5b513c` | **BRANCH** | `` | `(ram, 0x5b5df0, 1)` | Unconditional jump to target address |
| 2546 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x5b5140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x5b5140` | **COPY** | `(unique, 0x10000e16, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2574 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x5b5140` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x5b5144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2590 | `0x5b5144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x5b5148` | **INT_NOTEQUAL** | `(unique, 0x1000591c, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2592 | `0x5b5148` | **CBRANCH** | `` | `(ram, 0x5b515c, 1), (unique, 0x1000591c, 1)` | Conditional branch based on boolean condition |
| 2593 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000591d, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005921, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005923, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005927, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005928, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005929, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000592d, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005931, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005935, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005936, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000593a, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000593e, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000593f, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005943, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005944, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000594c, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005950, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005958, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000595c, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005964, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005968, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000596c, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005970, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005974, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005978, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000597c, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005984, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005988, 1)` | `(unique, 0x10000e16, 1), (unique, 0x10000e17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005989, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000598a, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000598b, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x1000598f, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005997, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x10005998, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059a0, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059a1, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059a3, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059a7, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059a8, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059a9, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059b1, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059b9, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x100059ba, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x5b5148` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x5b5150` | **COPY** | `(unique, 0x10000e18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2638 | `0x5b5154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2639 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x5b5154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x5b5154` | **MULTIEQUAL** | `(unique, 0x10000e17, 1)` | `(unique, 0x10000e19, 1), (unique, 0x10000e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x5b5154` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x5b5154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(register, 0x4048, 2), (ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x5b515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x5b515c` | **COPY** | `(unique, 0x10000e14, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2711 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x5b515c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x5b5160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2727 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x5b5160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x5b5160` | **MULTIEQUAL** | `(unique, 0x10000e13, 1)` | `(unique, 0x10000e15, 1), (unique, 0x10000e14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x5b5160` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x5b5160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd24, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x5b5164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2772 | `0x5b5164` | **CBRANCH** | `` | `(ram, 0x5b5170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2773 | `0x5b5168` | **COPY** | `(unique, 0x10000e12, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2774 | `0x5b516c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2775 | `0x5b516c` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5b516c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5b516c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5b516c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5b516c` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5b516c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5b516c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5b516c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5b516c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5b516c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5b516c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5b516c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5b516c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5b516c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5b516c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5b516c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5b516c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 2805 | `0x5b5170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2806 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x5b5170` | **MULTIEQUAL** | `(unique, 0x10000e0a, 1)` | `(unique, 0x10000e13, 1), (unique, 0x10000e12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x5b5170` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5b5170` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2837 | `0x5b5174` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x10000e0a, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 2838 | `0x5b5178` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2839 | `0x5b5178` | **CBRANCH** | `` | `(ram, 0x5b51cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2840 | `0x5b517c` | **CBRANCH** | `` | `(ram, 0x5b51cc, 1), (unique, 0x10001195, 1)` | Conditional branch based on boolean condition |
| 2841 | `0x5b517c` | **BOOL_NEGATE** | `(unique, 0x10001195, 1)` | `(unique, 0x100076d3, 1)` | Boolean NOT (logical negation) |
| 2842 | `0x5b517c` | **CAST** | `(unique, 0x100076d3, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 2843 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9858c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xcbb900, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xcbb904, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xcbb908, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xcbb910, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xcbb918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xcbb920, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xcbb928, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x5b5180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x5b5180` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x5b5184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2886 | `0x5b5184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 2887 | `0x5b518c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2888 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(unique, 0x100010e5, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(unique, 0x100010e9, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(unique, 0x100010eb, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(unique, 0x100010ef, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(unique, 0x100010f0, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(unique, 0x100010f1, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(unique, 0x100010f5, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(unique, 0x100010f9, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(unique, 0x100010fd, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(unique, 0x100010fe, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(unique, 0x10001102, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(unique, 0x10001106, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(unique, 0x10001107, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(unique, 0x1000110b, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x1000110c, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001114, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10001118, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10001120, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001124, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000112c, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10001130, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001134, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001138, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000113c, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001140, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10001144, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x5b518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000114c, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x5b518c` | **MULTIEQUAL** | `(unique, 0x10000e0c, 1)` | `(unique, 0x1000724e, 1), (unique, 0x10000e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(unique, 0x10001151, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(unique, 0x10001152, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10001153, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(unique, 0x10001157, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(unique, 0x1000115f, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(unique, 0x10001160, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(unique, 0x10001168, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(unique, 0x10001169, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000116b, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(unique, 0x1000116f, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(unique, 0x10001170, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10001171, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001179, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001181, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x5b518c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x10001182, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x5b518c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x47, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x5b5190` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2933 | `0x5b5190` | **CBRANCH** | `` | `(ram, 0x5b519c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2934 | `0x5b5194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2935 | `0x5b5194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x5b5198` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2937 | `0x5b5198` | **CBRANCH** | `` | `(ram, 0x5b5a6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2938 | `0x5b51a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb8f4, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 2939 | `0x5b51a8` | **CBRANCH** | `` | `(ram, 0x5b5380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2940 | `0x5b51ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2941 | `0x5b51ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2942 | `0x5b51ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x5b51b4` | **COPY** | `(unique, 0x100010d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2944 | `0x5b51bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2945 | `0x5b51bc` | **PTRSUB** | `(unique, 0x10001b8c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2946 | `0x5b51bc` | **PTRADD** | `(unique, 0x10001b9c, 8)` | `(unique, 0x10001b8c, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2947 | `0x5b51bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001b9c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2948 | `0x5b51c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 2949 | `0x5b51c8` | **BRANCH** | `` | `(ram, 0x5b5a70, 1)` | Unconditional jump to target address |
| 2950 | `0x5b51cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2951 | `0x5b51cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x5b51d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2953 | `0x5b51dc` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(register, 0x108, 1), (unique, 0x10000e09, 1)` | Boolean AND |
| 2954 | `0x5b51dc` | **CBRANCH** | `` | `(ram, 0x5b5210, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2955 | `0x5b51dc` | **BOOL_NEGATE** | `(unique, 0x10000e09, 1)` | `(unique, 0x100076d4, 1)` | Boolean NOT (logical negation) |
| 2956 | `0x5b51dc` | **CAST** | `(unique, 0x100076d4, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 2957 | `0x5b51e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2958 | `0x5b51e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x5b51f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2960 | `0x5b51f8` | **COPY** | `(unique, 0x10000e10, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2961 | `0x5b51f8` | **COPY** | `(unique, 0x10000e11, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2962 | `0x5b51fc` | **BOOL_AND** | `(unique, 0x10000d01, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 2963 | `0x5b5200` | **COPY** | `(ram, 0xcba8c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2964 | `0x5b5204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2965 | `0x5b5204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 2966 | `0x5b5208` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2967 | `0x5b5208` | **CBRANCH** | `` | `(ram, 0x5b5254, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2968 | `0x5b521c` | **COPY** | `(ram, 0x98ebe5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2969 | `0x5b5220` | **LOAD** | `(unique, 0x100076d5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2970 | `0x5b5220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 2971 | `0x5b5220` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100076d5, 8)` | Type cast without changing bit representation |
| 2972 | `0x5b5224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2973 | `0x5b5224` | **PTRSUB** | `(unique, 0x10001bcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x5b5224` | **PTRSUB** | `(unique, 0x10001bdc, 8)` | `(unique, 0x10001bcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x5b5224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bdc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2976 | `0x5b5228` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100076dd, 1), (const, 0x7, 1)` | Bitwise AND |
| 2977 | `0x5b5228` | **CAST** | `(unique, 0x100076dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2978 | `0x5b522c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2979 | `0x5b5230` | **CBRANCH** | `` | `(ram, 0x5b524c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2980 | `0x5b5234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2981 | `0x5b5234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x5b5238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 2983 | `0x5b523c` | **CBRANCH** | `` | `(ram, 0x5b59b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2984 | `0x5b5244` | **CALL** | `` | `(ram, 0x5b8274, 8), (register, 0x4000, 8)` | Direct function call |
| 2985 | `0x5b5244` | **INDIRECT** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5b5244` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5b5244` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5b5244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5b5244` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5b5244` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5b5244` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5b5244` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5b5244` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5b5244` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5b5244` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5b5244` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5b5244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5b5244` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5b5244` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5b5244` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5b5244` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5b5244` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5b5244` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x5b524c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3028 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x5b524c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x5b524c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x5b524c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 3071 | `0x5b5250` | **INT_NOTEQUAL** | `(unique, 0x100010e4, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3072 | `0x5b5250` | **CBRANCH** | `` | `(ram, 0x5b518c, 1), (unique, 0x100010e4, 1)` | Conditional branch based on boolean condition |
| 3073 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010e5, 4)` | `(ram, 0x9858c8, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010e9, 2)` | `(ram, 0xcbb8f4, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010eb, 4)` | `(ram, 0xcbb8f8, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010ef, 1)` | `(ram, 0xcbb8fc, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010f0, 1)` | `(ram, 0xcbb8fd, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010f1, 4)` | `(ram, 0xcbb900, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010f5, 4)` | `(ram, 0xcbb904, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010f9, 4)` | `(ram, 0xcbb908, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010fd, 1)` | `(ram, 0xcbb910, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x100010fe, 4)` | `(ram, 0xcbb918, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001102, 4)` | `(ram, 0xcbb91c, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001106, 1)` | `(ram, 0xcbb920, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001107, 4)` | `(ram, 0xcbb928, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x1000110b, 1)` | `(ram, 0xcbb92c, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x1000110c, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001114, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001118, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001120, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001124, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x1000112c, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001130, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001134, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001138, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x1000113c, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001140, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001144, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x1000114c, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x5b5250` | **COPY** | `(unique, 0x10001150, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3101 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001151, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001152, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001153, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001157, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x1000115f, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001160, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001168, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001169, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x1000116b, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x1000116f, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001170, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001171, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001179, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001181, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x10001182, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x5b5250` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x5b5250` | **COPY** | `(unique, 0x1000724e, 1)` | `(unique, 0x10000e0a, 1)` | Direct copy/assignment of a value |
| 3118 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0x9858c8, 4)` | `(unique, 0x100010e5, 4), (ram, 0x9858c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb8f4, 2)` | `(unique, 0x100010e9, 2), (ram, 0xcbb8f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb8f8, 4)` | `(unique, 0x100010eb, 4), (ram, 0xcbb8f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb8fc, 1)` | `(unique, 0x100010ef, 1), (ram, 0xcbb8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb8fd, 1)` | `(unique, 0x100010f0, 1), (ram, 0xcbb8fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb900, 4)` | `(unique, 0x100010f1, 4), (ram, 0xcbb900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb904, 4)` | `(unique, 0x100010f5, 4), (ram, 0xcbb904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb908, 4)` | `(unique, 0x100010f9, 4), (ram, 0xcbb908, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb910, 1)` | `(unique, 0x100010fd, 1), (ram, 0xcbb910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb918, 4)` | `(unique, 0x100010fe, 4), (ram, 0xcbb918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb91c, 4)` | `(unique, 0x10001102, 4), (ram, 0xcbb91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb920, 1)` | `(unique, 0x10001106, 1), (ram, 0xcbb920, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb928, 4)` | `(unique, 0x10001107, 4), (ram, 0xcbb928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3131 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb92c, 1)` | `(unique, 0x1000110b, 1), (ram, 0xcbb92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3132 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x1000110c, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001114, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3134 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10001118, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3135 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10001120, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001124, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000112c, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10001130, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3139 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001134, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001138, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3141 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000113c, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001140, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3143 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10001144, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x5b5254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000114c, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x5b5254` | **MULTIEQUAL** | `(unique, 0x10000e0b, 1)` | `(unique, 0x10000e0a, 1), (unique, 0x10000e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x5b5254` | **MULTIEQUAL** | `(unique, 0x10000e5d, 1)` | `(unique, 0x10001150, 1), (unique, 0x10000d01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3147 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(unique, 0x10001151, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(unique, 0x10001152, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10001153, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(unique, 0x10001157, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(unique, 0x1000115f, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(unique, 0x10001160, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(unique, 0x10001168, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(unique, 0x10001169, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000116b, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(unique, 0x1000116f, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(unique, 0x10001170, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10001171, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001179, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001181, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x5b5254` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x10001182, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x5b5258` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100076e6, 2)` | Zero-extend integer to a larger bit-width |
| 3163 | `0x5b5258` | **CAST** | `(unique, 0x100076e6, 2)` | `(ram, 0xcbb8f4, 2)` | Type cast without changing bit representation |
| 3164 | `0x5b5260` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x25, 2), (unique, 0x100076e8, 2)` | Unsigned integer less-than (<) |
| 3165 | `0x5b5260` | **CBRANCH** | `` | `(ram, 0x5b52cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3166 | `0x5b5260` | **CAST** | `(unique, 0x100076e8, 2)` | `(ram, 0xcbb8f4, 2)` | Type cast without changing bit representation |
| 3167 | `0x5b5270` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 3168 | `0x5b5270` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 3169 | `0x5b5278` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2000010002, 8)` | Bitwise AND |
| 3170 | `0x5b527c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3171 | `0x5b527c` | **CBRANCH** | `` | `(ram, 0x5b52c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3172 | `0x5b5284` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 3173 | `0x5b5284` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 3174 | `0x5b528c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x440000, 8)` | Bitwise AND |
| 3175 | `0x5b5290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3176 | `0x5b5290` | **CBRANCH** | `` | `(ram, 0x5b5450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3177 | `0x5b5294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3178 | `0x5b5294` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3179 | `0x5b5294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x5b52a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3181 | `0x5b52a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100076ea, 2)` | Sign-extend integer to a larger bit-width |
| 3182 | `0x5b52a0` | **PTRSUB** | `(unique, 0x10001c1c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3183 | `0x5b52a0` | **PTRADD** | `(unique, 0x10001c2c, 8)` | `(unique, 0x10001c1c, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3184 | `0x5b52a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001c2c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3185 | `0x5b52a0` | **CAST** | `(unique, 0x100076ea, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 3186 | `0x5b52a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4bb00, 2), (const, 0x26, 2)` | Unsigned integer less-than (<) |
| 3187 | `0x5b52a8` | **CBRANCH** | `` | `(ram, 0x5b52cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3188 | `0x5b52b0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 3189 | `0x5b52b0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 3190 | `0x5b52c0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2000010002, 8)` | Bitwise AND |
| 3191 | `0x5b52c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3192 | `0x5b52c4` | **CBRANCH** | `` | `(ram, 0x5b52cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3193 | `0x5b52c8` | **COPY** | `(unique, 0x10000e64, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3194 | `0x5b52cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x35, 4)` | Integer subtraction |

---

[Next part →](CCamera_CamControl_0x5b4c48_2.md)